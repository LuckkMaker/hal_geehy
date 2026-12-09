/**
  *
  * @file    g32f401_ddl_flash.h
  * @brief   Header file of FLASH DDL module.
  * @version V1.0.0
  * @date    2026-10-15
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

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef G32F401_DDL_FLASH_H
#define G32F401_DDL_FLASH_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "g32f4xx.h"
#include "Legacy/g32_ddl_legacy.h"

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined(FLASH)

/** @defgroup FLASH_DDL FLASH
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/* Exported types ------------------------------------------------------------*/
/** @defgroup FLASH_DDL_ES_INIT FLASH Exported Init structure
  * @{
  */

/**
  * @brief  FLASH Erase structure definition
  */
typedef struct
{
  uint32_t TypeErase;       /*!< Mass erase or sector Erase.
                                 This parameter can be a value of @ref FLASH_DDL_EC_Type_Erase */

  uint32_t Sector;          /*!< Initial FLASH sector to erase when Mass erase is disabled
                                 This parameter must be a value of @ref FLASH_DDL_EC_Sectors */

  uint32_t NbSectors;       /*!< Number of sectors to be erased.
                                 This parameter must be a value between 1 and (max number of sectors - value of Initial sector)*/
  uint32_t SectorIndexErr;  /* The index of erase sector when erase operation failed */
} DDL_FLASH_EraseInitTypeDef;

/**
  * @brief  FLASH option-byte program structure
  */
typedef struct
{
  uint32_t OptionType;      /*!< Which fields to program.
                                 A combination of @ref FLASH_DDL_EC_Option_Type. */

  uint32_t WRPState;        /*!< Enable or disable protection on WRPPage.
                                 A value of @ref FLASH_DDL_EC_OB_WRP_State. */

  uint32_t WRPPage;         /*!< Page-group selector. Bit n selects pages 4n..4n+3.
                                 A page is 512 bytes, so one bit covers 2 KB.
                                 With WRPSTATE_ENABLE, a set bit selects that group.
                                 DDL_FLASH_OBGetConfig() returns FMC_WRPR instead:
                                 0 means protected, 1 means not protected. */

  uint8_t  RDPLevel;        /*!< Read protection. A value of @ref FLASH_DDL_EC_OB_RDP.
                                 LEVEL_0 writes 0xA5. Removing read protection
                                 mass-erases the main Flash. */

  uint8_t  USERConfig;      /*!< User option bits, OR of @ref FLASH_DDL_EC_OB_USER.
                                 Reserved bits are written as 1 by the driver. */
} DDL_FLASH_OBProgramInitTypeDef;

/**
  * @}
  */

/* Exported constants --------------------------------------------------------*/
/* Exported macro ------------------------------------------------------------*/
/** @defgroup FLASH_DDL_Exported_Macros FLASH Exported Macros
  * @{
  */

/** @defgroup FLASH_DDL_EC_TIMEOUT FLASH Timeout Value
  * @{
  */
#define DDL_FLASH_TIMEOUT_VALUE         500000U
/**
  * @}
  */

/** @defgroup FLASH_DDL_EC_OPERATION_MASK FLASH Operation Mask
  * @{
  */
#define DDL_FLASH_OPERATION_MASK        (FLASH_CR_PG | FLASH_CR_PER | FLASH_CR_MER | FLASH_CR_OPTPG | FLASH_CR_OPTER)  /*!< FLASH Operation Mask */
/**
  * @}
  */

/** @defgroup FLASH_DDL_EC_Type_Program FLASH Type Program
  * @{
  */
#define DDL_FLASH_TYPEPROGRAM_HALFWORD  0x00000000U  /*!< Program a half-word (16-bit) at a specified address */
#define DDL_FLASH_TYPEPROGRAM_WORD      0x00000001U  /*!< Program a word (32-bit) at a specified address */
/**
  * @}
  */

/** @defgroup FLASH_DDL_EC_Type_Erase FLASH Type Erase
  * @{
  */
#define DDL_FLASH_TYPEERASE_SECTORS     0x00000000U  /*!< Sectors erase only            */
#define DDL_FLASH_TYPEERASE_MASSERASE   0x00000001U  /*!< Flash Mass erase activation   */
#define DDL_FLASH_TYPEERASE_DATASECTOR  0x00000002U  /*!< Flash Data Sector erase      */

/**
  * @}
  */

/** @defgroup FLASH_DDL_EC_Option_Type FLASH Option Byte Type
  * @{
  */
#define DDL_FLASH_OPTIONBYTE_WRP        0x00000001U  /*!< Program write protection */
#define DDL_FLASH_OPTIONBYTE_RDP        0x00000002U  /*!< Program read protection */
#define DDL_FLASH_OPTIONBYTE_USER       0x00000004U  /*!< Program user option byte */
/**
  * @}
  */

/** @defgroup FLASH_DDL_EC_OB_WRP_State FLASH Option Byte WRP State
  * @{
  */
#define DDL_FLASH_OB_WRPSTATE_DISABLE   0x00000000U  /*!< Selected blocks are not write-protected (WRP bit = 1) */
#define DDL_FLASH_OB_WRPSTATE_ENABLE    0x00000001U  /*!< Selected blocks are write-protected (WRP bit = 0) */
/**
  * @}
  */

/** @defgroup FLASH_DDL_EC_OB_RDP FLASH Option Byte Read Protection
  * @{
  */
#define DDL_FLASH_OB_RDP_LEVEL_0        0xA5U        /*!< No read protection */
#define DDL_FLASH_OB_RDP_LEVEL_1        0x00U        /*!< Read protection. Any value other than 0xA5 protects; the driver writes 0x00 */
/**
  * @}
  */

/** @defgroup FLASH_DDL_EC_OB_USER FLASH User Option Byte
  * @{
  */
#define DDL_FLASH_OB_WDT_HW             0x00U        /*!< Hardware watchdog */
#define DDL_FLASH_OB_WDT_SW             0x01U        /*!< Software watchdog (UOB bit0) */
#define DDL_FLASH_OB_STOP_RST           0x00U        /*!< Reset when entering Stop */
#define DDL_FLASH_OB_STOP_NORST         0x02U        /*!< No reset when entering Stop (UOB bit1) */
#define DDL_FLASH_OB_STDBY_RST          0x00U        /*!< Reset when entering Standby */
#define DDL_FLASH_OB_STDBY_NORST        0x04U        /*!< No reset when entering Standby (UOB bit2) */
#define DDL_FLASH_OB_DS_WRP_ENABLE      0x00U        /*!< Data sector write protection on (UOB bit5 = 0) */
#define DDL_FLASH_OB_DS_WRP_DISABLE     0x20U        /*!< Data sector write protection off (UOB bit5 = 1) */
#define DDL_FLASH_OB_DS_RDP_ENABLE      0x00U        /*!< Data sector read protection on (UOB bit6 = 0) */
#define DDL_FLASH_OB_DS_RDP_DISABLE     0x40U        /*!< Data sector read protection off (UOB bit6 = 1) */
#define DDL_FLASH_OB_NRST_INPUT         0x00U        /*!< PC12 NRST input only; internal reset is not driven out (UOB bit7 = 0) */
#define DDL_FLASH_OB_NRST_BIDIR         0x80U        /*!< PC12 NRST bidirectional; internal reset is driven out (UOB bit7 = 1) */
/**
  * @}
  */

/** @defgroup FLASH_DDL_EC_Sectors FLASH Sectors
  * @{
  */
#define DDL_FLASH_SECTOR_TOTAL          127U
/**
  * @}
  */

/** @defgroup FLASH_DDL_EC_SectorSize FLASH Sector Size
  * @{
  */
#define DDL_FLASH_SECTOR_SIZE           512U
/**
  * @}
  */


/** @defgroup FLASH_DDL_KEY FLASH key
  * @{
  */
#define DDL_FLASH_KEY1_UNLOCK           (0x45670123U)
#define DDL_FLASH_KEY2_UNLOCK           (0xCDEF89ABU)

/**
  * @}
  */

/** @defgroup FLASH_DDL_LATENCY FLASH Latency
  * @{
  */
#define DDL_FLASH_LATENCY_0             FLASH_ACR_LATENCY_0WS
#define DDL_FLASH_LATENCY_1             FLASH_ACR_LATENCY_1WS
#define DDL_FLASH_LATENCY_2             FLASH_ACR_LATENCY_2WS
#define DDL_FLASH_LATENCY_3             FLASH_ACR_LATENCY_3WS

/**
  * @}
  */

/**
  * @}
  */

/** @defgroup FLASH_DDL_Exported_Macros FLASH Exported Macros
  * @{
  */

/** @defgroup FLASH_DDL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */
/**
  * @brief  Write a value in FLASH register
  * @param  __INSTANCE__ FLASH Instance
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */
#define DDL_FLASH_WriteReg(__INSTANCE__, __REG__, __VALUE__) WRITE_REG((__INSTANCE__)->__REG__, (__VALUE__))

/**
  * @brief  Read a value in FLASH register
  * @param  __INSTANCE__ FLASH Instance
  * @param  __REG__ Register to be read
  * @retval Register value
  */
#define DDL_FLASH_ReadReg(__INSTANCE__, __REG__)             READ_REG((__INSTANCE__)->__REG__)
/**
  * @}
  */

/**
  * @}
  */


/* Exported functions --------------------------------------------------------*/
/** @defgroup FLASH_DDL_Exported_Functions FLASH Exported Functions
  * @{
  */

/**
  * @brief  Enable instruction cache
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_EnableInstCache(void)
{
  SET_BIT(FLASH->ACR, FLASH_ACR_ICEN);
}

/**
  * @brief  Disable instruction cache
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_DisableInstCache(void)
{
  CLEAR_BIT(FLASH->ACR, FLASH_ACR_ICEN);
}

/**
  * @brief  Check if instruction cache is already enabled.
  * @retval 0: disable.
  *         1: enable.
  */
__STATIC_INLINE uint32_t DDL_FLASH_IsEnabled_InstCache(void)
{
  return ((READ_BIT(FLASH->ACR, FLASH_ACR_ICEN) == (FLASH_ACR_ICEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable data cache
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_EnableDataCache(void)
{
  SET_BIT(FLASH->ACR, FLASH_ACR_DCEN);
}

/**
  * @brief  Disable data cache
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_DisableDataCache(void)
{
  CLEAR_BIT(FLASH->ACR, FLASH_ACR_DCEN);
}

/**
  * @brief  Check if data cache is already enabled.
  * @retval 0: disable.
  *         1: enable.
  */
__STATIC_INLINE uint32_t DDL_FLASH_IsEnabled_DataCache(void)
{
  return ((READ_BIT(FLASH->ACR, FLASH_ACR_DCEN) == (FLASH_ACR_DCEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable reset instruction cache
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_EnableInstCacheReset(void)
{
  SET_BIT(FLASH->ACR, FLASH_ACR_ICRST);
}

/**
  * @brief  Enable reset data cache
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_EnableDataCacheReset(void)
{
  SET_BIT(FLASH->ACR, FLASH_ACR_DCRST);
}

/**
  * @brief  Enable prefetch buffer
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_EnablePrefetch(void)
{
  SET_BIT(FLASH->ACR, FLASH_ACR_PRFTEN);
}

/**
  * @brief  Disable prefetch buffer
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_DisablePrefetch(void)
{
  CLEAR_BIT(FLASH->ACR, FLASH_ACR_PRFTEN);
}

/**
  * @brief  Check whether the prefetch buffer is enabled
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_FLASH_IsEnabled_Prefetch(void)
{
  return (READ_BIT(FLASH->ACR, FLASH_ACR_PRFTEN) == (FLASH_ACR_PRFTEN));
}

/**
  * @brief  Set flash latency
  * @param  latency Latency value(DDL_FLASH_LATENCY_0 to DDL_FLASH_LATENCY_3)
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_SetLatency(uint32_t latency)
{
  MODIFY_REG(FLASH->ACR, FLASH_ACR_LATENCY, latency & FLASH_ACR_LATENCY);
}

/**
  * @brief  Get flash latency
  * @retval Latency value
  */
__STATIC_INLINE uint32_t DDL_FLASH_GetLatency(void)
{
  return (READ_BIT(FLASH->ACR, FLASH_ACR_LATENCY) >> FLASH_ACR_LATENCY_Pos);
}

/**
  * @brief  Enable half cycle access
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_EnableHalfCycleAccess(void)
{
  SET_BIT(FLASH->ACR, FLASH_ACR_HLFCYA);
}

/**
  * @brief  Disable half cycle access
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_DisableHalfCycleAccess(void)
{
  CLEAR_BIT(FLASH->ACR, FLASH_ACR_HLFCYA);
}

/**
  * @brief  Check whether the half cycle access is enabled
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_FLASH_IsEnabled_HalfCycleAccess(void)
{
  return (READ_BIT(FLASH->ACR, FLASH_ACR_HLFCYA) == (FLASH_ACR_HLFCYA));
}

/**
  * @brief  Check whether the prefetch buffer status is active
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_FLASH_IsActiveFlag_Prefetch(void)
{
  return (uint32_t)(READ_BIT(FLASH->ACR, FLASH_ACR_PRFTEN_I) == (FLASH_ACR_PRFTEN_I));
}

/**
  * @brief  Check whether the Instruction Cache status is active
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_FLASH_IsActiveFlag_InstCache(void)
{
  return (uint32_t)(READ_BIT(FLASH->ACR, FLASH_ACR_ICEN_I) == (FLASH_ACR_ICEN_I));
}

/**
  * @brief  Check whether the Data Cache status is active
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_FLASH_IsActiveFlag_DataCache(void)
{
  return (uint32_t)(READ_BIT(FLASH->ACR, FLASH_ACR_DCEN_D) == (FLASH_ACR_DCEN_D));
}

/**
  * @brief  Enable read interrupt
  * @retval None.
  */
__STATIC_INLINE void DDL_FLASH_EnableRDInt(void)
{
  SET_BIT(FLASH->ACR, FLASH_ACR_RD_IEN);
}

/**
  * @brief  Disable read interrupt
  * @retval None.
  */
__STATIC_INLINE void DDL_FLASH_DisableRDInt(void)
{
  CLEAR_BIT(FLASH->ACR, FLASH_ACR_RD_IEN);
}

/**
  * @brief  Check if read interrupt is already enabled.
  * @retval 0: disable.
  *         1: enable.
  */
__STATIC_INLINE uint32_t DDL_FLASH_IsEnabled_RDInt(void)
{
  return ((READ_BIT(FLASH->ACR, FLASH_ACR_RD_IEN) == (FLASH_ACR_RD_IEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable prefetch policy control
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_EnablePrefetchPolicyCtrl(void)
{
  SET_BIT(FLASH->ACR, FLASH_ACR_PRFTB_MORE);
}

/**
  * @brief  Disable prefetch policy control
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_DisablePrefetchPolicyCtrl(void)
{
  CLEAR_BIT(FLASH->ACR, FLASH_ACR_PRFTB_MORE);
}

/**
  * @brief  Unlock FLASH main flash control register
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_Unlock(void)
{
  WRITE_REG(FLASH->WKEY, DDL_FLASH_KEY1_UNLOCK);
  WRITE_REG(FLASH->WKEY, DDL_FLASH_KEY2_UNLOCK);
}

/**
  * @brief  Unlock FLASH option bytes
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_OB_Unlock(void)
{
  WRITE_REG(FLASH->OPTKEYR, DDL_FLASH_KEY1_UNLOCK);
  WRITE_REG(FLASH->OPTKEYR, DDL_FLASH_KEY2_UNLOCK);
}

/**
  * @brief  Check whether the busy flag is set
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_FLASH_IsActiveFlag_BUSY(void)
{
  return (READ_BIT(FLASH->SR, FLASH_SR_BUSY) == (FLASH_SR_BUSY));
}

/**
  * @brief  Check whether the flash write protection error flag is set
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_FLASH_IsActiveFlag_WPE(void)
{
  return (READ_BIT(FLASH->SR, FLASH_SR_WPEF) == (FLASH_SR_WPEF));
}

/**
  * @brief  Clear FLASH write protection error flag
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_ClearFlag_WPE(void)
{
  WRITE_REG(FLASH->SR, FLASH_SR_WPEF);
}

/**
  * @brief  Check whether the flash operation end flag is set
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_FLASH_IsActiveFlag_OPE(void)
{
  return (READ_BIT(FLASH->SR, FLASH_SR_OCF) == (FLASH_SR_OCF));
}

/**
  * @brief  Clear FLASH Operation End flag
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_ClearFlag_OPE(void)
{
  WRITE_REG(FLASH->SR, FLASH_SR_OCF);
}

/**
  * @brief  Enable programming mode
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_EnableProgram(void)
{
  MODIFY_REG(FLASH->CR, DDL_FLASH_OPERATION_MASK, FLASH_CR_PG);
}

/**
  * @brief  Disable programming mode
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_DisableProgram(void)
{
  CLEAR_BIT(FLASH->CR, FLASH_CR_PG);
}

/**
  * @brief  Enable page erase mode
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_EnablePageErase(void)
{
  MODIFY_REG(FLASH->CR, DDL_FLASH_OPERATION_MASK, FLASH_CR_PER);
}

/**
  * @brief  Disable page erase mode
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_DisablePageErase(void)
{
  CLEAR_BIT(FLASH->CR, FLASH_CR_PER);
}

/**
  * @brief  Enable mass erase mode
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_EnableMassErase(void)
{
  MODIFY_REG(FLASH->CR, DDL_FLASH_OPERATION_MASK, FLASH_CR_MER);
}

/**
  * @brief  Disable mass erase mode
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_DisableMassErase(void)
{
  CLEAR_BIT(FLASH->CR, FLASH_CR_MER);
}

/**
  * @brief  Start erase/program operation
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_Start(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_START);
}

/**
  * @brief  Lock FLASH main flash control register
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_Lock(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_LOCK);
}

/**
  * @brief  Lock Data sector
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_DataSector_Lock(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_DS_LOCK);
}

/**
  * @brief  Enable option byte program
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_OB_EnableProgram(void)
{
  MODIFY_REG(FLASH->CR, DDL_FLASH_OPERATION_MASK, FLASH_CR_OPTPG);
}

/**
  * @brief  Disable option byte program
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_OB_DisableProgram(void)
{
  CLEAR_BIT(FLASH->CR, FLASH_CR_OPTPG);
}

/**
  * @brief  Enable option byte erase
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_OB_EnableErase(void)
{
  MODIFY_REG(FLASH->CR, DDL_FLASH_OPERATION_MASK, FLASH_CR_OPTER);
}

/**
  * @brief  Disable option byte erase
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_OB_DisableErase(void)
{
  CLEAR_BIT(FLASH->CR, FLASH_CR_OPTER);
}

/**
  * @brief  Enable option byte write
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_OB_EnableWrite(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_OBWEN);
}

/**
  * @brief  Disable option byte write
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_OB_DisableWrite(void)
{
  CLEAR_BIT(FLASH->CR, FLASH_CR_OBWEN);
}

/**
  * @brief  Check whether the option byte write is enabled
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_FLASH_OB_IsEnabledWrite(void)
{
  return (READ_BIT(FLASH->CR, FLASH_CR_OBWEN) == (FLASH_CR_OBWEN));
}

/**
  * @brief  Enable error interrupt
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_EnableIT_ERR(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_ERRIEN);
}

/**
  * @brief  Disable error interrupt
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_DisableIT_ERR(void)
{
  CLEAR_BIT(FLASH->CR, FLASH_CR_ERRIEN);
}

/**
  * @brief  Check whether the error interrupt is enabled
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_FLASH_IsEnabledIT_ERR(void)
{
  return (READ_BIT(FLASH->CR, FLASH_CR_ERRIEN) == (FLASH_CR_ERRIEN));
}

/**
  * @brief  Enable Operation End Interrupt
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_EnableIT_OPE(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_OCIEN);
}

/**
  * @brief  Disable Operation End Interrupt
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_DisableIT_OPE(void)
{
  CLEAR_BIT(FLASH->CR, FLASH_CR_OCIEN);
}

/**
  * @brief  Check whether the operation complete interrupt is enabled
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_FLASH_IsEnabledIT_OPE(void)
{
  return (READ_BIT(FLASH->CR, FLASH_CR_OCIEN) == (FLASH_CR_OCIEN));
}

/**
  * @brief  Set option byte reload
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_OB_Launch(void)
{
  SET_BIT(FLASH->CR, FLASH_CR_OP_RELOAD);
}

/**
  * @brief  Set page address for erase/program
  * @param  Address Page address
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_SetAddress(uint32_t Address)
{
  WRITE_REG(FLASH->AR, Address);
}

/**
  * @brief  Check whether the OPT error flag is set
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_FLASH_OB_IsActiveFlag_Err(void)
{
  return (READ_BIT(FLASH->OBR, FLASH_OBR_OPTERR) == (FLASH_OBR_OPTERR));
}
/**
  * @brief  Check whether the read protect is set
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_FLASH_OB_IsActiveFlag_RPT(void)
{
  return (READ_BIT(FLASH->OBR, FLASH_OBR_RDPRT) == (FLASH_OBR_RDPRT));
}

/**
  * @brief  Get User Option Byte Configuration
  * @retval Value of Option Byte Configuration.
  */
__STATIC_INLINE uint32_t DDL_FLASH_OB_GetConfig(void)
{
  return READ_BIT(FLASH->OBR, FLASH_OBR_UOB);
}

/**
  * @brief  Get write protection register value
  * @retval WRPR register value
  */
__STATIC_INLINE uint32_t DDL_FLASH_OB_GetWRPRState(void)
{
  return READ_REG(FLASH->WRPR);
}

/**
  * @brief  Unlock Data sector write
  * @retval None
  */
__STATIC_INLINE void DDL_FLASH_DataSector_Unlock(void)
{
  WRITE_REG(FLASH->DSKEY, DDL_FLASH_KEY1_UNLOCK);
  WRITE_REG(FLASH->DSKEY, DDL_FLASH_KEY2_UNLOCK);
}

/**
  * @}
  */

#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup FLASH_DDL_EF_Init Initialisation and deinitialisation functions
  * @{
  */
ErrorStatus DDL_FLASH_Program(uint32_t TypeProgram, uint32_t Address, uint32_t Data);
ErrorStatus DDL_FLASH_Erase(DDL_FLASH_EraseInitTypeDef *pEraseInit);
ErrorStatus DDL_FLASH_OBErase(void);
ErrorStatus DDL_FLASH_OBProgram(DDL_FLASH_OBProgramInitTypeDef *pOBInit);
void DDL_FLASH_OBGetConfig(DDL_FLASH_OBProgramInitTypeDef *pOBInit);
ErrorStatus DDL_FLASH_OB_DisableRDP(void);
ErrorStatus DDL_FLASH_OBReload(void);
/**
  * @}
  */
#endif /* USE_FULL_DDL_DRIVER */
/**
  * @}
  */

/**
  * @}
  */

#endif /* defined(FLASH) */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* G32F401_DDL_FLASH_H */


