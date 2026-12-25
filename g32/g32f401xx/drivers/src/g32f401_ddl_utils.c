/**
  *
  * @file    g32f401_ddl_utils.c
  * @brief   UTILS DDL module driver.
  * @version V1.0.1
  * @date    2026-12-17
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
/* Includes ------------------------------------------------------------------*/
#include "g32f401_ddl_utils.h"
#include "g32f401_ddl_rcc.h"
#include "g32f401_ddl_flash.h"

#ifdef  USE_FULL_ASSERT
#include "g32_assert.h"
#else
#define ASSERT_PARAM(_PARAM_) ((void)0U)
#endif /* USE_FULL_ASSERT */

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

/** @addtogroup UTILS_DDL
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/** @addtogroup UTILS_DDL_Private_Constants
  * @{
  */
#if defined(RCC_MAX_FREQUENCY_SCALE1)
#define UTILS_MAX_FREQUENCY_SCALE1  RCC_MAX_FREQUENCY           /*!< Maximum frequency for system clock at power scale1, in Hz */
#endif /*RCC_MAX_FREQUENCY_SCALE1 */
#if defined(RCC_MAX_FREQUENCY_SCALE2)
#define UTILS_MAX_FREQUENCY_SCALE2  RCC_MAX_FREQUENCY_SCALE2    /*!< Maximum frequency for system clock at power scale2, in Hz */
#endif /*RCC_MAX_FREQUENCY_SCALE2 */
#if defined(RCC_MAX_FREQUENCY_SCALE3)
#define UTILS_MAX_FREQUENCY_SCALE3  RCC_MAX_FREQUENCY_SCALE3    /*!< Maximum frequency for system clock at power scale3, in Hz */
#endif /* MAX_FREQUENCY_SCALE3 */

/* Defines used for HSE range */
#define UTILS_HSE_FREQUENCY_MIN      4000000U        /*!< Frequency min for HSE frequency, in Hz   */
#define UTILS_HSE_FREQUENCY_MAX     26000000U        /*!< Frequency max for HSE frequency, in Hz   */

#if defined(FLASH_LATENCY1_FREQ)
#define UTILS_LATENCY1_FREQ         FLASH_LATENCY1_FREQ       /*!< HCLK frequency to set FLASH latency 1 */
#endif /* FLASH_LATENCY1_FREQ */
#if defined(FLASH_LATENCY2_FREQ)
#define UTILS_LATENCY2_FREQ         FLASH_LATENCY2_FREQ       /*!< HCLK frequency to set FLASH latency 2 */
#endif /* FLASH_LATENCY2_FREQ */
#if defined(FLASH_LATENCY3_FREQ)
#define UTILS_LATENCY3_FREQ         FLASH_LATENCY3_FREQ       /*!< HCLK frequency to set FLASH latency 3 */
#endif /* FLASH_LATENCY3_FREQ */
/**
  * @}
  */

/* Private macros ------------------------------------------------------------*/
/** @addtogroup UTILS_DDL_Private_Macros
  * @{
  */
#define IS_DDL_UTILS_SYSCLK_DIV(__VALUE__) (((__VALUE__) == DDL_RCC_SYSCLK_DIV_1)   \
                                        || ((__VALUE__) == DDL_RCC_SYSCLK_DIV_2)   \
                                        || ((__VALUE__) == DDL_RCC_SYSCLK_DIV_4)   \
                                        || ((__VALUE__) == DDL_RCC_SYSCLK_DIV_8)   \
                                        || ((__VALUE__) == DDL_RCC_SYSCLK_DIV_16)  \
                                        || ((__VALUE__) == DDL_RCC_SYSCLK_DIV_32)  \
                                        || ((__VALUE__) == DDL_RCC_SYSCLK_DIV_64) \
                                        || ((__VALUE__) == DDL_RCC_SYSCLK_DIV_128) \
                                        || ((__VALUE__) == DDL_RCC_SYSCLK_DIV_256))

#define IS_DDL_UTILS_APB1_DIV(__VALUE__) (((__VALUE__) == DDL_RCC_APB1_DIV_1) \
                                      || ((__VALUE__) == DDL_RCC_APB1_DIV_2) \
                                      || ((__VALUE__) == DDL_RCC_APB1_DIV_4) \
                                      || ((__VALUE__) == DDL_RCC_APB1_DIV_8) \
                                      || ((__VALUE__) == DDL_RCC_APB1_DIV_16))

#define IS_DDL_UTILS_APB2_DIV(__VALUE__) (((__VALUE__) == DDL_RCC_APB2_DIV_1) \
                                      || ((__VALUE__) == DDL_RCC_APB2_DIV_2) \
                                      || ((__VALUE__) == DDL_RCC_APB2_DIV_4) \
                                      || ((__VALUE__) == DDL_RCC_APB2_DIV_8) \
                                      || ((__VALUE__) == DDL_RCC_APB2_DIV_16))

#define IS_DDL_UTILS_PLLMUL_VALUE(__VALUE__) (((__VALUE__) == DDL_RCC_PLL_MUL_2) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_3)  \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_4)  \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_5)  \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_6)  \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_7)  \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_8)  \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_9)  \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_10) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_11) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_12) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_13) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_14) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_15) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_16) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_17) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_18) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_19) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_20) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_21) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_22) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_23) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_24) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_25) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_26) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_27) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_28) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_29) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_30) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_31) \
                                          || ((__VALUE__) == DDL_RCC_PLL_MUL_32))

#define IS_DDL_UTILS_PREDIV_VALUE(__VALUE__) (((__VALUE__) == DDL_RCC_PREDIV_DIV_1)  || ((__VALUE__) == DDL_RCC_PREDIV_DIV_2))

#define IS_DDL_UTILS_HSE_BYPASS(__STATE__) (((__STATE__) == DDL_UTILS_HSEBYPASS_ON) \
                                        || ((__STATE__) == DDL_UTILS_HSEBYPASS_OFF))

#define IS_DDL_UTILS_HSE_FREQUENCY(__FREQUENCY__) (((__FREQUENCY__) >= UTILS_HSE_FREQUENCY_MIN) && ((__FREQUENCY__) <= UTILS_HSE_FREQUENCY_MAX))
/**
  * @}
  */
/* Private function prototypes -----------------------------------------------*/
/** @defgroup UTILS_DDL_Private_Functions UTILS Private functions
  * @{
  */
static uint32_t    UTILS_GetPLLOutputFrequency(uint32_t PLL_InputFrequency,
                                               DDL_UTILS_PLLInitTypeDef *UTILS_PLLInitStruct);
static ErrorStatus UTILS_EnablePLLAndSwitchSystem(uint32_t SYSCLK_Frequency, DDL_UTILS_ClkInitTypeDef *UTILS_ClkInitStruct);
static ErrorStatus UTILS_PLL_IsBusy(void);
/**
  * @}
  */

/* Exported functions --------------------------------------------------------*/
/** @addtogroup UTILS_DDL_Exported_Functions
  * @{
  */

/** @addtogroup UTILS_DDL_EF_DELAY
  * @{
  */

/**
  * @brief  This function configures the Cortex-M SysTick source to have 1ms time base.
  * @note   When a RTOS is used, it is recommended to avoid changing the Systick
  *         configuration by calling this function, for a delay use rather osDelay RTOS service.
  * @param  HCLKFrequency HCLK frequency in Hz
  * @retval None
  */
__attribute__((weak)) void DDL_Init1msTick(uint32_t HCLKFrequency)
{
  /* Use frequency provided in argument */
  DDL_InitTick(HCLKFrequency, 1000U);
}

/**
  * @brief  This function provides accurate delay (in milliseconds) based
  *         on SysTick counter flag
  * @note   When a RTOS is used, it is recommended to avoid using blocking delay
  *         and use rather osDelay service.
  * @note   To respect 1ms timebase, user should call @ref DDL_Init1msTick function which
  *         will configure Systick to 1ms
  * @param  Delay specifies the delay time length, in milliseconds.
  * @retval None
  */
  __attribute__((weak)) void DDL_mDelay(uint32_t Delay)
{
  __IO uint32_t  tmp = SysTick->CTRL;  /* Clear the COUNTFLAG first */
  /* Add this code to indicate that local variable is not used */
  ((void)tmp);

  /* Add a period to guaranty minimum wait */
  if(Delay < DDL_MAX_DELAY)
  {
    Delay++;
  }

  while (Delay)
  {
    if((SysTick->CTRL & SysTick_CTRL_COUNTFLAG_Msk) != 0U)
    {
      Delay--;
    }
  }
}

/**
  * @}
  */

/**  @addtogroup UTILS_EF_SYSTEM
  *  @brief    System Configuration functions
  *
  @verbatim
 ===============================================================================
           ##### System Configuration functions #####
 ===============================================================================
    [..]
         System, AHB and APB buses clocks configuration

         (+) The maximum frequency of the SYSCLK, HCLK, PCLK is 120000000 Hz.
  @endverbatim
  * @internal
  *             Depending on the device voltage range, the maximum frequency should be
  *             adapted accordingly to the Refenece manual.
  * @endinternal
  * @{
  */

/**
  * @brief  This function sets directly SystemCoreClock CMSIS variable.
  * @note   Variable can be calculated also through SystemCoreClockUpdate function.
  * @param  HCLKFrequency HCLK frequency in Hz (can be calculated thanks to RCC helper macro)
  * @retval None
  */
void DDL_SetSystemCoreClock(uint32_t HCLKFrequency)
{
  /* HCLK clock frequency */
  SystemCoreClock = HCLKFrequency;
}


/**
  * @brief  Update number of Flash wait states in line with new frequency and current
  *         voltage range.
  * @param  HCLK_Frequency  HCLK frequency
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: Latency has been modified
  *          - ERROR:   Latency cannot be modified
  */
ErrorStatus DDL_SetFlashLatency(uint32_t HCLK_Frequency)
{
  uint32_t timeout;
  uint32_t getlatency;
  uint32_t latency = DDL_FLASH_LATENCY_0;  /* default value 0WS */
  ErrorStatus status = SUCCESS;

  /* Frequency cannot be equal to 0 */
  if (HCLK_Frequency == 0U)
  {
    status = ERROR;
  }
  else
  {
    if ((HCLK_Frequency > UTILS_LATENCY3_FREQ) && (latency == DDL_FLASH_LATENCY_0))
    {
      latency = DDL_FLASH_LATENCY_3;
    }
    else if ((HCLK_Frequency > UTILS_LATENCY2_FREQ) && (latency == DDL_FLASH_LATENCY_0))
    {
      latency = DDL_FLASH_LATENCY_2;
    }
    else if ((HCLK_Frequency > UTILS_LATENCY1_FREQ) && (latency == DDL_FLASH_LATENCY_0))
    {
      latency = DDL_FLASH_LATENCY_1;
    }

    DDL_FLASH_SetLatency(latency);
    /* Check that the new number of wait states is taken into account to access the Flash
       memory by reading the FLASH_ACR register */
    timeout = 2;
    do
    {
      /* Wait for Flash latency to be updated */
      getlatency = DDL_FLASH_GetLatency();
      timeout--;
    } while ((getlatency != latency) && (timeout > 0));

    if (getlatency != latency)
    {
      status = ERROR;
    }
    else
    {
      status = SUCCESS;
    }
  }
  return status;
}

/**
  * @brief  This function configures system clock at maximum frequency with HSI as clock source of the PLL
  * @param  UTILS_PLLInitStruct pointer to a @ref DDL_UTILS_PLLInitTypeDef structure that contains
  *                             the configuration information for the PLL.
  * @param  UTILS_ClkInitStruct pointer to a @ref DDL_UTILS_ClkInitTypeDef structure that contains
  *                             the configuration information for the BUS prescalers.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: Max frequency configuration done
  *          - ERROR:   Max frequency configuration not done
  */
ErrorStatus DDL_PLL_ConfigSystemClock_HSI(DDL_UTILS_PLLInitTypeDef *UTILS_PLLInitStruct,
                                         DDL_UTILS_ClkInitTypeDef *UTILS_ClkInitStruct)
{
  ErrorStatus status = SUCCESS;
  uint32_t pllfreq = 0U;

  /* Check if one of the PLL is enabled */
  if (UTILS_PLL_IsBusy() == SUCCESS)
  {
    /* Force PREDIV value to 1 */
    UTILS_PLLInitStruct->Prediv = DDL_RCC_PREDIV_DIV_1;
    /* Calculate the new PLL output frequency */
    pllfreq = UTILS_GetPLLOutputFrequency(HSI_VALUE, UTILS_PLLInitStruct);

    /* Unlock RCC registers */
    DDL_RCC_REG_Unlock();

    /* Enable HSI if not enabled */
    if (DDL_RCC_HSI_IsReady() != 1U)
    {
      DDL_RCC_HSI_Enable();
      while (DDL_RCC_HSI_IsReady() != 1U)
      {
        /* Wait for HSI ready */
      }
    }

    /* Configure PLL */
    DDL_RCC_PLL_ConfigDomain_SYS(DDL_RCC_PLLSOURCE_HSI, UTILS_PLLInitStruct->PLLMul);
    /* Enable PLL and switch system clock to PLL */
    status = UTILS_EnablePLLAndSwitchSystem(pllfreq, UTILS_ClkInitStruct);

    /* Lock RCC registers */
    DDL_RCC_REG_Lock();
  }
  else
  {
    /* Current PLL configuration cannot be modified */
    status = ERROR;
  }

  return status;
}

/**
  * @brief  This function configures system clock with HSE as clock source of the PLL
  * @note   The application need to ensure that PLL is disabled.
  * @param  HSEFrequency Value between Min_Data = UTILS_HSE_FREQUENCY_MIN and Max_Data = UTILS_HSE_FREQUENCY_MAX
  * @param  HSEBypass This parameter can be one of the following values:
  *         @arg @ref DDL_UTILS_HSEBYPASS_ON
  *         @arg @ref DDL_UTILS_HSEBYPASS_OFF
  * @param  UTILS_PLLInitStruct pointer to a @ref DDL_UTILS_PLLInitTypeDef structure that contains
  *                             the configuration information for the PLL.
  * @param  UTILS_ClkInitStruct pointer to a @ref DDL_UTILS_ClkInitTypeDef structure that contains
  *                             the configuration information for the BUS prescalers.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: Max frequency configuration done
  *          - ERROR:   Max frequency configuration not done
  */
ErrorStatus DDL_PLL_ConfigSystemClock_HSE(uint32_t HSEFrequency, uint32_t HSEBypass,
                                         DDL_UTILS_PLLInitTypeDef *UTILS_PLLInitStruct, DDL_UTILS_ClkInitTypeDef *UTILS_ClkInitStruct)
{
  ErrorStatus status = SUCCESS;
  uint32_t pllfreq = 0U;

  /* Check the parameters */
  ASSERT_PARAM(IS_DDL_UTILS_HSE_FREQUENCY(HSEFrequency));
  ASSERT_PARAM(IS_DDL_UTILS_HSE_BYPASS(HSEBypass));
  ASSERT_PARAM(IS_DDL_UTILS_PREDIV_VALUE(UTILS_PLLInitStruct->Prediv));

  /* Calculate the new PLL output frequency */
  pllfreq = UTILS_GetPLLOutputFrequency(HSEFrequency, UTILS_PLLInitStruct);

  /* Check if one of the PLL is enabled */
  if(UTILS_PLL_IsBusy() == SUCCESS)
  {
    /* Unlock RCC registers */
    DDL_RCC_REG_Unlock();

    /* Enable HSE if not enabled */
    if(DDL_RCC_HSE_IsReady() != 1U)
    {
      /* Check if need to enable HSE bypass feature or not */
      if(HSEBypass == DDL_UTILS_HSEBYPASS_ON)
      {
        DDL_RCC_HSE_EnableBypass();
      }
      else
      {
        DDL_RCC_HSE_DisableBypass();
      }

      /* Enable HSE */
      DDL_RCC_HSE_Enable();
      while (DDL_RCC_HSE_IsReady() != 1U)
      {
        /* Wait for HSE ready */
      }

    }

    /* Configure PLL */
    DDL_RCC_PLL_ConfigDomain_SYS((DDL_RCC_PLLSOURCE_HSE | UTILS_PLLInitStruct->Prediv), UTILS_PLLInitStruct->PLLMul);

    /* Enable PLL and switch system clock to PLL */
    status = UTILS_EnablePLLAndSwitchSystem(pllfreq, UTILS_ClkInitStruct);
    /* Lock RCC registers */
    DDL_RCC_REG_Lock();
  }
  else
  {
    /* Current PLL configuration cannot be modified */
    status = ERROR;
  }

  return status;
}

/**
  * @}
  */

/**
  * @}
  */

/** @addtogroup UTILS_DDL_Private_Functions
  * @{
  */
/**
  * @brief  Function to check that PLL can be modified
  * @param  PLL_InputFrequency  PLL input frequency (in Hz)
  * @param  UTILS_PLLInitStruct pointer to a @ref DDL_UTILS_PLLInitTypeDef structure that contains
  *                             the configuration information for the PLL.
  * @retval PLL output frequency (in Hz)
  */
static uint32_t UTILS_GetPLLOutputFrequency(uint32_t PLL_InputFrequency, DDL_UTILS_PLLInitTypeDef *UTILS_PLLInitStruct)
{
  uint32_t pllfreq = 0U;

  /* Check the parameters */
  ASSERT_PARAM(IS_DDL_UTILS_PLLMUL_VALUE(UTILS_PLLInitStruct->PLLMul));

  pllfreq = __DDL_RCC_CALC_PLLCLK_FREQ(PLL_InputFrequency / ((UTILS_PLLInitStruct->Prediv >> RCC_CFG_PLLHSEPSC_Pos) + 1U), UTILS_PLLInitStruct->PLLMul);

  return pllfreq;
}

/**
  * @brief  Function to check that PLL can be modified
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: PLL modification can be done
  *          - ERROR:   PLL is busy
  */
static ErrorStatus UTILS_PLL_IsBusy(void)
{
  ErrorStatus status = SUCCESS;

  /* Check if PLL is busy*/
  if(DDL_RCC_PLL_IsReady() != 0U)
  {
    /* PLL configuration cannot be modified */
    status = ERROR;
  }
  return status;
}

/**
  * @brief  Function to enable PLL and switch system clock to PLL
  * @param  SYSCLK_Frequency SYSCLK frequency
  * @param  UTILS_ClkInitStruct pointer to a @ref DDL_UTILS_ClkInitTypeDef structure that contains
  *                             the configuration information for the BUS prescalers.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: No problem to switch system to PLL
  *          - ERROR:   Problem to switch system to PLL
  */
static ErrorStatus UTILS_EnablePLLAndSwitchSystem(uint32_t SYSCLK_Frequency, DDL_UTILS_ClkInitTypeDef *UTILS_ClkInitStruct)
{
  ErrorStatus status = SUCCESS;
  uint32_t hclk_frequency = 0U;

  ASSERT_PARAM(IS_DDL_UTILS_SYSCLK_DIV(UTILS_ClkInitStruct->AHBCLKDivider));
  ASSERT_PARAM(IS_DDL_UTILS_APB1_DIV(UTILS_ClkInitStruct->APB1CLKDivider));
  ASSERT_PARAM(IS_DDL_UTILS_APB2_DIV(UTILS_ClkInitStruct->APB2CLKDivider));

  /* Calculate HCLK frequency */
  hclk_frequency = __DDL_RCC_CALC_HCLK_FREQ(SYSCLK_Frequency, UTILS_ClkInitStruct->AHBCLKDivider);

  /* Increasing the number of wait states because of higher CPU frequency */
  if(SystemCoreClock < hclk_frequency)
  {
    /* Set FLASH latency to highest latency */
    status = DDL_SetFlashLatency(hclk_frequency);
  }

  /* Update system clock configuration */
  if(status == SUCCESS)
  {
    /* Enable PLL */
    DDL_RCC_PLL_Enable();
    while (DDL_RCC_PLL_IsReady() != 1U)
    {
      /* Wait for PLL ready */
    }

    /* Sysclk activation on the main PLL */
    DDL_RCC_SetAHBPrescaler(UTILS_ClkInitStruct->AHBCLKDivider);
    /* Set APB1 & APB2 prescaler*/
    DDL_RCC_SetAPB1Prescaler(UTILS_ClkInitStruct->APB1CLKDivider);
    DDL_RCC_SetAPB2Prescaler(UTILS_ClkInitStruct->APB2CLKDivider);

    DDL_RCC_SetSysClkSource(DDL_RCC_SYS_CLKSOURCE_PLL);
    while (DDL_RCC_GetSysClkSource() != DDL_RCC_SYS_CLKSOURCE_STATUS_PLL)
    {
      /* Wait for system clock switch to PLL */
    }
  }

  /* Decreasing the number of wait states because of lower CPU frequency */
  if(SystemCoreClock > hclk_frequency)
  {
    /* Set FLASH latency to lowest latency */
    status = DDL_SetFlashLatency(hclk_frequency);
  }

  /* Update SystemCoreClock variable */
  if(status == SUCCESS)
  {
    DDL_SetSystemCoreClock(hclk_frequency);
  }

  return status;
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
