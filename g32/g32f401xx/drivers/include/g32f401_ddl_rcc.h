/**
  *
  * @file    g32f401_ddl_rcc.h
  * @brief   Header file of RCC DDL module.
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
#ifndef G32F401_DDL_RCC_H
#define G32F401_DDL_RCC_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "g32f4xx.h"
#include "Legacy/g32_ddl_legacy.h"

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined(RCC)

/** @defgroup RCC_DDL RCC
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/* Exported types ------------------------------------------------------------*/

/** @defgroup DDL_ES_CLOCK_FREQ Clocks Frequency Structure
  * @{
  */

/**
  * @brief  RCC Clocks Frequency Structure
  */
typedef struct
{
  uint32_t SYSCLK_Frequency;        /*!< SYSCLK clock frequency */
  uint32_t HCLK_Frequency;          /*!< HCLK clock frequency */
  uint32_t PCLK1_Frequency;         /*!< PCLK1 clock frequency */
  uint32_t PCLK2_Frequency;         /*!< PCLK2 clock frequency */
} DDL_RCC_ClocksTypeDef;

/**
  * @}
  */

/* Exported constants --------------------------------------------------------*/
/* Exported macro ------------------------------------------------------------*/
/** @defgroup RCC_DDL_Exported_Macros RCC Exported Macros
  * @{
  */

/** @defgroup RCC_DDL_EC_OSC_VALUES Oscillator Values adaptation
  * @brief    Defines used to adapt values of different oscillators
  * @note     These values could be modified in the user environment according to
  *           HW set-up.
  * @{
  */
#if !defined  (HSE_VALUE)
#define HSE_VALUE                                   8000000U  /*!< Value of the HSE oscillator in Hz */
#endif

#if !defined  (HSI_VALUE)
#define HSI_VALUE                                   8000000U  /*!< Value of the HSI oscillator in Hz */
#endif /* HSI_VALUE */

#if !defined  (LSE_VALUE)
#define LSE_VALUE                                   32768U  /*!< Value of the LSE oscillator in Hz */
#endif /* LSE_VALUE */

#if !defined  (LSI_VALUE)
#define LSI_VALUE                                   32768U  /*!< Value of the LSI oscillator in Hz */
#endif /* LSI_VALUE */

/**
  * @}
  */

/** @defgroup RCC_DDL_EC_W1MASK  All bit that clear by write 1
  * @{
  */
#define DDL_RCC_CLEARBIT_W1MASK                     (RCC_INT_LSIRDYCLR | RCC_INT_LSERDYCLR | RCC_INT_HSIRDYCLR | RCC_INT_HSERDYCLR | RCC_INT_PLLRDYCLR | RCC_INT_PVDCLR | RCC_INT_CSSLOLCLR | RCC_INT_CSSLOCCLR)
/**
  * @}
  */

/** @defgroup RCC_DDL_EC_SYS_CLKSOURCE  System clock switch
  * @{
  */
#define DDL_RCC_SYS_CLKSOURCE_HSI                   (0x0U)               /*!< HSI selection as system clock */
#define DDL_RCC_SYS_CLKSOURCE_HSE                   (RCC_CFG_SCLKSEL_0)  /*!< HSE selection as system clock */
#define DDL_RCC_SYS_CLKSOURCE_PLL                   (RCC_CFG_SCLKSEL_1)  /*!< PLL selection as system clock */
/**
  * @}
  */

/** @defgroup RCC_DDL_EC_SYS_CLKSOURCE_STATUS  System clock switch status
  * @{
  */
#define DDL_RCC_SYS_CLKSOURCE_STATUS_HSI            (0x0U)                  /*!< HSI used as system clock */
#define DDL_RCC_SYS_CLKSOURCE_STATUS_HSE            (RCC_CFG_SCLKSELSTS_0)  /*!< HSE used as system clock */
#define DDL_RCC_SYS_CLKSOURCE_STATUS_PLL            (RCC_CFG_SCLKSELSTS_1)  /*!< PLL used as system clock */
/**
  * @}
  */

/** @defgroup RCC_DDL_EC_SYS_PERIPHERAL_CLOCKSOURCE  Peripheral Clock Source
  * @{
  */
#define DDL_RCC_SYS_PERIPHERAL_USART_BITWIDTH_MASK  0x03
#define DDL_RCC_SYS_PERIPHERAL_I2C_BITWIDTH_MASK    0x01
#define DDL_RCC_SYS_PERIPHERAL_USART0               RCC_CFG2_USART0SEL_Pos
#define DDL_RCC_SYS_PERIPHERAL_USART1               RCC_CFG2_USART1SEL_Pos
#define DDL_RCC_SYS_PERIPHERAL_I2C0                 RCC_CFG2_I2C0SEL_Pos
#define DDL_RCC_SYS_PERIPHERAL_I2C1                 RCC_CFG2_I2C1SEL_Pos
#define DDL_RCC_SYS_USART0_CLKSOURCE_PCLK1          (0x00000000UL)
#define DDL_RCC_SYS_USART0_CLKSOURCE_SYSCLK         RCC_CFG2_USART0SEL_0
#define DDL_RCC_SYS_USART0_CLKSOURCE_LSECLK         RCC_CFG2_USART0SEL_1
#define DDL_RCC_SYS_USART0_CLKSOURCE_HSICLK         RCC_CFG2_USART0SEL
#define DDL_RCC_SYS_USART1_CLKSOURCE_PCLK2          (0x00000000UL)
#define DDL_RCC_SYS_USART1_CLKSOURCE_SYSCLK         RCC_CFG2_USART1SEL_0
#define DDL_RCC_SYS_USART1_CLKSOURCE_LSECLK         RCC_CFG2_USART1SEL_1
#define DDL_RCC_SYS_USART1_CLKSOURCE_HSICLK         RCC_CFG2_USART1SEL
#define DDL_RCC_SYS_I2C0_CLKSOURCE_HSICLK           (0x00000000UL)
#define DDL_RCC_SYS_I2C0_CLKSOURCE_SYSCLK           RCC_CFG2_I2C0SEL
#define DDL_RCC_SYS_I2C1_CLKSOURCE_HSICLK           (0x00000000UL)
#define DDL_RCC_SYS_I2C1_CLKSOURCE_SYSCLK           RCC_CFG2_I2C1SEL

/**
  * @}
  */


/** @defgroup RCC_DDL_EC_SYS_ADCCLK_DIV  ADC Clock Prescaler Factor Configure
  * @{
  */
#define DDL_RCC_SYS_ADC_CLOCK_DIV2                  0x00000000UL                              /*!< ADC clock derived from SYSCLK with prescaler division by 2 */
#define DDL_RCC_SYS_ADC_CLOCK_DIV4                  (                     RCC_CFG2_ADCPRE_0)  /*!< ADC clock derived from SYSCLK with prescaler division by 4 */
#define DDL_RCC_SYS_ADC_CLOCK_DIV8                  (RCC_CFG2_ADCPRE_1                     )  /*!< ADC clock derived from SYSCLK with prescaler division by 8 */
#define DDL_RCC_SYS_ADC_CLOCK_DIV16                 (RCC_CFG2_ADCPRE)                         /*!< ADC clock derived from SYSCLK with prescaler division by 16 */
/**
  * @}
  */

/** @defgroup RCC_DDL_EC_SYSCLK_DIV  AHB prescaler
  * @{
  */
#define DDL_RCC_SYSCLK_DIV_1                        (0x0UL << RCC_CFG_AHBPSC_Pos)  /*!< SYSCLK not divided */
#define DDL_RCC_SYSCLK_DIV_2                        (0x8UL << RCC_CFG_AHBPSC_Pos)  /*!< SYSCLK divided by 2 */
#define DDL_RCC_SYSCLK_DIV_4                        (0x9UL << RCC_CFG_AHBPSC_Pos)  /*!< SYSCLK divided by 4 */
#define DDL_RCC_SYSCLK_DIV_8                        (0xAU << RCC_CFG_AHBPSC_Pos)   /*!< SYSCLK divided by 8 */
#define DDL_RCC_SYSCLK_DIV_16                       (0xBU << RCC_CFG_AHBPSC_Pos)   /*!< SYSCLK divided by 16 */
#define DDL_RCC_SYSCLK_DIV_32                       (0xCU << RCC_CFG_AHBPSC_Pos)   /*!< SYSCLK divided by 32 */
#define DDL_RCC_SYSCLK_DIV_64                       (0xDU << RCC_CFG_AHBPSC_Pos)   /*!< SYSCLK divided by 64 */
#define DDL_RCC_SYSCLK_DIV_128                      (0xEU << RCC_CFG_AHBPSC_Pos)   /*!< SYSCLK divided by 128 */
#define DDL_RCC_SYSCLK_DIV_256                      (0xFU << RCC_CFG_AHBPSC_Pos)   /*!< SYSCLK divided by 256 */
/**
  * @}
  */

/** @defgroup RCC_DDL_EC_APB1_DIV  APB1 prescaler
  * @{
  */
#define DDL_RCC_APB1_DIV_1                          (0x0UL << RCC_CFG_APB1PSC_Pos)  /*!< HCLK not divided */
#define DDL_RCC_APB1_DIV_2                          (0x4UL << RCC_CFG_APB1PSC_Pos)  /*!< HCLK divided by 2 */
#define DDL_RCC_APB1_DIV_4                          (0x5UL << RCC_CFG_APB1PSC_Pos)  /*!< HCLK divided by 4 */
#define DDL_RCC_APB1_DIV_8                          (0x6UL << RCC_CFG_APB1PSC_Pos)  /*!< HCLK divided by 8 */
#define DDL_RCC_APB1_DIV_16                         (0x7UL << RCC_CFG_APB1PSC_Pos)  /*!< HCLK divided by 16 */
/**
  * @}
  */

/** @defgroup RCC_DDL_EC_APB2_DIV  APB2 prescaler
  * @{
  */
#define DDL_RCC_APB2_DIV_1                          (0x0UL << RCC_CFG_APB2PSC_Pos)  /*!< HCLK not divided */
#define DDL_RCC_APB2_DIV_2                          (0x4UL << RCC_CFG_APB2PSC_Pos)  /*!< HCLK divided by 2 */
#define DDL_RCC_APB2_DIV_4                          (0x5UL << RCC_CFG_APB2PSC_Pos)  /*!< HCLK divided by 4 */
#define DDL_RCC_APB2_DIV_8                          (0x6UL << RCC_CFG_APB2PSC_Pos)  /*!< HCLK divided by 8 */
#define DDL_RCC_APB2_DIV_16                         (0x7UL << RCC_CFG_APB2PSC_Pos)  /*!< HCLK divided by 16 */
/**
  * @}
  */

/** @defgroup RCC_DDL_EC_PLLSOURCE  PLL Clock Source Select
  * @{
  */
#define DDL_RCC_PLLSOURCE_HSI                       0x00000000U                              /*!< HSI clock selected as PLL entry clock source */
#define DDL_RCC_PLLSOURCE_HSE                       RCC_CFG_PLLSRCSEL                        /*!< HSE clock selected as PLL entry clock source */
#define DDL_RCC_PLLSOURCE_HSE_DIV_2                 (RCC_CFG_PLLSRCSEL | RCC_CFG_PLLHSEPSC)  /*!< HSE divided by 2 clock selected as PLL entry clock source */
/**
  * @}
  */

/** @defgroup RCC_DDL_EC_PREDIV_DIV PREDIV Division factor
  * @{
  */
#define DDL_RCC_PREDIV_DIV_1                        0x00000000U        /*!< HSE divider clock not divided */
#define DDL_RCC_PREDIV_DIV_2                        RCC_CFG_PLLHSEPSC  /*!< HSE divider clock divided by 2 */
/**
  * @}
  */

/** @defgroup RCC_DDL_EC_PLL_MUL PLL Multiplicator factor
  * @{
  */
#define DDL_RCC_PLL_MUL_2                           0x00000000U                                                                  /*!< PLL input clock*2 */
#define DDL_RCC_PLL_MUL_3                           RCC_CFG_PLLMUL_0                                                             /*!< PLL input clock*3 */
#define DDL_RCC_PLL_MUL_4                           RCC_CFG_PLLMUL_1                                                             /*!< PLL input clock*4 */
#define DDL_RCC_PLL_MUL_5                           (RCC_CFG_PLLMUL_1                                       | RCC_CFG_PLLMUL_0)  /*!< PLL input clock*5 */
#define DDL_RCC_PLL_MUL_6                           (RCC_CFG_PLLMUL_2                                                         )  /*!< PLL input clock*6 */
#define DDL_RCC_PLL_MUL_7                           (RCC_CFG_PLLMUL_2                                       | RCC_CFG_PLLMUL_0)  /*!< PLL input clock*7 */
#define DDL_RCC_PLL_MUL_8                           (RCC_CFG_PLLMUL_2                                       | RCC_CFG_PLLMUL_1)  /*!< PLL input clock*8 */
#define DDL_RCC_PLL_MUL_9                           (RCC_CFG_PLLMUL_2 | RCC_CFG_PLLMUL_1                    | RCC_CFG_PLLMUL_0)  /*!< PLL input clock*9 */
#define DDL_RCC_PLL_MUL_10                          (RCC_CFG_PLLMUL_3                                                         )  /*!< PLL input clock*10 */
#define DDL_RCC_PLL_MUL_11                          (RCC_CFG_PLLMUL_3                                       | RCC_CFG_PLLMUL_0)  /*!< PLL input clock*11 */
#define DDL_RCC_PLL_MUL_12                          (RCC_CFG_PLLMUL_3                                       | RCC_CFG_PLLMUL_1)  /*!< PLL input clock*12 */
#define DDL_RCC_PLL_MUL_13                          (RCC_CFG_PLLMUL_3 | RCC_CFG_PLLMUL_1                    | RCC_CFG_PLLMUL_0)  /*!< PLL input clock*13 */
#define DDL_RCC_PLL_MUL_14                          (RCC_CFG_PLLMUL_3                                       | RCC_CFG_PLLMUL_2)  /*!< PLL input clock*14 */
#define DDL_RCC_PLL_MUL_15                          (RCC_CFG_PLLMUL_3 | RCC_CFG_PLLMUL_2                    | RCC_CFG_PLLMUL_0)  /*!< PLL input clock*15 */
#define DDL_RCC_PLL_MUL_16                          (RCC_CFG_PLLMUL_3 | RCC_CFG_PLLMUL_2                    | RCC_CFG_PLLMUL_1)  /*!< PLL input clock*16 */
#define DDL_RCC_PLL_MUL_17                          (RCC_CFG_PLLMUL_4                                                         )  /*!< PLL input clock*17 */
#define DDL_RCC_PLL_MUL_18                          (RCC_CFG_PLLMUL_4                                       | RCC_CFG_PLLMUL_0)  /*!< PLL input clock*18 */
#define DDL_RCC_PLL_MUL_19                          (RCC_CFG_PLLMUL_4                                       | RCC_CFG_PLLMUL_1)  /*!< PLL input clock*19 */
#define DDL_RCC_PLL_MUL_20                          (RCC_CFG_PLLMUL_4 | RCC_CFG_PLLMUL_1                    | RCC_CFG_PLLMUL_0)  /*!< PLL input clock*20 */
#define DDL_RCC_PLL_MUL_21                          (RCC_CFG_PLLMUL_4                                       | RCC_CFG_PLLMUL_2)  /*!< PLL input clock*21 */
#define DDL_RCC_PLL_MUL_22                          (RCC_CFG_PLLMUL_4 | RCC_CFG_PLLMUL_2                    | RCC_CFG_PLLMUL_0)  /*!< PLL input clock*22 */
#define DDL_RCC_PLL_MUL_23                          (RCC_CFG_PLLMUL_4 | RCC_CFG_PLLMUL_2                    | RCC_CFG_PLLMUL_1)  /*!< PLL input clock*23 */
#define DDL_RCC_PLL_MUL_24                          (RCC_CFG_PLLMUL_4 | RCC_CFG_PLLMUL_2 | RCC_CFG_PLLMUL_1 | RCC_CFG_PLLMUL_0)  /*!< PLL input clock*24 */
#define DDL_RCC_PLL_MUL_25                          (RCC_CFG_PLLMUL_4                                       | RCC_CFG_PLLMUL_3)  /*!< PLL input clock*25 */
#define DDL_RCC_PLL_MUL_26                          (RCC_CFG_PLLMUL_4 | RCC_CFG_PLLMUL_3                    | RCC_CFG_PLLMUL_0)  /*!< PLL input clock*26 */
#define DDL_RCC_PLL_MUL_27                          (RCC_CFG_PLLMUL_4 | RCC_CFG_PLLMUL_3                    | RCC_CFG_PLLMUL_1)  /*!< PLL input clock*27 */
#define DDL_RCC_PLL_MUL_28                          (RCC_CFG_PLLMUL_4 | RCC_CFG_PLLMUL_3 | RCC_CFG_PLLMUL_1 | RCC_CFG_PLLMUL_0)  /*!< PLL input clock*28 */
#define DDL_RCC_PLL_MUL_29                          (RCC_CFG_PLLMUL_4 | RCC_CFG_PLLMUL_3                    | RCC_CFG_PLLMUL_2)  /*!< PLL input clock*29 */
#define DDL_RCC_PLL_MUL_30                          (RCC_CFG_PLLMUL_4 | RCC_CFG_PLLMUL_3 | RCC_CFG_PLLMUL_2 | RCC_CFG_PLLMUL_0)  /*!< PLL input clock*30 */
#define DDL_RCC_PLL_MUL_31                          (RCC_CFG_PLLMUL_4 | RCC_CFG_PLLMUL_3 | RCC_CFG_PLLMUL_2 | RCC_CFG_PLLMUL_1)  /*!< PLL input clock*31 */
#define DDL_RCC_PLL_MUL_32                          (RCC_CFG_PLLMUL)                                                             /*!< PLL input clock*32 */
/**
  * @}
  */

/** @defgroup RCC_DDL_EC_MCOSOURCE  MCO source selection
  * @{
  */
#define DDL_RCC_MCOSOURCE_NOCLOCK                   0x00000000U                            /*!< MCO output disabled, no clock on MCO */
#define DDL_RCC_MCOSOURCE_HCLK                                         RCC_CFG_MCOSEL_0    /*!< HCLK selection as MCO source */
#define DDL_RCC_MCOSOURCE_LSI                       RCC_CFG_MCOSEL_1                       /*!< LSI selection as MCO source */
#define DDL_RCC_MCOSOURCE_LSE                       (RCC_CFG_MCOSEL_1 | RCC_CFG_MCOSEL_0)  /*!< LSE selection as MCO source */
#define DDL_RCC_MCOSOURCE_SYSCLK                    (RCC_CFG_MCOSEL_2                   )  /*!< SYSCLK selection as MCO source */
#define DDL_RCC_MCOSOURCE_HSI                       (RCC_CFG_MCOSEL_2 | RCC_CFG_MCOSEL_0)  /*!< HSI selection as MCO source */
#define DDL_RCC_MCOSOURCE_HSE                       (RCC_CFG_MCOSEL_2 | RCC_CFG_MCOSEL_1)  /*!< HSE selection as MCO source */
#define DDL_RCC_MCOSOURCE_PLLCLK                    RCC_CFG_MCOSEL                         /*!< PLLCLK selection as MCO source */
/**
  * @}
  */

/** @defgroup RCC_DDL_EC_MCO_DIV  MCO prescaler
  * @{
  */
#define DDL_RCC_MCO_DIV_1                           (uint32_t)(0x00000000U)                        /*!< MCO1 not divided */
#define DDL_RCC_MCO_DIV_2                           (uint32_t)(RCC_CFG_MCOPRE_2)                   /*!< MCO1 divided by 2 */
#define DDL_RCC_MCO_DIV_3                           (uint32_t)(RCC_CFG_MCOPRE_2|RCC_CFG_MCOPRE_0)  /*!< MCO1 divided by 3 */
#define DDL_RCC_MCO_DIV_4                           (uint32_t)(RCC_CFG_MCOPRE_2|RCC_CFG_MCOPRE_1)  /*!< MCO1 divided by 4 */
#define DDL_RCC_MCO_DIV_5                           (uint32_t)(RCC_CFG_MCOPRE)                     /*!< MCO1 divided by 5 */
/**
  * @}
  */

/** @defgroup RCC_DDL_EC_RTC_CLKSOURCE  RTC clock source selection
  * @{
  */
#define DDL_RCC_RTC_CLKSOURCE_NONE                  (0x0U)
#define DDL_RCC_RTC_CLKSOURCE_LSE                   (RCC_CTRL2_RTCSRCSEL_0)
#define DDL_RCC_RTC_CLKSOURCE_LSI                   (RCC_CTRL2_RTCSRCSEL_1)
#define DDL_RCC_RTC_CLKSOURCE_HSE_DIV_32            (RCC_CTRL2_RTCSRCSEL)
/**
  * @}
  */

/** @defgroup RCC_DDL_EC_LSECLK_MEASURE  LSE Clock Measurement Channels
  * @{
  */
#define DDL_RCC_LSECLK_MEASURE_CHANNEL_NONE         0x00000000U
#define DDL_RCC_LSECLK_MEASURE_CHANNEL_GTMR0        RCC_CTRL2_LSEMESSEL_0
#define DDL_RCC_LSECLK_MEASURE_CHANNEL_GTMR1        RCC_CTRL2_LSEMESSEL_1
#define DDL_RCC_LSECLK_MEASURE_CHANNEL_GTMR2        (RCC_CTRL2_LSEMESSEL_0 | RCC_CTRL2_LSEMESSEL_1)
#define DDL_RCC_LSECLK_MEASURE_CHANNEL_GTMR3        RCC_CTRL2_LSEMESSEL_2
/**
  * @}
  */


/**
  * @}
  */

/** @defgroup RCC_DDL_Exported_Macros RCC Exported Macros
  * @{
  */

/** @defgroup RCC_DDL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in RCC register
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */
#define DDL_RCC_WriteReg(__REG__, __VALUE__) WRITE_REG(RCC->__REG__, (__VALUE__))

/**
  * @brief  Read a value in RCC register
  * @param  __REG__ Register to be read
  * @retval Register value
  */
#define DDL_RCC_ReadReg(__REG__) READ_REG(RCC->__REG__)
/**
  * @}
  */

/** @defgroup RCC_DDL_EM_CALC_FREQ Calculate frequencies
  * @{
  */

/**
  * @brief  Helper macro to calculate the PLLCLK frequency
  * @param  __INPUTFREQ__ PLL Input frequency (based on HSE(div 1 or div 2) / HSI(div 1))
  * @param  __PLLMUL__ This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_PLL_MUL_2
  *         @arg @ref DDL_RCC_PLL_MUL_3
  *         @arg @ref DDL_RCC_PLL_MUL_4
  *         @arg @ref DDL_RCC_PLL_MUL_5
  *         @arg @ref DDL_RCC_PLL_MUL_6
  *         @arg @ref DDL_RCC_PLL_MUL_7
  *         @arg @ref DDL_RCC_PLL_MUL_8
  *         @arg @ref DDL_RCC_PLL_MUL_9
  *         @arg @ref DDL_RCC_PLL_MUL_10
  *         @arg @ref DDL_RCC_PLL_MUL_11
  *         @arg @ref DDL_RCC_PLL_MUL_12
  *         @arg @ref DDL_RCC_PLL_MUL_13
  *         @arg @ref DDL_RCC_PLL_MUL_14
  *         @arg @ref DDL_RCC_PLL_MUL_15
  *         @arg @ref DDL_RCC_PLL_MUL_16
  *         @arg @ref DDL_RCC_PLL_MUL_17
  *         @arg @ref DDL_RCC_PLL_MUL_18
  *         @arg @ref DDL_RCC_PLL_MUL_19
  *         @arg @ref DDL_RCC_PLL_MUL_20
  *         @arg @ref DDL_RCC_PLL_MUL_21
  *         @arg @ref DDL_RCC_PLL_MUL_22
  *         @arg @ref DDL_RCC_PLL_MUL_23
  *         @arg @ref DDL_RCC_PLL_MUL_24
  *         @arg @ref DDL_RCC_PLL_MUL_25
  *         @arg @ref DDL_RCC_PLL_MUL_26
  *         @arg @ref DDL_RCC_PLL_MUL_27
  *         @arg @ref DDL_RCC_PLL_MUL_28
  *         @arg @ref DDL_RCC_PLL_MUL_29
  *         @arg @ref DDL_RCC_PLL_MUL_30
  *         @arg @ref DDL_RCC_PLL_MUL_31
  *         @arg @ref DDL_RCC_PLL_MUL_32
  * @retval PLL clock frequency (in Hz)
  */
#define __DDL_RCC_CALC_PLLCLK_FREQ(__INPUTFREQ__, __PLLMUL__) \
  ((__INPUTFREQ__) * ( \
    (((( __PLLMUL__) >> RCC_CFG_PLLMUL_Pos) & 0x1FU) >= 16U) ? \
      (((( __PLLMUL__) >> RCC_CFG_PLLMUL_Pos) & 0x1FU) + 1U) : \
    (((( __PLLMUL__) >> RCC_CFG_PLLMUL_Pos) & 0x1FU) == 15U) ? 16U : \
      (((( __PLLMUL__) >> RCC_CFG_PLLMUL_Pos) & 0x1FU) + 2U)))

/**
  * @brief  Helper macro to calculate the HCLK frequency
  * @param  __SYSCLKFREQ__ SYSCLK frequency (based on HSE/HSI/PLLCLK)
  * @param  __AHBPRESCALER__ This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_SYSCLK_DIV_1
  *         @arg @ref DDL_RCC_SYSCLK_DIV_2
  *         @arg @ref DDL_RCC_SYSCLK_DIV_4
  *         @arg @ref DDL_RCC_SYSCLK_DIV_8
  *         @arg @ref DDL_RCC_SYSCLK_DIV_16
  *         @arg @ref DDL_RCC_SYSCLK_DIV_32
  *         @arg @ref DDL_RCC_SYSCLK_DIV_64
  *         @arg @ref DDL_RCC_SYSCLK_DIV_128
  *         @arg @ref DDL_RCC_SYSCLK_DIV_256
  * @retval HCLK clock frequency (in Hz)
  */
#define __DDL_RCC_CALC_HCLK_FREQ(__SYSCLKFREQ__, __AHBPRESCALER__) ((__SYSCLKFREQ__) >> AHBPrescTable[((__AHBPRESCALER__) & RCC_CFG_AHBPSC) >>  RCC_CFG_AHBPSC_Pos])

/**
  * @brief  Helper macro to calculate the PCLK1 frequency (ABP1)
  * @param  __HCLKFREQ__ HCLK frequency
  * @param  __APB1PRESCALER__ This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_APB1_DIV_1
  *         @arg @ref DDL_RCC_APB1_DIV_2
  *         @arg @ref DDL_RCC_APB1_DIV_4
  *         @arg @ref DDL_RCC_APB1_DIV_8
  *         @arg @ref DDL_RCC_APB1_DIV_16
  * @retval PCLK1 clock frequency (in Hz)
  */
#define __DDL_RCC_CALC_PCLK1_FREQ(__HCLKFREQ__, __APB1PRESCALER__) \
  ((__HCLKFREQ__) >> APBPrescTable[((__APB1PRESCALER__) & RCC_CFG_APB1PSC) >> RCC_CFG_APB1PSC_Pos])

/**
  * @brief  Helper macro to calculate the PCLK2 frequency (ABP2)
  * @param  __HCLKFREQ__ HCLK frequency
  * @param  __APB2PRESCALER__ This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_APB2_DIV_1
  *         @arg @ref DDL_RCC_APB2_DIV_2
  *         @arg @ref DDL_RCC_APB2_DIV_4
  *         @arg @ref DDL_RCC_APB2_DIV_8
  *         @arg @ref DDL_RCC_APB2_DIV_16
  * @retval PCLK2 clock frequency (in Hz)
  */
#define __DDL_RCC_CALC_PCLK2_FREQ(__HCLKFREQ__, __APB2PRESCALER__) \
  ((__HCLKFREQ__) >> APBPrescTable[((__APB2PRESCALER__) & RCC_CFG_APB2PSC) >> RCC_CFG_APB2PSC_Pos])

/**
  * @}
  */


/**
  * @}
  */


/* Exported functions --------------------------------------------------------*/
/** @defgroup RCC_DDL_Exported_Functions RCC Exported Functions
  * @{
  */

/**
  * @brief  Unlock the RCC register.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_REG_Unlock(void)
{
  WRITE_REG(RCC->KEY, RCC_KEY_VALUE);
}

/**
  * @brief  Lock the RCC register.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_REG_Lock(void)
{
  WRITE_REG(RCC->KEY, 0x00U);
}

/**
  * @brief  Enable HSI oscillator.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_HSI_Enable(void)
{
  SET_BIT(RCC->CTRL, RCC_CTRL_HSIEN);
}

/**
  * @brief  Disable HSI oscillator.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_HSI_Disable(void)
{
  CLEAR_BIT(RCC->CTRL, RCC_CTRL_HSIEN);
}

/**
  * @brief  Check if HSI oscillator is enabled.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_HSI_IsEnabled(void)
{
  return (READ_BIT(RCC->CTRL, RCC_CTRL_HSIEN) == RCC_CTRL_HSIEN);
}

/**
  * @brief  Check if HSI oscillator is ready.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_HSI_IsReady(void)
{
  return (READ_BIT(RCC->CTRL, RCC_CTRL_HSIRDYFLG) == RCC_CTRL_HSIRDYFLG);
}

/**
  * @brief  Get HSI Calibration value
  *         HSITRM and the factory trim value
  * @retval Between Min_Data = 0x00 and Max_Data = 0xFF
  */
__STATIC_INLINE uint32_t DDL_RCC_HSI_GetCalibration(void)
{
  return (READ_BIT(RCC->CTRL, RCC_CTRL_HSICAL) >> RCC_CTRL_HSICAL_Pos);
}

/**
  * @brief  Set HSI Calibration trimming
  * @param  Value Between Min_Data = 0 and Max_Data = 31
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_HSI_SetCalibTrimming(uint32_t Value)
{
  MODIFY_REG(RCC->CTRL, RCC_CTRL_HSITRM, Value << RCC_CTRL_HSITRM_Pos);
}

/**
  * @brief  Get HSI Calibration trimming
  * @retval Value Between Min_Data = 0 and Max_Data = 31
  */
__STATIC_INLINE uint32_t DDL_RCC_HSI_GetCalibTrimming(void)
{
  return (READ_BIT(RCC->CTRL, RCC_CTRL_HSITRM) >> RCC_CTRL_HSITRM_Pos);
}

/**
  * @brief  Enable HSE oscillator.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_HSE_Enable(void)
{
  SET_BIT(RCC->CTRL, RCC_CTRL_HSEEN);
}

/**
  * @brief  Disable HSE oscillator.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_HSE_Disable(void)
{
  CLEAR_BIT(RCC->CTRL, RCC_CTRL_HSEEN);
}

/**
  * @brief  Check if HSE oscillator is enabled.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_HSE_IsEnabled(void)
{
  return (READ_BIT(RCC->CTRL, RCC_CTRL_HSEEN) == RCC_CTRL_HSEEN);
}

/**
  * @brief  Check if HSE oscillator is ready.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_HSE_IsReady(void)
{
  return (READ_BIT(RCC->CTRL, RCC_CTRL_HSERDYFLG) == RCC_CTRL_HSERDYFLG);
}

/**
  * @brief  Enable the Clock Security System.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_HSE_EnableCSS(void)
{
  SET_BIT(RCC->CTRL, RCC_CTRL_CSSEN);
}

/**
  * @brief  Disable the Clock Security System.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_HSE_DisableCSS(void)
{
  CLEAR_BIT(RCC->CTRL, RCC_CTRL_CSSEN);
}

/**
  * @brief  Check if the Clock Security System is enabled or not.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_HSE_IsEnabledCSS(void)
{
  return (READ_BIT(RCC->CTRL, RCC_CTRL_CSSEN) == RCC_CTRL_CSSEN);
}

/**
  * @brief  Enable HSE bypass.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_HSE_EnableBypass(void)
{
  SET_BIT(RCC->CTRL, RCC_CTRL_HSEBCFG);
}

/**
  * @brief  Disable HSE bypass.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_HSE_DisableBypass(void)
{
  CLEAR_BIT(RCC->CTRL, RCC_CTRL_HSEBCFG);
}


/**
  * @brief  Enable Low Speed External (LSE) crystal.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_LSE_Enable(void)
{
  SET_BIT(RCC->CTRL2, RCC_CTRL2_LSEEN);
}

/**
  * @brief  Disable Low Speed External (LSE) crystal.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_LSE_Disable(void)
{
  CLEAR_BIT(RCC->CTRL2, RCC_CTRL2_LSEEN);
}

/**
  * @brief  Check if LSE oscillator is enabled.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_LSE_IsEnabled(void)
{
  return (READ_BIT(RCC->CTRL2, RCC_CTRL2_LSEEN) == RCC_CTRL2_LSEEN);
}

/**
  * @brief  Enable external clock source (LSE bypass).
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_LSE_EnableBypass(void)
{
  SET_BIT(RCC->CTRL2, RCC_CTRL2_LSEBCFG);
}

/**
  * @brief  Disable external clock source (LSE bypass).
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_LSE_DisableBypass(void)
{
  CLEAR_BIT(RCC->CTRL2, RCC_CTRL2_LSEBCFG);
}

/**
  * @brief  Check if LSE oscillator Ready
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_LSE_IsReady(void)
{
  return (READ_BIT(RCC->CTRL2, RCC_CTRL2_LSERDYFLG) == (RCC_CTRL2_LSERDYFLG));
}

/**
  * @brief  Enable LSE Drive Capability
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_LSE_EnableDrive(void)
{
  SET_BIT(RCC->CTRL2, RCC_CTRL2_LSEDRV);
}

/**
  * @brief  Disable LSE Drive Capability
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_LSE_DisableDrive(void)
{
  CLEAR_BIT(RCC->CTRL2, RCC_CTRL2_LSEDRV);
}

/**
  * @brief  Enable LSI Oscillator
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_LSI_Enable(void)
{
  SET_BIT(RCC->CSTS, RCC_CSTS_LSIEN);
}

/**
  * @brief  Disable LSI Oscillator
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_LSI_Disable(void)
{
  CLEAR_BIT(RCC->CSTS, RCC_CSTS_LSIEN);
}

/**
  * @brief  Check if LSI is Ready
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_LSI_IsReady(void)
{
  return (READ_BIT(RCC->CSTS, RCC_CSTS_LSIRDYFLG) == (RCC_CSTS_LSIRDYFLG));
}

/**
  * @brief  Enable PLL.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_PLL_Enable(void)
{
  SET_BIT(RCC->CTRL, RCC_CTRL_PLLEN);
}

/**
  * @brief  Disable PLL.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_PLL_Disable(void)
{
  CLEAR_BIT(RCC->CTRL, RCC_CTRL_PLLEN);
}

/**
  * @brief  Check if PLL is enabled.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_PLL_IsEnabled(void)
{
  return (READ_BIT(RCC->CTRL, RCC_CTRL_PLLEN) == RCC_CTRL_PLLEN);
}

/**
  * @brief  Check if PLL is ready.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_PLL_IsReady(void)
{
  return (READ_BIT(RCC->CTRL, RCC_CTRL_PLLRDYFLG) == RCC_CTRL_PLLRDYFLG);
}

/**
  * @brief  Set system clock source.
  * @param  Source This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_SYS_CLKSOURCE_HSI
  *         @arg @ref DDL_RCC_SYS_CLKSOURCE_HSE
  *         @arg @ref DDL_RCC_SYS_CLKSOURCE_PLL
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_SetSysClkSource(uint32_t Source)
{
  MODIFY_REG(RCC->CFG, RCC_CFG_SCLKSEL, Source);
}

/**
  * @brief  Get system clock source.
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_RCC_SYS_CLKSOURCE_STATUS_HSI
  *         @arg @ref DDL_RCC_SYS_CLKSOURCE_STATUS_HSE
  *         @arg @ref DDL_RCC_SYS_CLKSOURCE_STATUS_PLL
  */
__STATIC_INLINE uint32_t DDL_RCC_GetSysClkSource(void)
{
  return READ_BIT(RCC->CFG, RCC_CFG_SCLKSELSTS);
}

/**
  * @brief  Set AHB prescaler.
  * @param  Prescaler This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_SYSCLK_DIV_1
  *         @arg @ref DDL_RCC_SYSCLK_DIV_2
  *         @arg @ref DDL_RCC_SYSCLK_DIV_4
  *         @arg @ref DDL_RCC_SYSCLK_DIV_8
  *         @arg @ref DDL_RCC_SYSCLK_DIV_16
  *         @arg @ref DDL_RCC_SYSCLK_DIV_32
  *         @arg @ref DDL_RCC_SYSCLK_DIV_64
  *         @arg @ref DDL_RCC_SYSCLK_DIV_128
  *         @arg @ref DDL_RCC_SYSCLK_DIV_256
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_SetAHBPrescaler(uint32_t Prescaler)
{
  MODIFY_REG(RCC->CFG, RCC_CFG_AHBPSC, Prescaler);
}

/**
  * @brief  Get AHB prescaler.
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_RCC_SYSCLK_DIV_1
  *         @arg @ref DDL_RCC_SYSCLK_DIV_2
  *         @arg @ref DDL_RCC_SYSCLK_DIV_4
  *         @arg @ref DDL_RCC_SYSCLK_DIV_8
  *         @arg @ref DDL_RCC_SYSCLK_DIV_16
  *         @arg @ref DDL_RCC_SYSCLK_DIV_32
  *         @arg @ref DDL_RCC_SYSCLK_DIV_64
  *         @arg @ref DDL_RCC_SYSCLK_DIV_128
  *         @arg @ref DDL_RCC_SYSCLK_DIV_256
  */
__STATIC_INLINE uint32_t DDL_RCC_GetAHBPrescaler(void)
{
  return READ_BIT(RCC->CFG, RCC_CFG_AHBPSC);
}

/**
  * @brief  Set APB1 prescaler.
  * @param  Prescaler This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_APB1_DIV_1
  *         @arg @ref DDL_RCC_APB1_DIV_2
  *         @arg @ref DDL_RCC_APB1_DIV_4
  *         @arg @ref DDL_RCC_APB1_DIV_8
  *         @arg @ref DDL_RCC_APB1_DIV_16
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_SetAPB1Prescaler(uint32_t Prescaler)
{
  MODIFY_REG(RCC->CFG, RCC_CFG_APB1PSC, Prescaler);
}

/**
  * @brief  Get APB1 prescaler.
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_RCC_APB1_DIV_1
  *         @arg @ref DDL_RCC_APB1_DIV_2
  *         @arg @ref DDL_RCC_APB1_DIV_4
  *         @arg @ref DDL_RCC_APB1_DIV_8
  *         @arg @ref DDL_RCC_APB1_DIV_16
  */
__STATIC_INLINE uint32_t DDL_RCC_GetAPB1Prescaler(void)
{
  return READ_BIT(RCC->CFG, RCC_CFG_APB1PSC);
}

/**
  * @brief  Set APB2 prescaler.
  * @param  Prescaler This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_APB2_DIV_1
  *         @arg @ref DDL_RCC_APB2_DIV_2
  *         @arg @ref DDL_RCC_APB2_DIV_4
  *         @arg @ref DDL_RCC_APB2_DIV_8
  *         @arg @ref DDL_RCC_APB2_DIV_16
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_SetAPB2Prescaler(uint32_t Prescaler)
{
  MODIFY_REG(RCC->CFG, RCC_CFG_APB2PSC, Prescaler);
}

/**
  * @brief  Get APB2 prescaler.
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_RCC_APB2_DIV_1
  *         @arg @ref DDL_RCC_APB2_DIV_2
  *         @arg @ref DDL_RCC_APB2_DIV_4
  *         @arg @ref DDL_RCC_APB2_DIV_8
  *         @arg @ref DDL_RCC_APB2_DIV_16
  */
__STATIC_INLINE uint32_t DDL_RCC_GetAPB2Prescaler(void)
{
  return ((RCC->CFG & RCC_CFG_APB2PSC_Msk));
}

/**
  * @brief  Configure PLL used for SYSCLK Domain
  * @param  Source This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_PLLSOURCE_HSI
  *         @arg @ref DDL_RCC_PLLSOURCE_HSE
  *         @arg @ref DDL_RCC_PLLSOURCE_HSE_DIV_2
  * @param  PLLMul This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_PLL_MUL_2
  *         @arg @ref DDL_RCC_PLL_MUL_3
  *         @arg @ref DDL_RCC_PLL_MUL_4
  *         @arg @ref DDL_RCC_PLL_MUL_5
  *         @arg @ref DDL_RCC_PLL_MUL_6
  *         @arg @ref DDL_RCC_PLL_MUL_7
  *         @arg @ref DDL_RCC_PLL_MUL_8
  *         @arg @ref DDL_RCC_PLL_MUL_9
  *         @arg @ref DDL_RCC_PLL_MUL_10
  *         @arg @ref DDL_RCC_PLL_MUL_11
  *         @arg @ref DDL_RCC_PLL_MUL_12
  *         @arg @ref DDL_RCC_PLL_MUL_13
  *         @arg @ref DDL_RCC_PLL_MUL_14
  *         @arg @ref DDL_RCC_PLL_MUL_15
  *         @arg @ref DDL_RCC_PLL_MUL_16
  *         @arg @ref DDL_RCC_PLL_MUL_17
  *         @arg @ref DDL_RCC_PLL_MUL_18
  *         @arg @ref DDL_RCC_PLL_MUL_19
  *         @arg @ref DDL_RCC_PLL_MUL_20
  *         @arg @ref DDL_RCC_PLL_MUL_21
  *         @arg @ref DDL_RCC_PLL_MUL_22
  *         @arg @ref DDL_RCC_PLL_MUL_23
  *         @arg @ref DDL_RCC_PLL_MUL_24
  *         @arg @ref DDL_RCC_PLL_MUL_25
  *         @arg @ref DDL_RCC_PLL_MUL_26
  *         @arg @ref DDL_RCC_PLL_MUL_27
  *         @arg @ref DDL_RCC_PLL_MUL_28
  *         @arg @ref DDL_RCC_PLL_MUL_29
  *         @arg @ref DDL_RCC_PLL_MUL_30
  *         @arg @ref DDL_RCC_PLL_MUL_31
  *         @arg @ref DDL_RCC_PLL_MUL_32
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_PLL_ConfigDomain_SYS(uint32_t Source, uint32_t PLLMul)
{
  MODIFY_REG(RCC->CFG, RCC_CFG_PLLSRCSEL | RCC_CFG_PLLHSEPSC | RCC_CFG_PLLMUL,
             (Source & (RCC_CFG_PLLSRCSEL | RCC_CFG_PLLHSEPSC)) | PLLMul);
}

/**
  * @brief  Configure PLL clock source
  * @param  PLLSource This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_PLLSOURCE_HSI
  *         @arg @ref DDL_RCC_PLLSOURCE_HSE
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_PLL_SetMainSource(uint32_t PLLSource)
{
  MODIFY_REG(RCC->CFG, RCC_CFG_PLLSRCSEL, PLLSource);
}

/**
  * @brief  Get the oscillator used as PLL clock source.
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_RCC_PLLSOURCE_HSI
  *         @arg @ref DDL_RCC_PLLSOURCE_HSE
  */
__STATIC_INLINE uint32_t DDL_RCC_PLL_GetMainSource(void)
{
  return (uint32_t)(READ_BIT(RCC->CFG, RCC_CFG_PLLSRCSEL));
}

/**
  * @brief  Get PLL multiplication Factor
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_RCC_PLL_MUL_2
  *         @arg @ref DDL_RCC_PLL_MUL_3
  *         @arg @ref DDL_RCC_PLL_MUL_4
  *         @arg @ref DDL_RCC_PLL_MUL_5
  *         @arg @ref DDL_RCC_PLL_MUL_6
  *         @arg @ref DDL_RCC_PLL_MUL_7
  *         @arg @ref DDL_RCC_PLL_MUL_8
  *         @arg @ref DDL_RCC_PLL_MUL_9
  *         @arg @ref DDL_RCC_PLL_MUL_10
  *         @arg @ref DDL_RCC_PLL_MUL_11
  *         @arg @ref DDL_RCC_PLL_MUL_12
  *         @arg @ref DDL_RCC_PLL_MUL_13
  *         @arg @ref DDL_RCC_PLL_MUL_14
  *         @arg @ref DDL_RCC_PLL_MUL_15
  *         @arg @ref DDL_RCC_PLL_MUL_16
  *         @arg @ref DDL_RCC_PLL_MUL_17
  *         @arg @ref DDL_RCC_PLL_MUL_18
  *         @arg @ref DDL_RCC_PLL_MUL_19
  *         @arg @ref DDL_RCC_PLL_MUL_20
  *         @arg @ref DDL_RCC_PLL_MUL_21
  *         @arg @ref DDL_RCC_PLL_MUL_22
  *         @arg @ref DDL_RCC_PLL_MUL_23
  *         @arg @ref DDL_RCC_PLL_MUL_24
  *         @arg @ref DDL_RCC_PLL_MUL_25
  *         @arg @ref DDL_RCC_PLL_MUL_26
  *         @arg @ref DDL_RCC_PLL_MUL_27
  *         @arg @ref DDL_RCC_PLL_MUL_28
  *         @arg @ref DDL_RCC_PLL_MUL_29
  *         @arg @ref DDL_RCC_PLL_MUL_30
  *         @arg @ref DDL_RCC_PLL_MUL_31
  *         @arg @ref DDL_RCC_PLL_MUL_32
  */
__STATIC_INLINE uint32_t DDL_RCC_PLL_GetMultiplicator(void)
{
  return (uint32_t)(READ_BIT(RCC->CFG, RCC_CFG_PLLMUL));
}

/**
  * @brief  Get PREDIV1 division factor for the main PLL
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_RCC_PREDIV_DIV_1
  *         @arg @ref DDL_RCC_PREDIV_DIV_2
  */
__STATIC_INLINE uint32_t DDL_RCC_PLL_GetPrediv(void)
{
  return (uint32_t)(READ_BIT(RCC->CFG, RCC_CFG_PLLHSEPSC));
}

/**
  * @brief  Enable PLL Lock Delay.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_PLL_EnableLockDelay(void)
{
  SET_BIT(RCC->CFG, RCC_CFG_PLLDLY);
}

/**
  * @brief  Disable PLL Lock Delay.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_PLL_DisableLockDelay(void)
{
  CLEAR_BIT(RCC->CFG, RCC_CFG_PLLDLY);
}

/**
  * @brief  Check if PLL Lock Delay is enabled.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_PLL_IsEnabledLockDelay(void)
{
  return (READ_BIT(RCC->CFG, RCC_CFG_PLLDLY) == RCC_CFG_PLLDLY);
}

/**
  * @brief  Configure MCOx
  * @param  MCOxSource This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_MCOSOURCE_NOCLOCK
  *         @arg @ref DDL_RCC_MCOSOURCE_HCLK
  *         @arg @ref DDL_RCC_MCOSOURCE_LSI
  *         @arg @ref DDL_RCC_MCOSOURCE_LSE
  *         @arg @ref DDL_RCC_MCOSOURCE_SYSCLK
  *         @arg @ref DDL_RCC_MCOSOURCE_HSI
  *         @arg @ref DDL_RCC_MCOSOURCE_HSE
  *         @arg @ref DDL_RCC_MCOSOURCE_PLLCLK
  * @param  MCOxPrescaler This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_MCO_DIV_1
  *         @arg @ref DDL_RCC_MCO_DIV_2
  *         @arg @ref DDL_RCC_MCO_DIV_3
  *         @arg @ref DDL_RCC_MCO_DIV_4
  *         @arg @ref DDL_RCC_MCO_DIV_5
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_ConfigMCO(uint32_t MCOxSource, uint32_t MCOxPrescaler)
{
  MODIFY_REG(RCC->CFG, (RCC_CFG_MCOSEL) | (RCC_CFG_MCOPRE),  (MCOxSource) | (MCOxPrescaler));
}

/**
  * @brief  Set peripheral's clock source.
  * @param  Peripheral This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_SYS_PERIPHERAL_USART0
  *         @arg @ref DDL_RCC_SYS_PERIPHERAL_USART1
  *         @arg @ref DDL_RCC_SYS_PERIPHERAL_I2C0
  *         @arg @ref DDL_RCC_SYS_PERIPHERAL_I2C1
  * @param  Source This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_SYS_USART0_CLKSOURCE_PCLK1
  *         @arg @ref DDL_RCC_SYS_USART0_CLKSOURCE_SYSCLK
  *         @arg @ref DDL_RCC_SYS_USART0_CLKSOURCE_LSECLK
  *         @arg @ref DDL_RCC_SYS_USART0_CLKSOURCE_HSICLK
  *         @arg @ref DDL_RCC_SYS_USART1_CLKSOURCE_PCLK2
  *         @arg @ref DDL_RCC_SYS_USART1_CLKSOURCE_SYSCLK
  *         @arg @ref DDL_RCC_SYS_USART1_CLKSOURCE_LSECLK
  *         @arg @ref DDL_RCC_SYS_USART1_CLKSOURCE_HSICLK
  *         @arg @ref DDL_RCC_SYS_I2C0_CLKSOURCE_HSICLK
  *         @arg @ref DDL_RCC_SYS_I2C0_CLKSOURCE_SYSCLK
  *         @arg @ref DDL_RCC_SYS_I2C1_CLKSOURCE_HSICLK
  *         @arg @ref DDL_RCC_SYS_I2C1_CLKSOURCE_SYSCLK
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_SetPeripheralClockSource(uint32_t Peripheral, uint32_t Source)
{
  MODIFY_REG(RCC->CFG2,
    ((Peripheral < RCC_CFG2_I2C0SEL_Pos ? DDL_RCC_SYS_PERIPHERAL_USART_BITWIDTH_MASK : DDL_RCC_SYS_PERIPHERAL_I2C_BITWIDTH_MASK) << Peripheral),
      Source);
}

/**
  * @brief  Get peripheral's clock source
  * @param  Peripheral This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_SYS_PERIPHERAL_USART0
  *         @arg @ref DDL_RCC_SYS_PERIPHERAL_USART1
  *         @arg @ref DDL_RCC_SYS_PERIPHERAL_I2C0
  *         @arg @ref DDL_RCC_SYS_PERIPHERAL_I2C1
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_RCC_SYS_USART0_CLKSOURCE_PCLK1
  *         @arg @ref DDL_RCC_SYS_USART0_CLKSOURCE_SYSCLK
  *         @arg @ref DDL_RCC_SYS_USART0_CLKSOURCE_LSECLK
  *         @arg @ref DDL_RCC_SYS_USART0_CLKSOURCE_HSICLK
  *         @arg @ref DDL_RCC_SYS_USART1_CLKSOURCE_PCLK2
  *         @arg @ref DDL_RCC_SYS_USART1_CLKSOURCE_SYSCLK
  *         @arg @ref DDL_RCC_SYS_USART1_CLKSOURCE_LSECLK
  *         @arg @ref DDL_RCC_SYS_USART1_CLKSOURCE_HSICLK
  *         @arg @ref DDL_RCC_SYS_I2C0_CLKSOURCE_HSICLK
  *         @arg @ref DDL_RCC_SYS_I2C0_CLKSOURCE_SYSCLK
  *         @arg @ref DDL_RCC_SYS_I2C1_CLKSOURCE_HSICLK
  *         @arg @ref DDL_RCC_SYS_I2C1_CLKSOURCE_SYSCLK
  */
__STATIC_INLINE uint32_t DDL_RCC_GetPeripheralClockSource(uint32_t Peripheral)
{
  return (uint32_t)(READ_BIT(RCC->CFG2,
     ((Peripheral < RCC_CFG2_I2C0SEL_Pos ? DDL_RCC_SYS_PERIPHERAL_USART_BITWIDTH_MASK : DDL_RCC_SYS_PERIPHERAL_I2C_BITWIDTH_MASK) << Peripheral)));
}

/**
  * @brief  Set ADC clock prescaler
  * @param  ClockDiv This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_SYS_ADC_CLOCK_DIV2
  *         @arg @ref DDL_RCC_SYS_ADC_CLOCK_DIV4
  *         @arg @ref DDL_RCC_SYS_ADC_CLOCK_DIV8
  *         @arg @ref DDL_RCC_SYS_ADC_CLOCK_DIV16
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_SetADCClockDiv(uint32_t ClockDiv)
{
  MODIFY_REG(RCC->CFG2, RCC_CFG2_ADCPRE, ClockDiv);
}

/**
  * @brief  Get ADC clock prescaler
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_RCC_SYS_ADC_CLOCK_DIV2
  *         @arg @ref DDL_RCC_SYS_ADC_CLOCK_DIV4
  *         @arg @ref DDL_RCC_SYS_ADC_CLOCK_DIV8
  *         @arg @ref DDL_RCC_SYS_ADC_CLOCK_DIV16
  */
__STATIC_INLINE uint32_t DDL_RCC_GetADCClockDiv(void)
{
  return (uint32_t)(READ_BIT(RCC->CFG2, RCC_CFG2_ADCPRE));
}

/**
  * @brief  Check if LSI ready interrupt occurred or not
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_LSIRDY(void)
{
  return (READ_BIT(RCC->INT, RCC_INT_LSIRDYFLG) == (RCC_INT_LSIRDYFLG));
}

/**
  * @brief  Check if LSE ready interrupt occurred or not
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_LSERDY(void)
{
  return (READ_BIT(RCC->INT, RCC_INT_LSERDYFLG) == (RCC_INT_LSERDYFLG));
}

/**
  * @brief  Check if HSI ready interrupt occurred or not
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_HSIRDY(void)
{
  return (READ_BIT(RCC->INT, RCC_INT_HSIRDYFLG) == (RCC_INT_HSIRDYFLG));
}

/**
  * @brief  Check if HSE ready interrupt occurred or not
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_HSERDY(void)
{
  return (READ_BIT(RCC->INT, RCC_INT_HSERDYFLG) == (RCC_INT_HSERDYFLG));
}

/**
  * @brief  Check if PLL ready interrupt occurred or not
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_PLLRDY(void)
{
  return (READ_BIT(RCC->INT, RCC_INT_PLLRDYFLG) == (RCC_INT_PLLRDYFLG));
}

/**
  * @brief  Check if PVD interrupt occurred or not
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_PVD(void)
{
  return (READ_BIT(RCC->INT, RCC_INT_PVDFLG) == (RCC_INT_PVDFLG));
}

/**
  * @brief  Check if PLLClock security system interrupt occurred or not
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_PLLCSS(void)
{
  return (READ_BIT(RCC->INT, RCC_INT_CSSLOLFLG) == (RCC_INT_CSSLOLFLG));
}

/**
  * @brief  Check if HSEClock security system interrupt occurred or not
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_HSECSS(void)
{
  return (READ_BIT(RCC->INT, RCC_INT_CSSLOCFLG) == (RCC_INT_CSSLOCFLG));
}


/**
  * @brief  Enable LSI ready interrupt
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_EnableIT_LSIRDY(void)
{
  SET_BIT(RCC->INT, RCC_INT_LSIRDYEN);
}

/**
  * @brief  Enable LSE ready interrupt
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_EnableIT_LSERDY(void)
{
  SET_BIT(RCC->INT, RCC_INT_LSERDYEN);
}

/**
  * @brief  Enable HSI ready interrupt
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_EnableIT_HSIRDY(void)
{
  SET_BIT(RCC->INT, RCC_INT_HSIRDYEN);
}

/**
  * @brief  Enable HSE ready interrupt
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_EnableIT_HSERDY(void)
{
  SET_BIT(RCC->INT, RCC_INT_HSERDYEN);
}

/**
  * @brief  Enable PLL ready interrupt
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_EnableIT_PLLRDY(void)
{
  SET_BIT(RCC->INT, RCC_INT_PLLRDYEN);
}

/**
  * @brief  Enable PVD interrupt
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_EnableIT_PVD(void)
{
  SET_BIT(RCC->INT, RCC_INT_PVDEN);
}


/**
  * @brief  Disable LSI ready interrupt
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_DisableIT_LSIRDY(void)
{
  CLEAR_BIT(RCC->INT, RCC_INT_LSIRDYEN);
}

/**
  * @brief  Disable LSE ready interrupt
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_DisableIT_LSERDY(void)
{
  CLEAR_BIT(RCC->INT, RCC_INT_LSERDYEN);
}

/**
  * @brief  Disable HSI ready interrupt
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_DisableIT_HSIRDY(void)
{
  CLEAR_BIT(RCC->INT, RCC_INT_HSIRDYEN);
}

/**
  * @brief  Disable HSE ready interrupt.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_DisableIT_HSERDY(void)
{
  CLEAR_BIT(RCC->INT, RCC_INT_HSERDYEN);
}

/**
  * @brief  Disable PLL ready interrupt
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_DisableIT_PLLRDY(void)
{
  CLEAR_BIT(RCC->INT, RCC_INT_PLLRDYEN);
}

/**
  * @brief  Disable PVD interrupt
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_DisableIT_PVD(void)
{
  CLEAR_BIT(RCC->INT, RCC_INT_PVDEN);
}

/**
  * @brief  Checks if LSI ready interrupt source is enabled or disabled.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsEnabledIT_LSIRDY(void)
{
  return (READ_BIT(RCC->INT, RCC_INT_LSIRDYEN) == (RCC_INT_LSIRDYEN));
}

/**
  * @brief  Checks if LSE ready interrupt source is enabled or disabled.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsEnabledIT_LSERDY(void)
{
  return (READ_BIT(RCC->INT, RCC_INT_LSERDYEN) == (RCC_INT_LSERDYEN));
}

/**
  * @brief  Checks if HSI ready interrupt source is enabled or disabled.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsEnabledIT_HSIRDY(void)
{
  return (READ_BIT(RCC->INT, RCC_INT_HSIRDYEN) == (RCC_INT_HSIRDYEN));
}

/**
  * @brief  Checks if HSE ready interrupt source is enabled or disabled.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsEnabledIT_HSERDY(void)
{
  return (READ_BIT(RCC->INT, RCC_INT_HSERDYEN) == (RCC_INT_HSERDYEN));
}

/**
  * @brief  Checks if PLL ready interrupt source is enabled or disabled.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsEnabledIT_PLLRDY(void)
{
  return (READ_BIT(RCC->INT, RCC_INT_PLLRDYEN) == (RCC_INT_PLLRDYEN));
}

/**
  * @brief  Checks if PVD interrupt source is enabled or disabled.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsEnabledIT_PVD(void)
{
  return (READ_BIT(RCC->INT, RCC_INT_PVDEN) == (RCC_INT_PVDEN));
}


/**
  * @brief  Clear LSI ready interrupt flag
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_ClearFlag_LSIRDY(void)
{
  MODIFY_REG(RCC->INT, DDL_RCC_CLEARBIT_W1MASK, RCC_INT_LSIRDYCLR);
}

/**
  * @brief  Clear LSE ready interrupt flag
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_ClearFlag_LSERDY(void)
{
  MODIFY_REG(RCC->INT, DDL_RCC_CLEARBIT_W1MASK, RCC_INT_LSERDYCLR);
}

/**
  * @brief  Clear HSI ready interrupt flag
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_ClearFlag_HSIRDY(void)
{
  MODIFY_REG(RCC->INT, DDL_RCC_CLEARBIT_W1MASK, RCC_INT_HSIRDYCLR);
}

/**
  * @brief  Clear HSE ready interrupt flag
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_ClearFlag_HSERDY(void)
{
  MODIFY_REG(RCC->INT, DDL_RCC_CLEARBIT_W1MASK, RCC_INT_HSERDYCLR);
}

/**
  * @brief  Clear PLL ready interrupt flag
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_ClearFlag_PLLRDY(void)
{
  MODIFY_REG(RCC->INT, DDL_RCC_CLEARBIT_W1MASK, RCC_INT_PLLRDYCLR);
}

/**
  * @brief  Clear PVD interrupt flag
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_ClearFlag_PVD(void)
{
  MODIFY_REG(RCC->INT, DDL_RCC_CLEARBIT_W1MASK, RCC_INT_PVDCLR);
}

/**
  * @brief  Clear Clock security system interrupt flag
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_ClearFlag_HSECSS(void)
{
  MODIFY_REG(RCC->INT, DDL_RCC_CLEARBIT_W1MASK, RCC_INT_CSSLOCCLR);
}

/**
  * @brief  Clear PLLClock security system interrupt flag
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_ClearFlag_PLLCSS(void)
{
  MODIFY_REG(RCC->INT, DDL_RCC_CLEARBIT_W1MASK, RCC_INT_CSSLOLCLR);
}

/**
  * @brief  Set RTC Clock Source
  * @param  Source This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_RTC_CLKSOURCE_NONE
  *         @arg @ref DDL_RCC_RTC_CLKSOURCE_LSE
  *         @arg @ref DDL_RCC_RTC_CLKSOURCE_LSI
  *         @arg @ref DDL_RCC_RTC_CLKSOURCE_HSE_DIV_32
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_SetRTCClockSource(uint32_t Source)
{
  MODIFY_REG(RCC->CTRL2, RCC_CTRL2_RTCSRCSEL, Source);
}

/**
  * @brief  Get RTC Clock Source
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_RCC_RTC_CLKSOURCE_NONE
  *         @arg @ref DDL_RCC_RTC_CLKSOURCE_LSE
  *         @arg @ref DDL_RCC_RTC_CLKSOURCE_LSI
  *         @arg @ref DDL_RCC_RTC_CLKSOURCE_HSE_DIV_32
  */
__STATIC_INLINE uint32_t DDL_RCC_GetRTCClockSource(void)
{
  return (uint32_t)(READ_BIT(RCC->CTRL2, RCC_CTRL2_RTCSRCSEL));
}

/**
  * @brief  Enable RTC
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_EnableRTC(void)
{
  SET_BIT(RCC->CTRL2, RCC_CTRL2_RTCCLKEN);
}

/**
  * @brief  Disable RTC
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_DisableRTC(void)
{
  CLEAR_BIT(RCC->CTRL2, RCC_CTRL2_RTCCLKEN);
}

/**
  * @brief  Check if RTC has been enabled or not
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsEnabledRTC(void)
{
  return (READ_BIT(RCC->CTRL2, RCC_CTRL2_RTCCLKEN) == (RCC_CTRL2_RTCCLKEN));
}

/**
  * @brief  Reset RTC
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_ForceBackupDomainReset(void)
{
  SET_BIT(RCC->CTRL2, RCC_CTRL2_RTCRST);
}

/**
  * @brief  Release RTC reset
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_ReleaseBackupDomainReset(void)
{
  CLEAR_BIT(RCC->CTRL2, RCC_CTRL2_RTCRST);
}

/**
  * @brief  Set LSE Clock Measure Channel Selection
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_RCC_LSECLK_MEASURE_CHANNEL_NONE
  *         @arg @ref DDL_RCC_LSECLK_MEASURE_CHANNEL_GTMR0
  *         @arg @ref DDL_RCC_LSECLK_MEASURE_CHANNEL_GTMR1
  *         @arg @ref DDL_RCC_LSECLK_MEASURE_CHANNEL_GTMR2
  *         @arg @ref DDL_RCC_LSECLK_MEASURE_CHANNEL_GTMR3
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_SetLSECLKMeasureChannelSel(uint32_t Channel)
{
  MODIFY_REG(RCC->CTRL2, RCC_CTRL2_LSEMESSEL, Channel);
}

/**
  * @brief  Get LSE Clock Measure Channel Selection
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_RCC_LSECLK_MEASURE_CHANNEL_NONE
  *         @arg @ref DDL_RCC_LSECLK_MEASURE_CHANNEL_GTMR0
  *         @arg @ref DDL_RCC_LSECLK_MEASURE_CHANNEL_GTMR1
  *         @arg @ref DDL_RCC_LSECLK_MEASURE_CHANNEL_GTMR2
  *         @arg @ref DDL_RCC_LSECLK_MEASURE_CHANNEL_GTMR3
  */
__STATIC_INLINE uint32_t DDL_RCC_GetLSECLKMeasureChannelSel(void)
{
  return (uint32_t)(READ_BIT(RCC->CTRL2, RCC_CTRL2_LSEMESSEL));
}

/**
  * @brief  Enable PVD reset
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_EnablePVDRST(void)
{
  SET_BIT(RCC->CSTS, RCC_CSTS_PVDRSTEN);
}

/**
  * @brief  Disable PVD reset
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_DisablePVDRST(void)
{
  CLEAR_BIT(RCC->CSTS, RCC_CSTS_PVDRSTEN);
}

/**
  * @brief  Check if PVD reset is enabled or not
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsEnabledPVDRST(void)
{
  return (READ_BIT(RCC->CSTS, RCC_CSTS_PVDRSTEN) == (RCC_CSTS_PVDRSTEN));
}

/**
  * @brief  Enable Lockup reset
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_EnableLOCKUPRST(void)
{
  SET_BIT(RCC->CSTS, RCC_CSTS_LOCKUPRSTEN);
}

/**
  * @brief  Disable Lockup reset
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_DisableLOCKUPRST(void)
{
  CLEAR_BIT(RCC->CSTS, RCC_CSTS_LOCKUPRSTEN);
}

/**
  * @brief  Check if Lockup reset is enabled or not
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsEnabledLOCKUPRST(void)
{
  return (READ_BIT(RCC->CSTS, RCC_CSTS_LOCKUPRSTEN) == (RCC_CSTS_LOCKUPRSTEN));
}

/**
  * @brief  Enable Option Byte loader reset
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_EnableOBLRST(void)
{
  SET_BIT(RCC->CSTS, RCC_CSTS_OBLRSTEN);
}

/**
  * @brief  Disable Option Byte loader reset
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_DisableOBLRST(void)
{
  CLEAR_BIT(RCC->CSTS, RCC_CSTS_OBLRSTEN);
}

/**
  * @brief  Check if Option Byte loader reset is enabled or not
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsEnabledOBLRST(void)
{
  return (READ_BIT(RCC->CSTS, RCC_CSTS_OBLRSTEN) == (RCC_CSTS_OBLRSTEN));
}

/**
  * @brief  Check if RCC flag PVD reset is set or not.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_PVDRST(void)
{
  return (READ_BIT(RCC->CSTS, RCC_CSTS_PVDRSTFLG) == (RCC_CSTS_PVDRSTFLG));
}

/**
  * @brief  Check if RCC flag Lockup reset is set or not.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_LOCKUPRST(void)
{
  return (READ_BIT(RCC->CSTS, RCC_CSTS_LOCKUPRSTFLG) == (RCC_CSTS_LOCKUPRSTFLG));
}

/**
  * @brief  Check if RCC flag Option Byte loader reset is set or not.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_OBLRST(void)
{
  return (READ_BIT(RCC->CSTS, RCC_CSTS_OBLRSTFLG) == (RCC_CSTS_OBLRSTFLG));
}

/**
  * @brief  Clear the reset flags.
  * @retval None
  */
__STATIC_INLINE void DDL_RCC_ClearResetFlags(void)
{
  SET_BIT(RCC->CSTS, RCC_CSTS_RSTFLGCLR);
}

/**
  * @brief  Check if RCC flag Remap reset is set or not.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_REMAPRST(void)
{
  return (READ_BIT(RCC->CSTS, RCC_CSTS_REMAPRSTFLG) == (RCC_CSTS_REMAPRSTFLG));
}

/**
  * @brief  Check if RCC flag Pin reset is set or not.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_PINRST(void)
{
  return (READ_BIT(RCC->CSTS, RCC_CSTS_NRSTFLG) == (RCC_CSTS_NRSTFLG));
}

/**
  * @brief  Check if RCC flag POR/PDR reset is set or not.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_PORRST(void)
{
  return (READ_BIT(RCC->CSTS, RCC_CSTS_PODRSTFLG) == (RCC_CSTS_PODRSTFLG));
}

/**
  * @brief  Check if RCC flag Software reset is set or not.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_SFTRST(void)
{
  return (READ_BIT(RCC->CSTS, RCC_CSTS_SWRSTFLG) == (RCC_CSTS_SWRSTFLG));
}

/**
  * @brief  Check if RCC flag Independent Watchdog reset is set or not.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_IWDTRST(void)
{
  return (READ_BIT(RCC->CSTS, RCC_CSTS_IWDTRSTFLG) == (RCC_CSTS_IWDTRSTFLG));
}

/**
  * @brief  Check if RCC flag Window Watchdog reset is set or not.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_WWDTRST(void)
{
  return (READ_BIT(RCC->CSTS, RCC_CSTS_WWDTRSTFLG) == (RCC_CSTS_WWDTRSTFLG));
}

/**
  * @brief  Check if RCC flag Low Power reset is set or not.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_RCC_IsActiveFlag_LPWRRST(void)
{
  return (READ_BIT(RCC->CSTS, RCC_CSTS_LPWRRSTFLG) == (RCC_CSTS_LPWRRSTFLG));
}

#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup RCC_DDL_EF_Init Initialisation and deinitialisation functions
  * @{
  */
ErrorStatus DDL_RCC_DeInit(void);

/**
  * @}
  */
/** @defgroup RCC_DDL_EF_Update_CLOCKs_Freq Update system and peripherals clocks frequency functions
  * @{
  */
void DDL_RCC_GetSystemClocksFreq(DDL_RCC_ClocksTypeDef *RCC_Clocks);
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

#endif /* defined(RCC) */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* G32F401_DDL_RCC_H */


