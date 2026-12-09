/**
  *
  * @file    g32f401_ddl_flash.c
  * @brief   FLASH DDL module driver.
  * @version V1.0.1
  * @date    2026-11-16
  *
  * @attention
  *
  * Redistribution and use in source and binary forms, with or without modification,
  * are permitted provided that the following conditions are met:
  *
  * 1. Redistributions of source code must retain the above copyright notice,
  *    this list of conditions and the following disclaimer.
  * 2. Redistributions in binary form must reproduce the above copyright notice,
  *    this list of conditions and the following disclaimer in the documentation
  *    and/or other materials provided with the distribution.
  * 3. Neither the name of the copyright holder nor the names of its contributors
  *    may be used to endorse or promote products derived from this software without
  *    specific prior written permission.
  *
  * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND
  * ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED
  * WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED.
  * IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT,
  * INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING,
  * BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE,
  * DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF
  * LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE
  * OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED
  * OF THE POSSIBILITY OF SUCH DAMAGE.
  *
  * The original code has been modified by Geehy Semiconductor.
  *
  * Copyright (c) 2016 STMicroelectronics.
  * Copyright (C) 2026 Geehy Semiconductor.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  */
#if defined(USE_FULL_DDL_DRIVER)

/* Includes ------------------------------------------------------------------*/
#include "g32f401_ddl_flash.h"

#ifdef  USE_FULL_ASSERT
#include "g32_assert.h"
#else
#define ASSERT_PARAM(_PARAM_) ((void)0U)
#endif /* USE_FULL_ASSERT */

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined (FLASH)

/** @addtogroup FLASH_DDL
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/** @defgroup FLASH_DDL_Private_Constants FLASH Private Constants
  * @{
  */
/* User configuration area. Data bytes are paired with their complements
   one half-word later: RDP/UOB at +0, nRDP/nUOB at +2, and the same pattern
   for WRP0/1 and WRP2/3. */
#define FLASH_OB_BASE                     (0x1FFFF800U)
#define FLASH_OB_RDP_ADDRESS              (0x1FFFF800U)
#define FLASH_OB_UOB_ADDRESS              (0x1FFFF801U)
#define FLASH_OB_NRDP_ADDRESS             (0x1FFFF802U)
#define FLASH_OB_NUOB_ADDRESS             (0x1FFFF803U)
#define FLASH_OB_WRP0_ADDRESS             (0x1FFFF808U)
#define FLASH_OB_WRP1_ADDRESS             (0x1FFFF809U)
#define FLASH_OB_NWRP0_ADDRESS            (0x1FFFF80AU)
#define FLASH_OB_NWRP1_ADDRESS            (0x1FFFF80BU)
#define FLASH_OB_WRP2_ADDRESS             (0x1FFFF80CU)
#define FLASH_OB_WRP3_ADDRESS             (0x1FFFF80DU)
#define FLASH_OB_NWRP2_ADDRESS            (0x1FFFF80EU)
#define FLASH_OB_NWRP3_ADDRESS            (0x1FFFF80FU)
#define FLASH_OB_LOCKWORD_ADDRESS         (0x1FFFF9FCU)
#define FLASH_OB_LOCKWORD_VALUE           (0x55AAAA55U)

/* Each bit protects 4 pages. WRP0..WRP3 are one byte each. */
#define FLASH_OB_WRP_PAGES0TO31MASK       0x000000FFU
#define FLASH_OB_WRP_PAGES32TO63MASK      0x0000FF00U
#define FLASH_OB_WRP_PAGES64TO95MASK      0x00FF0000U
#define FLASH_OB_WRP_PAGES96TO127MASK     0xFF000000U

/* UOB bits 0, 1, 2, 5, 6 are 7 defined. Bits 3 and 4 stay at their reset value 1. */
#define FLASH_OB_USER_FEATURE_MASK        ((uint8_t)(DDL_FLASH_OB_WDT_SW | DDL_FLASH_OB_STOP_NORST | \
                                                     DDL_FLASH_OB_STDBY_NORST | DDL_FLASH_OB_DS_WRP_DISABLE | \
                                                     DDL_FLASH_OB_DS_RDP_DISABLE | DDL_FLASH_OB_NRST_BIDIR))
#define FLASH_OB_USER_RESERVED_ONES       (0x18U)
/**
  * @}
  */

/* Private macros ------------------------------------------------------------*/
/** @addtogroup FLASH_DDL_Private_Macros FLASH Private Macros
  * @{
  */

/** @defgroup FLASH_DDL_EC_IS_FLASH_Definitions FLASH Private macros to check input parameters
  * @{
  */

#define IS_DDL_FLASH_TYPEERASE(VALUE)     (((VALUE) == DDL_FLASH_TYPEERASE_SECTORS) || \
                                            ((VALUE) == DDL_FLASH_TYPEERASE_MASSERASE) || \
                                            ((VALUE) == DDL_FLASH_TYPEERASE_DATASECTOR))

#define IS_DDL_FLASH_NBSECTORS(NBSECTORS) (((NBSECTORS) <= DDL_FLASH_SECTOR_TOTAL + 1) && ((NBSECTORS) >= 1))

#define IS_DDL_FLASH_ADDRESS(ADDRESS)     ((((ADDRESS) >= FLASH_BASE) && ((ADDRESS) <= FLASH_END)) || \
                                            (((ADDRESS) >= FLASH_DATA_SECTOR_BASE) && ((ADDRESS) <= FLASH_DATA_SECTOR_END)))

#define IS_DDL_FLASH_OPTIONTYPE(VALUE)    (((VALUE) != 0U) && \
                                           (((VALUE) & ~(DDL_FLASH_OPTIONBYTE_WRP | DDL_FLASH_OPTIONBYTE_RDP | \
                                                         DDL_FLASH_OPTIONBYTE_USER)) == 0U))

#define IS_DDL_FLASH_OB_WRPSTATE(VALUE)   (((VALUE) == DDL_FLASH_OB_WRPSTATE_DISABLE) || \
                                           ((VALUE) == DDL_FLASH_OB_WRPSTATE_ENABLE))

#define IS_DDL_FLASH_OB_RDP(VALUE)        (((VALUE) == DDL_FLASH_OB_RDP_LEVEL_0) || \
                                           ((VALUE) == DDL_FLASH_OB_RDP_LEVEL_1))

#define IS_DDL_FLASH_OB_USER(VALUE)       ((((uint8_t)(VALUE)) & ((uint8_t)~FLASH_OB_USER_FEATURE_MASK)) == 0U)

#define IS_DDL_FLASH_OB_WRP(PAGE)         ((PAGE) != 0x00000000U)

#define IS_DDL_FLASH_OB_WDT_SOURCE(SOURCE)   (((SOURCE) == DDL_FLASH_OB_WDT_SW) || ((SOURCE) == DDL_FLASH_OB_WDT_HW))

#define IS_DDL_FLASH_OB_STOP_SOURCE(SOURCE)  (((SOURCE) == DDL_FLASH_OB_STOP_NORST) || ((SOURCE) == DDL_FLASH_OB_STOP_RST))

#define IS_DDL_FLASH_OB_STDBY_SOURCE(SOURCE) (((SOURCE) == DDL_FLASH_OB_STDBY_NORST) || ((SOURCE) == DDL_FLASH_OB_STDBY_RST))

#define IS_DDL_FLASH_OB_DS_WRP_SOURCE(SOURCE) (((SOURCE) == DDL_FLASH_OB_DS_WRP_DISABLE) || \
                                               ((SOURCE) == DDL_FLASH_OB_DS_WRP_ENABLE))

#define IS_DDL_FLASH_OB_DS_RDP_SOURCE(SOURCE) (((SOURCE) == DDL_FLASH_OB_DS_RDP_DISABLE) || \
                                               ((SOURCE) == DDL_FLASH_OB_DS_RDP_ENABLE))

#define IS_DDL_FLASH_OB_NRST_SOURCE(SOURCE)   (((SOURCE) == DDL_FLASH_OB_NRST_BIDIR) || \
                                               ((SOURCE) == DDL_FLASH_OB_NRST_INPUT))
/**
  * @}
  */



/**
  * @}
  */
/* Private function prototypes -----------------------------------------------*/
static void FLASH_Program_Word(uint32_t Address, uint32_t Data);
static void FLASH_Program_HalfWord(uint32_t Address, uint16_t Data);
static ErrorStatus FLASH_WaitForLastOperation(uint32_t Timeout);
static void FLASH_FlushCaches(void);
static ErrorStatus FLASH_OB_CheckAccess(void);
static ErrorStatus FLASH_OB_ErasePage(void);
static ErrorStatus FLASH_OB_ProgramHalfWord(uint32_t Address, uint16_t Data);
static ErrorStatus FLASH_OB_RDP_LevelConfig(uint8_t ReadProtectLevel);
static ErrorStatus FLASH_OB_UserConfig(uint8_t UserConfig);
static ErrorStatus FLASH_OB_EnableWRP(uint32_t WriteProtectPage);
static ErrorStatus FLASH_OB_DisableWRP(uint32_t WriteProtectPage);
static uint8_t     FLASH_OB_GetUser(void);
static uint32_t    FLASH_OB_GetWRP(void);
static uint8_t     FLASH_OB_GetRDP(void);
static uint32_t    FLASH_OB_ReadWRP(void);
/*  Exported functions --------------------------------------------------------*/
/** @addtogroup FLASH_DDL_Exported_Functions
  * @{
  */

/** @addtogroup FLASH_DDL_EF_Program_Erase Program and erase functions
  * @{
  */

/**
 * @brief  Program word at a specified address
 * @param  TypeProgram  Indicates the type of program at a specified address.
 *                      This parameter can be a value of @ref FLASH_DDL_EC_Type_Program
 * @param  Address  specifies the address to be programmed.
 * @param  Data     specifies the data to be programmed
 * @retval An ErrorStatus enumeration value:
 *          - SUCCESS
 *          - ERROR
 */
ErrorStatus DDL_FLASH_Program(uint32_t TypeProgram, uint32_t Address, uint32_t Data)
{
  ErrorStatus status = SUCCESS;

  /* Check the parameters */
  ASSERT_PARAM(IS_DDL_FLASH_ADDRESS(Address));

  /* Check if the address is aligned on a 4-byte boundary */
  if ((Address & 0x3U) != 0U)
  {
    return ERROR;
  }

  /* Wait for last operation to be completed */
  status = FLASH_WaitForLastOperation(DDL_FLASH_TIMEOUT_VALUE);
  if (status != SUCCESS)
  {
    return ERROR;
  }

  if (TypeProgram == DDL_FLASH_TYPEPROGRAM_WORD)
  {
    FLASH_Program_Word(Address, Data);
  }
  else
  {
    FLASH_Program_HalfWord(Address, (uint16_t)Data);
  }

  /* Wait for last operation to be completed */
  status = FLASH_WaitForLastOperation(DDL_FLASH_TIMEOUT_VALUE);

  /* If the program operation is completed, disable the PG Bit */
  DDL_FLASH_DisableProgram();

  /* Return function status */
  return status;
}

/**
 * @brief  Perform a mass erase or erase the specified FLASH memory sectors
 * @param  pEraseInit  pointer to an FLASH_EraseInitTypeDef structure that
  *         contains the configuration information for the erasing.
 * @retval An ErrorStatus enumeration value:
 *          - SUCCESS
 *          - ERROR
 */
ErrorStatus DDL_FLASH_Erase(DDL_FLASH_EraseInitTypeDef *pEraseInit)
{
  uint32_t index = 0U;
  ErrorStatus status = SUCCESS;

  /* Check the parameters */
  ASSERT_PARAM(IS_DDL_FLASH_TYPEERASE(pEraseInit->TypeErase));

  /* Wait for last operation to be completed */
  status = FLASH_WaitForLastOperation(DDL_FLASH_TIMEOUT_VALUE);
  if (status != SUCCESS)
  {
    return ERROR;
  }

  if (pEraseInit->TypeErase == DDL_FLASH_TYPEERASE_MASSERASE)
  {
    /*Mass erase to be done*/
    DDL_FLASH_EnableMassErase();
    DDL_FLASH_Start();

    /* Wait for last operation to be completed */
    status = FLASH_WaitForLastOperation(DDL_FLASH_TIMEOUT_VALUE);

    /* if the erase operation is completed, disable the MER Bit */
    DDL_FLASH_DisableMassErase();
  }
  else if(pEraseInit->TypeErase == DDL_FLASH_TYPEERASE_SECTORS)
  {
    /* Check the parameters */
    ASSERT_PARAM(IS_DDL_FLASH_NBSECTORS(pEraseInit->NbSectors + pEraseInit->Sector));

    /* Erase by sectors to be done*/
    for (index = pEraseInit->Sector; index < (pEraseInit->NbSectors + pEraseInit->Sector); index++)
    {
      DDL_FLASH_EnablePageErase();
      DDL_FLASH_SetAddress(FLASH_BASE + index * DDL_FLASH_SECTOR_SIZE);

      DDL_FLASH_Start();

      /* Wait for last operation to be completed */
      status = FLASH_WaitForLastOperation(DDL_FLASH_TIMEOUT_VALUE);

      /* If the erase operation is completed, disable the PER Bits */
      DDL_FLASH_DisablePageErase();

      if (status != SUCCESS)
      {
        /* In case of error, stop erase procedure and return the faulty sector*/
        pEraseInit->SectorIndexErr = index;
        break;
      }
    }
  }
  else
  {
    DDL_FLASH_EnablePageErase();
    DDL_FLASH_SetAddress(FLASH_DATA_SECTOR_BASE);
    DDL_FLASH_Start();

    /* Wait for last operation to be completed */
    status = FLASH_WaitForLastOperation(DDL_FLASH_TIMEOUT_VALUE);

    /* If the erase operation is completed, disable the PER Bits */
    DDL_FLASH_DisablePageErase();
  }

  if (status == SUCCESS)
  {
    /* Flush the caches to be sure of the data consistency */
    FLASH_FlushCaches();
  }

  /* Return function status */
  return status;
}


/**
 * @brief  Program Word at a specified address
 * @param  Address  specifies the address to be programmed.
 * @param  Data     specifies the data to be programmed
 */
static void FLASH_Program_Word(uint32_t Address, uint32_t Data)
{
  DDL_FLASH_EnableProgram();
  DDL_FLASH_SetAddress(Address);
  *(__IO uint32_t *)Address = Data;
}

/**
 * @brief  Program half-word at a specified address
 * @param  Address  specifies the address to be programmed.
 * @param  Data     specifies the data to be programmed
 */
static void FLASH_Program_HalfWord(uint32_t Address, uint16_t Data)
{
  DDL_FLASH_EnableProgram();
  DDL_FLASH_SetAddress(Address);
  *(__IO uint16_t *)Address = Data;
}

/**
 * @brief  Wait for a FLASH operation to complete.
 * @param Timeout maximum flash operation timeout
 * @retval An ErrorStatus enumeration value:
 *          - SUCCESS
 *          - ERROR
 */
static ErrorStatus FLASH_WaitForLastOperation(uint32_t Timeout)
{
  ErrorStatus status = SUCCESS;

  /* Wait until Flash is not busy.
      BUSY is cleared by hardware even if the operation failed. */
  while (DDL_FLASH_IsActiveFlag_BUSY() != 0U)
  {
    if (Timeout-- == 0U)
    {
      status = ERROR;
      return status;
    }
  }

  /* Write protection error: report and clear to avoid sticky failure */
  if (DDL_FLASH_IsActiveFlag_WPE() != 0U)
  {
    status = ERROR;
    DDL_FLASH_ClearFlag_WPE();
  }

  /* Operation complete flag: clear only, not treated as error */
  if (DDL_FLASH_IsActiveFlag_OPE() != 0U)
  {
    DDL_FLASH_ClearFlag_OPE();
  }

  return status;
}

/**
  * @brief  Flush the instruction and data caches
  * @retval None
  */
static void FLASH_FlushCaches(void)
{
  /* Flush instruction cache  */
  if (READ_BIT(FLASH->ACR, FLASH_ACR_ICEN) != RESET)
  {
    /* Disable instruction cache  */
    DDL_FLASH_DisableInstCache();
    /* Reset instruction cache */
    DDL_FLASH_EnableInstCacheReset();
    /* Enable instruction cache */
    DDL_FLASH_EnableInstCache();
  }

  if (READ_BIT(FLASH->ACR, FLASH_ACR_DCEN) != RESET)
  {
    /* Disable data cache  */
    DDL_FLASH_DisableDataCache();
    /* Reset data cache */
    DDL_FLASH_EnableDataCacheReset();
    /* Enable data cache */
    DDL_FLASH_EnableDataCache();
  }
}

/**
  * @}
  */

/** @addtogroup FLASH_DDL_EF_OB Option Byte functions
  * @{
  */

/**
  * @brief  Reject a permanent user-configuration lock or a missing unlock.
  * @note   DDL_FLASH_Unlock() and DDL_FLASH_OB_Unlock() must be called first.
  *         OBWEN is set by hardware after the option-byte key sequence.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS
  *          - ERROR
  */
static ErrorStatus FLASH_OB_CheckAccess(void)
{
  if (*(__IO uint32_t *)FLASH_OB_LOCKWORD_ADDRESS == FLASH_OB_LOCKWORD_VALUE)
  {
    return ERROR;
  }

  if (DDL_FLASH_OB_IsEnabledWrite() == 0U)
  {
    return ERROR;
  }

  return SUCCESS;
}

/**
  * @brief  Erase the user configuration page.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS
  *          - ERROR
  */
static ErrorStatus FLASH_OB_ErasePage(void)
{
  ErrorStatus status;

  DDL_FLASH_OB_EnableErase();
  DDL_FLASH_SetAddress(FLASH_OB_BASE);
  DDL_FLASH_Start();

  status = FLASH_WaitForLastOperation(DDL_FLASH_TIMEOUT_VALUE);

  DDL_FLASH_OB_DisableErase();

  return status;
}

/**
  * @brief  Program one half-word while OPTPG is already set.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS
  *          - ERROR
  */
static ErrorStatus FLASH_OB_ProgramHalfWord(uint32_t Address, uint16_t Data)
{
  *(__IO uint16_t *)Address = Data;

  return FLASH_WaitForLastOperation(DDL_FLASH_TIMEOUT_VALUE);
}

/**
  * @brief  Read WRP0..WRP3 from the user configuration area.
  * @note   FMC_WRPR is the loaded image. It changes only after an option-byte reload.
  */
static uint32_t FLASH_OB_ReadWRP(void)
{
  uint32_t wrp0;
  uint32_t wrp1;
  uint32_t wrp2;
  uint32_t wrp3;

  /* Each option byte is volatile. Read them in separate statements so the
     access order is defined (IAR Pa082). */
  wrp0 = *(__IO uint8_t *)FLASH_OB_WRP0_ADDRESS;
  wrp1 = *(__IO uint8_t *)FLASH_OB_WRP1_ADDRESS;
  wrp2 = *(__IO uint8_t *)FLASH_OB_WRP2_ADDRESS;
  wrp3 = *(__IO uint8_t *)FLASH_OB_WRP3_ADDRESS;

  return wrp0 | (wrp1 << 8) | (wrp2 << 16) | (wrp3 << 24);
}

/**
  * @brief  Return the loaded user option byte.
  * @retval User option bits. Reserved bits are masked off.
  */
static uint8_t FLASH_OB_GetUser(void)
{
  return (uint8_t)((DDL_FLASH_OB_GetConfig() >> FLASH_OBR_UOB_Pos) & FLASH_OB_USER_FEATURE_MASK);
}

/**
  * @brief  Return the loaded write-protection register.
  * @retval WRPR. 0 means the block is protected, 1 means it is not.
  */
static uint32_t FLASH_OB_GetWRP(void)
{
  return DDL_FLASH_OB_GetWRPRState();
}

/**
  * @brief  Return the loaded read-protection level.
  * @retval DDL_FLASH_OB_RDP_LEVEL_0 or DDL_FLASH_OB_RDP_LEVEL_1.
  */
static uint8_t FLASH_OB_GetRDP(void)
{
  uint8_t readstatus = DDL_FLASH_OB_RDP_LEVEL_0;

  if (DDL_FLASH_OB_IsActiveFlag_RPT() != 0U)
  {
    readstatus = DDL_FLASH_OB_RDP_LEVEL_1;
  }

  return readstatus;
}

/**
  * @brief  Program RDP together with the current UOB and WRP bytes.
  * @note   Erases the user-configuration page, then programs RDP together
  *         with the USER and WRP values that were present.
  * @note   Level 0 writes 0xA5. Removing read protection mass-erases the main Flash.
  * @param  ReadProtectLevel DDL_FLASH_OB_RDP_LEVEL_0 or DDL_FLASH_OB_RDP_LEVEL_1
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS
  *          - ERROR
  */
static ErrorStatus FLASH_OB_RDP_LevelConfig(uint8_t ReadProtectLevel)
{
  ErrorStatus status = SUCCESS;
  uint8_t uob;
  uint32_t wrp;
  uint16_t half;

  ASSERT_PARAM(IS_DDL_FLASH_OB_RDP(ReadProtectLevel));

  uob = *(__IO uint8_t *)FLASH_OB_UOB_ADDRESS;
  wrp = FLASH_OB_ReadWRP();

  status = FLASH_WaitForLastOperation(DDL_FLASH_TIMEOUT_VALUE);

  if (status == SUCCESS)
  {
    status = FLASH_OB_ErasePage();

    if (status == SUCCESS)
    {
      DDL_FLASH_OB_EnableProgram();

      half = (uint16_t)(((uint16_t)uob << 8) | ReadProtectLevel);
      status = FLASH_OB_ProgramHalfWord(FLASH_OB_RDP_ADDRESS, half);

      if (status == SUCCESS)
      {
        status = FLASH_OB_ProgramHalfWord(FLASH_OB_NRDP_ADDRESS, (uint16_t)(~half));
      }

      if (status == SUCCESS)
      {
        half = (uint16_t)(((uint16_t)(uint8_t)(wrp >> 8) << 8) | (uint8_t)wrp);

        if (half != 0xFFFFU)
        {
          status = FLASH_OB_ProgramHalfWord(FLASH_OB_WRP0_ADDRESS, half);

          if (status == SUCCESS)
          {
            status = FLASH_OB_ProgramHalfWord(FLASH_OB_NWRP0_ADDRESS, (uint16_t)(~half));
          }
        }
      }

      if (status == SUCCESS)
      {
        half = (uint16_t)(((uint16_t)(uint8_t)(wrp >> 24) << 8) | (uint8_t)(wrp >> 16));

        if (half != 0xFFFFU)
        {
          status = FLASH_OB_ProgramHalfWord(FLASH_OB_WRP2_ADDRESS, half);

          if (status == SUCCESS)
          {
            status = FLASH_OB_ProgramHalfWord(FLASH_OB_NWRP2_ADDRESS, (uint16_t)(~half));
          }
        }
      }

      DDL_FLASH_OB_DisableProgram();
    }
  }

  return status;
}

/**
  * @brief  Program the user option byte.
  * @note   Erases the user-configuration page, then programs USER and restores
  *         RDP and WRP. Reserved USER bits 3 and 4  are written as 1.
  * @param  UserConfig OR of @ref FLASH_DDL_EC_OB_USER
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS
  *          - ERROR
  */
static ErrorStatus FLASH_OB_UserConfig(uint8_t UserConfig)
{
  ErrorStatus status = SUCCESS;
  uint8_t user;
  uint8_t rdp;
  uint32_t wrp;
  uint16_t half;

  ASSERT_PARAM(IS_DDL_FLASH_OB_USER(UserConfig));
  ASSERT_PARAM(IS_DDL_FLASH_OB_WDT_SOURCE((UserConfig & DDL_FLASH_OB_WDT_SW)));
  ASSERT_PARAM(IS_DDL_FLASH_OB_STOP_SOURCE((UserConfig & DDL_FLASH_OB_STOP_NORST)));
  ASSERT_PARAM(IS_DDL_FLASH_OB_STDBY_SOURCE((UserConfig & DDL_FLASH_OB_STDBY_NORST)));
  ASSERT_PARAM(IS_DDL_FLASH_OB_DS_WRP_SOURCE((UserConfig & DDL_FLASH_OB_DS_WRP_DISABLE)));
  ASSERT_PARAM(IS_DDL_FLASH_OB_DS_RDP_SOURCE((UserConfig & DDL_FLASH_OB_DS_RDP_DISABLE)));
  ASSERT_PARAM(IS_DDL_FLASH_OB_NRST_SOURCE((UserConfig & DDL_FLASH_OB_NRST_BIDIR)));

  user = (uint8_t)(UserConfig | FLASH_OB_USER_RESERVED_ONES);
  rdp = *(__IO uint8_t *)FLASH_OB_RDP_ADDRESS;
  wrp = FLASH_OB_ReadWRP();

  status = FLASH_WaitForLastOperation(DDL_FLASH_TIMEOUT_VALUE);

  if (status == SUCCESS)
  {
    status = FLASH_OB_ErasePage();

    if (status == SUCCESS)
    {
      DDL_FLASH_OB_EnableProgram();

      half = (uint16_t)(((uint16_t)user << 8) | rdp);
      status = FLASH_OB_ProgramHalfWord(FLASH_OB_RDP_ADDRESS, half);

      if (status == SUCCESS)
      {
        status = FLASH_OB_ProgramHalfWord(FLASH_OB_NRDP_ADDRESS, (uint16_t)(~half));
      }

      if (status == SUCCESS)
      {
        half = (uint16_t)(((uint16_t)(uint8_t)(wrp >> 8) << 8) | (uint8_t)wrp);

        if (half != 0xFFFFU)
        {
          status = FLASH_OB_ProgramHalfWord(FLASH_OB_WRP0_ADDRESS, half);

          if (status == SUCCESS)
          {
            status = FLASH_OB_ProgramHalfWord(FLASH_OB_NWRP0_ADDRESS, (uint16_t)(~half));
          }
        }
      }

      if (status == SUCCESS)
      {
        half = (uint16_t)(((uint16_t)(uint8_t)(wrp >> 24) << 8) | (uint8_t)(wrp >> 16));

        if (half != 0xFFFFU)
        {
          status = FLASH_OB_ProgramHalfWord(FLASH_OB_WRP2_ADDRESS, half);

          if (status == SUCCESS)
          {
            status = FLASH_OB_ProgramHalfWord(FLASH_OB_NWRP2_ADDRESS, (uint16_t)(~half));
          }
        }
      }

      DDL_FLASH_OB_DisableProgram();
    }
  }

  return status;
}

/**
  * @brief  Enable write protection for the selected page groups.
  * @note   Bit n selects pages 4n..4n+3. A page is 512 bytes, so each bit
  *         covers 2 KB. Groups already protected stay protected.
  *         The user-configuration page is erased before programming.
  * @param  WriteProtectPage Block mask. Must not be zero.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS
  *          - ERROR
  */
static ErrorStatus FLASH_OB_EnableWRP(uint32_t WriteProtectPage)
{
  ErrorStatus status = SUCCESS;
  uint8_t WRP0_Data = 0xFFU;
  uint8_t WRP1_Data = 0xFFU;
  uint8_t WRP2_Data = 0xFFU;
  uint8_t WRP3_Data = 0xFFU;
  uint16_t half;

  ASSERT_PARAM(IS_DDL_FLASH_OB_WRP(WriteProtectPage));

  /* Get current write protected pages and the new pages to be protected */
  WriteProtectPage = (uint32_t)(~((~FLASH_OB_GetWRP()) | WriteProtectPage));

  WRP0_Data = (uint8_t)(WriteProtectPage & FLASH_OB_WRP_PAGES0TO31MASK);
  WRP1_Data = (uint8_t)((WriteProtectPage & FLASH_OB_WRP_PAGES32TO63MASK) >> 8U);
  WRP2_Data = (uint8_t)((WriteProtectPage & FLASH_OB_WRP_PAGES64TO95MASK) >> 16U);
  WRP3_Data = (uint8_t)((WriteProtectPage & FLASH_OB_WRP_PAGES96TO127MASK) >> 24U);

  status = FLASH_WaitForLastOperation(DDL_FLASH_TIMEOUT_VALUE);

  if (status == SUCCESS)
  {
    status = DDL_FLASH_OBErase();

    if (status == SUCCESS)
    {
      DDL_FLASH_OB_EnableProgram();

      if ((WRP0_Data != 0xFFU) || (WRP1_Data != 0xFFU))
      {
        half = (uint16_t)(((uint16_t)WRP1_Data << 8) | WRP0_Data);
        status = FLASH_OB_ProgramHalfWord(FLASH_OB_WRP0_ADDRESS, half);

        if (status == SUCCESS)
        {
          status = FLASH_OB_ProgramHalfWord(FLASH_OB_NWRP0_ADDRESS, (uint16_t)(~half));
        }
      }

      if ((status == SUCCESS) && ((WRP2_Data != 0xFFU) || (WRP3_Data != 0xFFU)))
      {
        half = (uint16_t)(((uint16_t)WRP3_Data << 8) | WRP2_Data);
        status = FLASH_OB_ProgramHalfWord(FLASH_OB_WRP2_ADDRESS, half);

        if (status == SUCCESS)
        {
          status = FLASH_OB_ProgramHalfWord(FLASH_OB_NWRP2_ADDRESS, (uint16_t)(~half));
        }
      }

      DDL_FLASH_OB_DisableProgram();
    }
  }

  return status;
}

/**
  * @brief  Disable write protection for the selected page groups.
  * @note   Bit n selects pages 4n..4n+3. A page is 512 bytes, so each bit
  *         covers 2 KB. The user-configuration page is erased before programming.
  * @param  WriteProtectPage Block mask. Must not be zero.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS
  *          - ERROR
  */
static ErrorStatus FLASH_OB_DisableWRP(uint32_t WriteProtectPage)
{
  ErrorStatus status = SUCCESS;
  uint8_t WRP0_Data = 0xFFU;
  uint8_t WRP1_Data = 0xFFU;
  uint8_t WRP2_Data = 0xFFU;
  uint8_t WRP3_Data = 0xFFU;
  uint16_t half;

  ASSERT_PARAM(IS_DDL_FLASH_OB_WRP(WriteProtectPage));

  /* Get current write protected pages and the new pages to be unprotected */
  WriteProtectPage = (FLASH_OB_GetWRP() | WriteProtectPage);

  WRP0_Data = (uint8_t)(WriteProtectPage & FLASH_OB_WRP_PAGES0TO31MASK);
  WRP1_Data = (uint8_t)((WriteProtectPage & FLASH_OB_WRP_PAGES32TO63MASK) >> 8U);
  WRP2_Data = (uint8_t)((WriteProtectPage & FLASH_OB_WRP_PAGES64TO95MASK) >> 16U);
  WRP3_Data = (uint8_t)((WriteProtectPage & FLASH_OB_WRP_PAGES96TO127MASK) >> 24U);

  status = FLASH_WaitForLastOperation(DDL_FLASH_TIMEOUT_VALUE);

  if (status == SUCCESS)
  {
    status = DDL_FLASH_OBErase();

    if (status == SUCCESS)
    {
      DDL_FLASH_OB_EnableProgram();

      if ((WRP0_Data != 0xFFU) || (WRP1_Data != 0xFFU))
      {
        half = (uint16_t)(((uint16_t)WRP1_Data << 8) | WRP0_Data);
        status = FLASH_OB_ProgramHalfWord(FLASH_OB_WRP0_ADDRESS, half);

        if (status == SUCCESS)
        {
          status = FLASH_OB_ProgramHalfWord(FLASH_OB_NWRP0_ADDRESS, (uint16_t)(~half));
        }
      }

      if ((status == SUCCESS) && ((WRP2_Data != 0xFFU) || (WRP3_Data != 0xFFU)))
      {
        half = (uint16_t)(((uint16_t)WRP3_Data << 8) | WRP2_Data);
        status = FLASH_OB_ProgramHalfWord(FLASH_OB_WRP2_ADDRESS, half);

        if (status == SUCCESS)
        {
          status = FLASH_OB_ProgramHalfWord(FLASH_OB_NWRP2_ADDRESS, (uint16_t)(~half));
        }
      }

      DDL_FLASH_OB_DisableProgram();
    }
  }

  return status;
}

/**
  * @brief  Erase the user configuration area and restore RDP.
  * @note   Unlock the Flash and the option bytes first. Reload afterwards,
  *         with HSI as the system clock.
  * @note   USER and WRP return to 0xFF. The previous RDP level is programmed
  *         back. Level 0 writes 0xA5, and removing read protection mass-erases
  *         the main Flash.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS
  *          - ERROR
  */
ErrorStatus DDL_FLASH_OBErase(void)
{
  uint8_t rdptmp = DDL_FLASH_OB_RDP_LEVEL_0;
  ErrorStatus status = ERROR;

  status = FLASH_OB_CheckAccess();
  if (status != SUCCESS)
  {
    return status;
  }

  /* Get the actual read protection Option Byte value */
  rdptmp = FLASH_OB_GetRDP();

  status = FLASH_WaitForLastOperation(DDL_FLASH_TIMEOUT_VALUE);

  if (status == SUCCESS)
  {
    status = FLASH_OB_ErasePage();

    if (status == SUCCESS)
    {
      /* Restore the last read protection Option Byte value */
      status = FLASH_OB_RDP_LevelConfig(rdptmp);
    }
  }

  return status;
}

/**
  * @brief  Program option bytes.
  * @note   DDL_FLASH_Unlock() and DDL_FLASH_OB_Unlock() must be called before.
  *         DDL_FLASH_OBReload() must be called after, with HSI as SYSCLK.
  * @param  pOBInit pointer to the option-byte program structure
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS
  *          - ERROR
  */
ErrorStatus DDL_FLASH_OBProgram(DDL_FLASH_OBProgramInitTypeDef *pOBInit)
{
  ErrorStatus status = ERROR;

  ASSERT_PARAM(IS_DDL_FLASH_OPTIONTYPE(pOBInit->OptionType));

  status = FLASH_OB_CheckAccess();
  if (status != SUCCESS)
  {
    return status;
  }

  /* Write protection configuration */
  if ((pOBInit->OptionType & DDL_FLASH_OPTIONBYTE_WRP) == DDL_FLASH_OPTIONBYTE_WRP)
  {
    ASSERT_PARAM(IS_DDL_FLASH_OB_WRPSTATE(pOBInit->WRPState));

    if (pOBInit->WRPState == DDL_FLASH_OB_WRPSTATE_ENABLE)
    {
      /* Enable write protection on the selected blocks */
      status = FLASH_OB_EnableWRP(pOBInit->WRPPage);
    }
    else
    {
      /* Disable write protection on the selected blocks */
      status = FLASH_OB_DisableWRP(pOBInit->WRPPage);
    }
  }

  /* Read protection configuration */
  if ((status == SUCCESS) &&
      ((pOBInit->OptionType & DDL_FLASH_OPTIONBYTE_RDP) == DDL_FLASH_OPTIONBYTE_RDP))
  {
    status = FLASH_OB_RDP_LevelConfig(pOBInit->RDPLevel);
  }

  /* USER configuration */
  if ((status == SUCCESS) &&
      ((pOBInit->OptionType & DDL_FLASH_OPTIONBYTE_USER) == DDL_FLASH_OPTIONBYTE_USER))
  {
    status = FLASH_OB_UserConfig(pOBInit->USERConfig);
  }

  return status;
}

/**
  * @brief  Get the option byte configuration.
  * @param  pOBInit pointer to the structure to fill
  * @retval None
  */
void DDL_FLASH_OBGetConfig(DDL_FLASH_OBProgramInitTypeDef *pOBInit)
{
  pOBInit->OptionType = DDL_FLASH_OPTIONBYTE_WRP | DDL_FLASH_OPTIONBYTE_RDP | DDL_FLASH_OPTIONBYTE_USER;

  /* Get WRP */
  pOBInit->WRPPage = FLASH_OB_GetWRP();

  /* Get RDP Level */
  pOBInit->RDPLevel = FLASH_OB_GetRDP();

  /* Get USER */
  pOBInit->USERConfig = FLASH_OB_GetUser();
}

/**
  * @brief  Remove main-Flash read protection.
  * @note   Programs RDP level 0. Removing read protection mass-erases the main
  *         Flash and the user-configuration page. If read protection is already
  *         off, returns SUCCESS and does not program.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS
  *          - ERROR
  */
ErrorStatus DDL_FLASH_OB_DisableRDP(void)
{
  ErrorStatus status;

  status = FLASH_OB_CheckAccess();
  if (status != SUCCESS)
  {
    return status;
  }

  if (FLASH_OB_GetRDP() == DDL_FLASH_OB_RDP_LEVEL_0)
  {
    return SUCCESS;
  }

  return FLASH_OB_RDP_LevelConfig(DDL_FLASH_OB_RDP_LEVEL_0);
}

/**
  * @brief  Reload the user configuration into FMC_OBR and FMC_WRPR.
  * @note   Valid only while HSI is the system clock. Otherwise returns ERROR
  *         and does not reload. If option-byte reset is enabled, the reload
  *         also resets the device. DDL_FLASH_OB_Launch() does not check the clock.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS
  *          - ERROR  System clock is not HSI, so OP_RELOAD was not set
  */
ErrorStatus DDL_FLASH_OBReload(void)
{
  if (READ_BIT(RCC->CFG, RCC_CFG_SCLKSELSTS) != 0U)
  {
    return ERROR;
  }

  DDL_FLASH_OB_Launch();

  return SUCCESS;
}

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#endif /* defined (FLASH) */

/**
  * @}
  */

#endif /* USE_FULL_DDL_DRIVER */
