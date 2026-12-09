/**
  *
  * @file    g32f401_ddl_rcc.c
  * @brief   RCC DDL module driver.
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
#if defined(USE_FULL_DDL_DRIVER)

/* Includes ------------------------------------------------------------------*/
#include "g32f401_ddl_rcc.h"

#ifdef  USE_FULL_ASSERT
#include "g32_assert.h"
#else
#define ASSERT_PARAM(_PARAM_) ((void)0U)
#endif /* USE_FULL_ASSERT */

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined(RCC)

/** @addtogroup RCC_DDL
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/* Private function prototypes -----------------------------------------------*/
/** @defgroup RCC_DDL_Private_Functions RCC Private functions
  * @{
  */
uint32_t RCC_GetSystemClockFreq(void);
uint32_t RCC_GetHCLKClockFreq(uint32_t SYSCLK_Frequency);
uint32_t RCC_GetPCLK1ClockFreq(uint32_t HCLK_Frequency);
uint32_t RCC_GetPCLK2ClockFreq(uint32_t HCLK_Frequency);
uint32_t RCC_PLL_GetFreqDomain_SYS(uint32_t SYSCLK_Source);

/**
  * @}
  */


/* Exported functions --------------------------------------------------------*/
/** @addtogroup RCC_DDL_Exported_Functions
  * @{
  */

/** @addtogroup RCC_DDL_EF_Init
  * @{
  */

/**
  * @brief  Reset the RCC clock configuration to the default reset state.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: RCC registers are de-initialized
  *          - ERROR:   not applicable
  */
ErrorStatus DDL_RCC_DeInit(void)
{
  __IO uint32_t vl_mask;

  /* Unlock RCC registers */
  DDL_RCC_REG_Unlock();

  /* Set HSIEN bit */
  DDL_RCC_HSI_Enable();

  /* Wait for HSI READY bit */
  while (DDL_RCC_HSI_IsReady() != SET)
  {
  }

  /* Switch system clock to HSI before disabling PLL/HSE */
  DDL_RCC_SetSysClkSource(DDL_RCC_SYS_CLKSOURCE_HSI);
  while (DDL_RCC_GetSysClkSource() != DDL_RCC_SYS_CLKSOURCE_STATUS_HSI)
  {
  }

  /* Reset CFG register */
  DDL_RCC_WriteReg(CFG, 0x60000000U);

  /* Reset CFG2 register */
  DDL_RCC_WriteReg(CFG2, 0x00000000U);

  /* Read CTRL register */
  vl_mask = DDL_RCC_ReadReg(CTRL);

  /* Reset HSEEN, HSEBCFG, PLLEN, CSSEN bits */
  CLEAR_BIT(vl_mask,
            (RCC_CTRL_HSEEN | RCC_CTRL_HSEBCFG | RCC_CTRL_PLLEN | RCC_CTRL_CSSEN));

  /* Write new value in CTRL register */
  DDL_RCC_WriteReg(CTRL, vl_mask);

  /* Set HSITRM bits to the reset value */
  DDL_RCC_HSI_SetCalibTrimming(0x10U);

  /* Wait for PLL READY bit to be reset */
  while (DDL_RCC_PLL_IsReady() != RESET)
  {
  }

  /* Disable all interrupts */
  CLEAR_BIT(RCC->INT, RCC_INT_LSIRDYEN | RCC_INT_LSERDYEN | RCC_INT_HSIRDYEN |
                      RCC_INT_HSERDYEN | RCC_INT_PLLRDYEN | RCC_INT_PVDEN);

  /* Clear all interrupt flags (write-1-to-clear) */
  SET_BIT(RCC->INT, RCC_INT_LSIRDYCLR | RCC_INT_LSERDYCLR | RCC_INT_HSIRDYCLR |
                    RCC_INT_HSERDYCLR | RCC_INT_PLLRDYCLR | RCC_INT_PVDCLR |
                    RCC_INT_CSSLOLCLR | RCC_INT_CSSLOCCLR);

  /* Clear LSIEN bit */
  CLEAR_BIT(RCC->CSTS, RCC_CSTS_LSIEN);

  /* Clear reset flags */
  SET_BIT(RCC->CSTS, RCC_CSTS_RSTFLGCLR);

  /* Lock RCC registers */
  DDL_RCC_REG_Lock();

  return SUCCESS;
}

/**
  * @}
  */

/** @addtogroup RCC_DDL_EF_Get_Freq Get clock frequency
  * @brief      Return the frequencies of different on chip clocks;  System, AHB, APB1 and APB2 buses clocks
  *             and different peripheral clocks available on the device.
  * @{
  */

/**
  * @brief  Return the frequencies of different on chip clocks;  System, AHB, APB1 and APB2 buses clocks
  * @param  RCC_Clocks pointer to a @ref DDL_RCC_ClocksTypeDef structure which will hold the clocks frequencies
  * @retval None
  */
void DDL_RCC_GetSystemClocksFreq(DDL_RCC_ClocksTypeDef *RCC_Clocks)
{
  /* Get SYSCLK frequency */
  RCC_Clocks->SYSCLK_Frequency = RCC_GetSystemClockFreq();

  /* HCLK clock frequency */
  RCC_Clocks->HCLK_Frequency   = RCC_GetHCLKClockFreq(RCC_Clocks->SYSCLK_Frequency);

  /* PCLK1 clock frequency */
  RCC_Clocks->PCLK1_Frequency  = RCC_GetPCLK1ClockFreq(RCC_Clocks->HCLK_Frequency);

  /* PCLK2 clock frequency */
  RCC_Clocks->PCLK2_Frequency  = RCC_GetPCLK2ClockFreq(RCC_Clocks->HCLK_Frequency);
}

/**
  * @}
  */

/**
  * @}
  */

/** @addtogroup RCC_DDL_Private_Functions
  * @{
  */

/**
  * @brief  Return SYSTEM clock frequency
  * @retval SYSTEM clock frequency (in Hz)
  */
uint32_t RCC_GetSystemClockFreq(void)
{
  uint32_t frequency = 0U;

  /* Get SYSCLK source -------------------------------------------------------*/
  switch (DDL_RCC_GetSysClkSource())
  {
    case DDL_RCC_SYS_CLKSOURCE_STATUS_HSI:  /* HSI used as system clock  source */
      frequency = HSI_VALUE;
      break;

    case DDL_RCC_SYS_CLKSOURCE_STATUS_HSE:  /* HSE used as system clock  source */
      frequency = HSE_VALUE;
      break;

    case DDL_RCC_SYS_CLKSOURCE_STATUS_PLL:  /* PLL used as system clock  source */
      frequency = RCC_PLL_GetFreqDomain_SYS(DDL_RCC_SYS_CLKSOURCE_STATUS_PLL);
      break;

    default:
      frequency = HSI_VALUE;
      break;
  }

  return frequency;
}

/**
  * @brief  Return HCLK clock frequency

  * @param  SYSCLK_Frequency SYSCLK clock frequency
  * @retval HCLK clock frequency (in Hz)
  */
uint32_t RCC_GetHCLKClockFreq(uint32_t SYSCLK_Frequency)
{
  /* HCLK clock frequency */
  return __DDL_RCC_CALC_HCLK_FREQ(SYSCLK_Frequency, DDL_RCC_GetAHBPrescaler());
}

/**
  * @brief  Return PCLK1 clock frequency
  * @param  HCLK_Frequency HCLK clock frequency
  * @retval PCLK1 clock frequency (in Hz)
  */
uint32_t RCC_GetPCLK1ClockFreq(uint32_t HCLK_Frequency)
{
  /* PCLK1 clock frequency */
  return __DDL_RCC_CALC_PCLK1_FREQ(HCLK_Frequency, DDL_RCC_GetAPB1Prescaler());
}

/**
  * @brief  Return PCLK2 clock frequency
  * @param  HCLK_Frequency HCLK clock frequency
  * @retval PCLK2 clock frequency (in Hz)
  */
uint32_t RCC_GetPCLK2ClockFreq(uint32_t HCLK_Frequency)
{
  /* PCLK2 clock frequency */
  return __DDL_RCC_CALC_PCLK2_FREQ(HCLK_Frequency, DDL_RCC_GetAPB2Prescaler());
}

/**
  * @brief  Return PLL clock frequency used for system domain
  * @param  SYSCLK_Source System clock source
  * @retval PLL clock frequency (in Hz)
  */
uint32_t RCC_PLL_GetFreqDomain_SYS(uint32_t SYSCLK_Source)
{
  uint32_t pllinputfreq = 0U, pllsource = 0U, plloutputfreq = 0U;

  /* PLL_VCO = (HSE_VALUE or HSI_VALUE / PLL Predivider) * PLL Multiplicator */
  pllsource = DDL_RCC_PLL_GetMainSource();

  switch (pllsource)
  {
    case DDL_RCC_PLLSOURCE_HSI:  /* HSI used as PLL clock source */
      pllinputfreq = HSI_VALUE;
      break;

    case DDL_RCC_PLLSOURCE_HSE:  /* HSE used as PLL clock source */
      pllinputfreq = (DDL_RCC_PLL_GetPrediv() != 0U) ? (HSE_VALUE / 2U) : HSE_VALUE;
      break;

    default:
      pllinputfreq = HSI_VALUE;
      break;
  }

  if (SYSCLK_Source == DDL_RCC_SYS_CLKSOURCE_STATUS_PLL)
  {
    plloutputfreq = __DDL_RCC_CALC_PLLCLK_FREQ(pllinputfreq, DDL_RCC_PLL_GetMultiplicator());
  }

  return plloutputfreq;
}

/**
  * @}
  */

/**
  * @}
  */

#endif /* defined(RCC) */

/**
  * @}
  */

#endif /* USE_FULL_DDL_DRIVER */

