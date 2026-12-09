/**
  *
  * @file    g32f401_ddl_bus.h
  * @brief   Header file of BUS DDL module.
  * @version V1.0.0
  * @date    2026-10-15

  @verbatim
                      ##### RCC Limitations #####
  ==============================================================================
    [..]
      A delay between an RCC peripheral clock enable and the effective peripheral
      enabling should be taken into account in order to manage the peripheral read/write
      from/to registers.
      (+) This delay depends on the peripheral mapping.
        (++) AHB & APB peripherals, 1 dummy read is necessary

    [..]
      Workarounds:
      (#) For AHB & APB peripherals, a dummy read to the peripheral register has been
          inserted in each DDL_{BUS}_GRP{x}_EnableClock() function.

  @endverbatim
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
#ifndef G32F401_DDL_BUS_H
#define G32F401_DDL_BUS_H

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

/** @defgroup BUS_DDL BUS
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
/** @defgroup BUS_DDL_Exported_Constants BUS Exported Constants
  * @{
  */

/** @defgroup BUS_DDL_EC_AHB_GRP1_PERIPH  AHB GRP1 PERIPH
  * @{
  */
#define DDL_AHB_GRP1_PERIPH_ALL       0xFFFFFFFFU
#define DDL_AHB_GRP1_PERIPH_GPIOA     RCC_AHBCLKEN_PAEN
#define DDL_AHB_GRP1_PERIPH_GPIOB     RCC_AHBCLKEN_PBEN
#define DDL_AHB_GRP1_PERIPH_GPIOC     RCC_AHBCLKEN_PCEN
#define DDL_AHB_GRP1_PERIPH_GPIOD     RCC_AHBCLKEN_PDEN
#define DDL_AHB_GRP1_PERIPH_ADC       RCC_AHBCLKEN_ADCEN
#define DDL_AHB_GRP1_PERIPH_CRC       RCC_AHBCLKEN_CRCEN
#define DDL_AHB_GRP1_PERIPH_DMA       RCC_AHBCLKEN_DMAEN

/* Only low power AHB peripherals are available */
#define DDL_AHB_GRP1_PERIPH_FLASH     RCC_LPAHBCLKEN_FMCEN
#define DDL_AHB_GRP1_PERIPH_SRAM      RCC_LPAHBCLKEN_SRAMEN

/**
  * @}
  */


/** @defgroup BUS_DDL_EC_APB1_GRP1_PERIPH  APB1 GRP1 PERIPH
  * @{
  */
#define DDL_APB1_GRP1_PERIPH_ALL      0xFFFFFFFFU
#define DDL_APB1_GRP1_PERIPH_GTMR0    RCC_APB1CLKEN_GTMR0EN
#define DDL_APB1_GRP1_PERIPH_GTMR1    RCC_APB1CLKEN_GTMR1EN
#define DDL_APB1_GRP1_PERIPH_GTMR2    RCC_APB1CLKEN_GTMR2EN
#define DDL_APB1_GRP1_PERIPH_GTMR3    RCC_APB1CLKEN_GTMR3EN
#define DDL_APB1_GRP1_PERIPH_BTMR0    RCC_APB1CLKEN_BTMR0EN
#define DDL_APB1_GRP1_PERIPH_BTMR1    RCC_APB1CLKEN_BTMR1EN
#define DDL_APB1_GRP1_PERIPH_IWDT     RCC_APB1CLKEN_IWDTEN
#define DDL_APB1_GRP1_PERIPH_WWDT     RCC_APB1CLKEN_WWDTEN
#define DDL_APB1_GRP1_PERIPH_SPI0     RCC_APB1CLKEN_SPI0EN
#define DDL_APB1_GRP1_PERIPH_USART0   RCC_APB1CLKEN_USART0EN
#define DDL_APB1_GRP1_PERIPH_UART0    RCC_APB1CLKEN_UART0EN
#define DDL_APB1_GRP1_PERIPH_I2C0     RCC_APB1CLKEN_I2C0EN
#define DDL_APB1_GRP1_PERIPH_I2C1     RCC_APB1CLKEN_I2C1EN
#define DDL_APB1_GRP1_PERIPH_CAN      RCC_APB1CLKEN_CANEN
#define DDL_APB1_GRP1_PERIPH_PMU      RCC_APB1CLKEN_PMUEN
/**
  * @}
  */

/** @defgroup BUS_DDL_EC_APB2_GRP1_PERIPH  APB2 GRP1 PERIPH
  * @{
  */
#define DDL_APB2_GRP1_PERIPH_ALL      0xFFFFFFFFU
#define DDL_APB2_GRP1_PERIPH_SYSCFG   RCC_APB2CLKEN_SYSCFGEN
#define DDL_APB2_GRP1_PERIPH_OPAMP    RCC_APB2CLKEN_OPAMPEN
#define DDL_APB2_GRP1_PERIPH_COMP0    RCC_APB2CLKEN_COMP0EN
#define DDL_APB2_GRP1_PERIPH_COMP123  RCC_APB2CLKEN_COMP123EN
#define DDL_APB2_GRP1_PERIPH_ATMR     RCC_APB2CLKEN_ATMREN
#define DDL_APB2_GRP1_PERIPH_SPI1     RCC_APB2CLKEN_SPI1EN
#define DDL_APB2_GRP1_PERIPH_USART1   RCC_APB2CLKEN_USART1EN
#define DDL_APB2_GRP1_PERIPH_UART1    RCC_APB2CLKEN_UART1EN
/**
  * @}
  */

/**
  * @}
  */

/* Exported macro ------------------------------------------------------------*/
/* Exported functions --------------------------------------------------------*/
/** @defgroup BUS_DDL_Exported_Functions BUS Exported Functions
  * @{
  */

/** @defgroup BUS_DDL_EF_AHB AHB
  * @{
  */

/**
  * @brief  Enable AHB peripherals clock.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOA
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOB
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOD
  *         @arg @ref DDL_AHB_GRP1_PERIPH_ADC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_CRC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_DMA
  * @retval None
*/
__STATIC_INLINE void DDL_AHB_GRP1_EnableClock(uint32_t Periphs)
{
  __IO uint32_t tmpreg;
  SET_BIT(RCC->AHBCLKEN, Periphs);
  /* Delay after an RCC peripheral clock enabling */
  tmpreg = READ_BIT(RCC->AHBCLKEN, Periphs);
  (void)tmpreg;
}

/**
  * @brief  Check if AHB peripheral clock is enabled or not
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOA
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOB
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOD
  *         @arg @ref DDL_AHB_GRP1_PERIPH_ADC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_CRC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_DMA
  * @retval State of Periphs (1 or 0).
*/
__STATIC_INLINE uint32_t DDL_AHB_GRP1_IsEnabledClock(uint32_t Periphs)
{
  return (READ_BIT(RCC->AHBCLKEN, Periphs) == Periphs);
}

/**
  * @brief  Disable AHB peripherals clock.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOA
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOB
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOD
  *         @arg @ref DDL_AHB_GRP1_PERIPH_ADC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_CRC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_DMA
  * @retval None
*/
__STATIC_INLINE void DDL_AHB_GRP1_DisableClock(uint32_t Periphs)
{
  CLEAR_BIT(RCC->AHBCLKEN, Periphs);
}

/**
  * @brief  Force AHB peripherals reset.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOA
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOB
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOD
  *         @arg @ref DDL_AHB_GRP1_PERIPH_ADC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_CRC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_DMA
  * @retval None
*/
__STATIC_INLINE void DDL_AHB_GRP1_ForceReset(uint32_t Periphs)
{
  SET_BIT(RCC->AHBRST, Periphs);
}

/**
  * @brief  Release AHB peripherals reset.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOA
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOB
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOD
  *         @arg @ref DDL_AHB_GRP1_PERIPH_ADC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_CRC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_DMA
  * @retval None
*/
__STATIC_INLINE void DDL_AHB_GRP1_ReleaseReset(uint32_t Periphs)
{
  CLEAR_BIT(RCC->AHBRST, Periphs);
}


/**
  * @brief  Enable AHB peripherals clock in low-power mode.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOA
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOB
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOD
  *         @arg @ref DDL_AHB_GRP1_PERIPH_ADC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_CRC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_DMA
  *         @arg @ref DDL_AHB_GRP1_PERIPH_FLASH
  *         @arg @ref DDL_AHB_GRP1_PERIPH_SRAM
  * @retval None
*/
__STATIC_INLINE void DDL_AHB_GRP1_EnableClockLowPower(uint32_t Periphs)
{
  __IO uint32_t tmpreg;
  SET_BIT(RCC->LPAHBCLKEN, Periphs);
  /* Delay after an RCC peripheral clock enabling */
  tmpreg = READ_BIT(RCC->LPAHBCLKEN, Periphs);
  (void)tmpreg;
}

/**
  * @brief  Check if AHB peripheral clock in low-power mode is enabled or not
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOA
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOB
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOD
  *         @arg @ref DDL_AHB_GRP1_PERIPH_ADC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_CRC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_DMA
  *         @arg @ref DDL_AHB_GRP1_PERIPH_FLASH
  *         @arg @ref DDL_AHB_GRP1_PERIPH_SRAM
  * @retval State of Periphs (1 or 0).
*/
__STATIC_INLINE uint32_t DDL_AHB_GRP1_IsEnabledClockLowPower(uint32_t Periphs)
{
  return (READ_BIT(RCC->LPAHBCLKEN, Periphs) == Periphs);
}

/**
  * @brief  Disable AHB peripherals clock in low-power mode.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOA
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOB
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_GPIOD
  *         @arg @ref DDL_AHB_GRP1_PERIPH_ADC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_CRC
  *         @arg @ref DDL_AHB_GRP1_PERIPH_DMA
  *         @arg @ref DDL_AHB_GRP1_PERIPH_FLASH
  *         @arg @ref DDL_AHB_GRP1_PERIPH_SRAM
  * @retval None
*/
__STATIC_INLINE void DDL_AHB_GRP1_DisableClockLowPower(uint32_t Periphs)
{
  CLEAR_BIT(RCC->LPAHBCLKEN, Periphs);
}

/**
  * @}
  */


/** @defgroup BUS_DDL_EF_APB1 APB1
  * @{
  */

/**
  * @brief  Enable APB1 peripherals clock.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR2
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR3
  *         @arg @ref DDL_APB1_GRP1_PERIPH_BTMR0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_BTMR1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_IWDT
  *         @arg @ref DDL_APB1_GRP1_PERIPH_WWDT
  *         @arg @ref DDL_APB1_GRP1_PERIPH_SPI0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_USART0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_UART0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_I2C0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_I2C1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_CAN
  *         @arg @ref DDL_APB1_GRP1_PERIPH_PMU
  * @retval None
*/
__STATIC_INLINE void DDL_APB1_GRP1_EnableClock(uint32_t Periphs)
{
  __IO uint32_t tmpreg;
  SET_BIT(RCC->APB1CLKEN, Periphs);
  /* Delay after an RCC peripheral clock enabling */
  tmpreg = READ_BIT(RCC->APB1CLKEN, Periphs);
  (void)tmpreg;
}

/**
  * @brief  Check if APB1 peripheral clock is enabled or not
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR2
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR3
  *         @arg @ref DDL_APB1_GRP1_PERIPH_BTMR0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_BTMR1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_IWDT
  *         @arg @ref DDL_APB1_GRP1_PERIPH_WWDT
  *         @arg @ref DDL_APB1_GRP1_PERIPH_SPI0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_USART0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_UART0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_I2C0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_I2C1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_CAN
  *         @arg @ref DDL_APB1_GRP1_PERIPH_PMU
  * @retval State of Periphs (1 or 0).
*/
__STATIC_INLINE uint32_t DDL_APB1_GRP1_IsEnabledClock(uint32_t Periphs)
{
  return (READ_BIT(RCC->APB1CLKEN, Periphs) == Periphs);
}

/**
  * @brief  Disable APB1 peripherals clock.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR2
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR3
  *         @arg @ref DDL_APB1_GRP1_PERIPH_BTMR0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_BTMR1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_WWDT
  *         @arg @ref DDL_APB1_GRP1_PERIPH_SPI0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_USART0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_UART0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_I2C0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_I2C1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_CAN
  *         @arg @ref DDL_APB1_GRP1_PERIPH_PMU
  * @retval None
*/
__STATIC_INLINE void DDL_APB1_GRP1_DisableClock(uint32_t Periphs)
{
  CLEAR_BIT(RCC->APB1CLKEN, Periphs);
}

/**
  * @brief  Force APB1 peripherals reset.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR2
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR3
  *         @arg @ref DDL_APB1_GRP1_PERIPH_BTMR0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_BTMR1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_WWDT
  *         @arg @ref DDL_APB1_GRP1_PERIPH_SPI0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_USART0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_UART0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_I2C0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_I2C1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_CAN
  *         @arg @ref DDL_APB1_GRP1_PERIPH_PMU
  * @retval None
*/
__STATIC_INLINE void DDL_APB1_GRP1_ForceReset(uint32_t Periphs)
{
  SET_BIT(RCC->APB1RST, Periphs);
}

/**
  * @brief  Release APB1 peripherals reset.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR2
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR3
  *         @arg @ref DDL_APB1_GRP1_PERIPH_BTMR0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_BTMR1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_WWDT
  *         @arg @ref DDL_APB1_GRP1_PERIPH_SPI0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_USART0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_UART0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_I2C0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_I2C1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_CAN
  *         @arg @ref DDL_APB1_GRP1_PERIPH_PMU
  * @retval None
*/
__STATIC_INLINE void DDL_APB1_GRP1_ReleaseReset(uint32_t Periphs)
{
  CLEAR_BIT(RCC->APB1RST, Periphs);
}

/**
  * @brief  Enable APB1 peripherals clock in low-power mode.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR2
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR3
  *         @arg @ref DDL_APB1_GRP1_PERIPH_BTMR0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_BTMR1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_IWDT
  *         @arg @ref DDL_APB1_GRP1_PERIPH_WWDT
  *         @arg @ref DDL_APB1_GRP1_PERIPH_SPI0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_USART0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_UART0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_I2C0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_I2C1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_CAN
  *         @arg @ref DDL_APB1_GRP1_PERIPH_PMU
  * @retval None
*/
__STATIC_INLINE void DDL_APB1_GRP1_EnableClockLowPower(uint32_t Periphs)
{
  __IO uint32_t tmpreg;
  SET_BIT(RCC->LPAPB1CLKEN, Periphs);
  /* Delay after an RCC peripheral clock enabling */
  tmpreg = READ_BIT(RCC->LPAPB1CLKEN, Periphs);
  (void)tmpreg;
}

/**
  * @brief  Check if APB1 peripheral clock in low-power mode is enabled or not
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR2
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR3
  *         @arg @ref DDL_APB1_GRP1_PERIPH_BTMR0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_BTMR1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_IWDT
  *         @arg @ref DDL_APB1_GRP1_PERIPH_WWDT
  *         @arg @ref DDL_APB1_GRP1_PERIPH_SPI0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_USART0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_UART0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_I2C0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_I2C1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_CAN
  *         @arg @ref DDL_APB1_GRP1_PERIPH_PMU
  * @retval State of Periphs (1 or 0).
*/
__STATIC_INLINE uint32_t DDL_APB1_GRP1_IsEnabledClockLowPower(uint32_t Periphs)
{
  return (READ_BIT(RCC->LPAPB1CLKEN, Periphs) == Periphs);
}

/**
  * @brief  Disable APB1 peripherals clock in low-power mode.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR2
  *         @arg @ref DDL_APB1_GRP1_PERIPH_GTMR3
  *         @arg @ref DDL_APB1_GRP1_PERIPH_BTMR0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_BTMR1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_IWDT
  *         @arg @ref DDL_APB1_GRP1_PERIPH_WWDT
  *         @arg @ref DDL_APB1_GRP1_PERIPH_SPI0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_USART0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_UART0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_I2C0
  *         @arg @ref DDL_APB1_GRP1_PERIPH_I2C1
  *         @arg @ref DDL_APB1_GRP1_PERIPH_CAN
  *         @arg @ref DDL_APB1_GRP1_PERIPH_PMU
  * @retval None
*/
__STATIC_INLINE void DDL_APB1_GRP1_DisableClockLowPower(uint32_t Periphs)
{
  CLEAR_BIT(RCC->LPAPB1CLKEN, Periphs);
}


/**
  * @}
  */

/** @defgroup BUS_DDL_EF_APB2 APB2
  * @{
  */

/**
  * @brief  Enable APB2 peripherals clock.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_APB2_GRP1_PERIPH_SYSCFG
  *         @arg @ref DDL_APB2_GRP1_PERIPH_OPAMP
  *         @arg @ref DDL_APB2_GRP1_PERIPH_COMP0
  *         @arg @ref DDL_APB2_GRP1_PERIPH_COMP123
  *         @arg @ref DDL_APB2_GRP1_PERIPH_ATMR
  *         @arg @ref DDL_APB2_GRP1_PERIPH_SPI1
  *         @arg @ref DDL_APB2_GRP1_PERIPH_USART1
  *         @arg @ref DDL_APB2_GRP1_PERIPH_UART1
  * @retval None
*/
__STATIC_INLINE void DDL_APB2_GRP1_EnableClock(uint32_t Periphs)
{
  __IO uint32_t tmpreg;
  SET_BIT(RCC->APB2CLKEN, Periphs);
  /* Delay after an RCC peripheral clock enabling */
  tmpreg = READ_BIT(RCC->APB2CLKEN, Periphs);
  (void)tmpreg;
}

/**
  * @brief  Check if APB2 peripheral clock is enabled or not
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_APB2_GRP1_PERIPH_SYSCFG
  *         @arg @ref DDL_APB2_GRP1_PERIPH_OPAMP
  *         @arg @ref DDL_APB2_GRP1_PERIPH_COMP0
  *         @arg @ref DDL_APB2_GRP1_PERIPH_COMP123
  *         @arg @ref DDL_APB2_GRP1_PERIPH_ATMR
  *         @arg @ref DDL_APB2_GRP1_PERIPH_SPI1
  *         @arg @ref DDL_APB2_GRP1_PERIPH_USART1
  *         @arg @ref DDL_APB2_GRP1_PERIPH_UART1
  * @retval State of Periphs (1 or 0).
*/
__STATIC_INLINE uint32_t DDL_APB2_GRP1_IsEnabledClock(uint32_t Periphs)
{
  return (READ_BIT(RCC->APB2CLKEN, Periphs) == Periphs);
}

/**
  * @brief  Disable APB2 peripherals clock.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_APB2_GRP1_PERIPH_SYSCFG
  *         @arg @ref DDL_APB2_GRP1_PERIPH_OPAMP
  *         @arg @ref DDL_APB2_GRP1_PERIPH_COMP0
  *         @arg @ref DDL_APB2_GRP1_PERIPH_COMP123
  *         @arg @ref DDL_APB2_GRP1_PERIPH_ATMR
  *         @arg @ref DDL_APB2_GRP1_PERIPH_SPI1
  *         @arg @ref DDL_APB2_GRP1_PERIPH_USART1
  *         @arg @ref DDL_APB2_GRP1_PERIPH_UART1
  * @retval None
*/
__STATIC_INLINE void DDL_APB2_GRP1_DisableClock(uint32_t Periphs)
{
  CLEAR_BIT(RCC->APB2CLKEN, Periphs);
}

/**
  * @brief  Force APB2 peripherals reset.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_APB2_GRP1_PERIPH_SYSCFG
  *         @arg @ref DDL_APB2_GRP1_PERIPH_OPAMP
  *         @arg @ref DDL_APB2_GRP1_PERIPH_COMP0
  *         @arg @ref DDL_APB2_GRP1_PERIPH_COMP123
  *         @arg @ref DDL_APB2_GRP1_PERIPH_ATMR
  *         @arg @ref DDL_APB2_GRP1_PERIPH_SPI1
  *         @arg @ref DDL_APB2_GRP1_PERIPH_USART1
  *         @arg @ref DDL_APB2_GRP1_PERIPH_UART1
  * @retval None
*/
__STATIC_INLINE void DDL_APB2_GRP1_ForceReset(uint32_t Periphs)
{
  SET_BIT(RCC->APB2RST, Periphs);
}

/**
  * @brief  Release APB2 peripherals reset.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_APB2_GRP1_PERIPH_SYSCFG
  *         @arg @ref DDL_APB2_GRP1_PERIPH_OPAMP
  *         @arg @ref DDL_APB2_GRP1_PERIPH_COMP0
  *         @arg @ref DDL_APB2_GRP1_PERIPH_COMP123
  *         @arg @ref DDL_APB2_GRP1_PERIPH_ATMR
  *         @arg @ref DDL_APB2_GRP1_PERIPH_SPI1
  *         @arg @ref DDL_APB2_GRP1_PERIPH_USART1
  *         @arg @ref DDL_APB2_GRP1_PERIPH_UART1
  * @retval None
*/
__STATIC_INLINE void DDL_APB2_GRP1_ReleaseReset(uint32_t Periphs)
{
  CLEAR_BIT(RCC->APB2RST, Periphs);
}

/**
  * @brief  Enable APB2 peripherals clock in low-power mode.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_APB2_GRP1_PERIPH_SYSCFG
  *         @arg @ref DDL_APB2_GRP1_PERIPH_OPAMP
  *         @arg @ref DDL_APB2_GRP1_PERIPH_COMP0
  *         @arg @ref DDL_APB2_GRP1_PERIPH_COMP123
  *         @arg @ref DDL_APB2_GRP1_PERIPH_ATMR
  *         @arg @ref DDL_APB2_GRP1_PERIPH_SPI1
  *         @arg @ref DDL_APB2_GRP1_PERIPH_USART1
  *         @arg @ref DDL_APB2_GRP1_PERIPH_UART1
  * @retval None
*/
__STATIC_INLINE void DDL_APB2_GRP1_EnableClockLowPower(uint32_t Periphs)
{
  __IO uint32_t tmpreg;
  SET_BIT(RCC->LPAPB2CLKEN, Periphs);
  /* Delay after an RCC peripheral clock enabling */
  tmpreg = READ_BIT(RCC->LPAPB2CLKEN, Periphs);
  (void)tmpreg;
}

/**
  * @brief  Check if APB2 peripheral clock in low-power mode is enabled or not
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_APB2_GRP1_PERIPH_SYSCFG
  *         @arg @ref DDL_APB2_GRP1_PERIPH_OPAMP
  *         @arg @ref DDL_APB2_GRP1_PERIPH_COMP0
  *         @arg @ref DDL_APB2_GRP1_PERIPH_COMP123
  *         @arg @ref DDL_APB2_GRP1_PERIPH_ATMR
  *         @arg @ref DDL_APB2_GRP1_PERIPH_SPI1
  *         @arg @ref DDL_APB2_GRP1_PERIPH_USART1
  *         @arg @ref DDL_APB2_GRP1_PERIPH_UART1
  * @retval State of Periphs (1 or 0).
*/
__STATIC_INLINE uint32_t DDL_APB2_GRP1_IsEnabledClockLowPower(uint32_t Periphs)
{
  return (READ_BIT(RCC->LPAPB2CLKEN, Periphs) == Periphs);
}

/**
  * @brief  Disable APB2 peripherals clock in low-power mode.
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_APB2_GRP1_PERIPH_SYSCFG
  *         @arg @ref DDL_APB2_GRP1_PERIPH_OPAMP
  *         @arg @ref DDL_APB2_GRP1_PERIPH_COMP0
  *         @arg @ref DDL_APB2_GRP1_PERIPH_COMP123
  *         @arg @ref DDL_APB2_GRP1_PERIPH_ATMR
  *         @arg @ref DDL_APB2_GRP1_PERIPH_SPI1
  *         @arg @ref DDL_APB2_GRP1_PERIPH_USART1
  *         @arg @ref DDL_APB2_GRP1_PERIPH_UART1
  * @retval None
*/
__STATIC_INLINE void DDL_APB2_GRP1_DisableClockLowPower(uint32_t Periphs)
{
  CLEAR_BIT(RCC->LPAPB2CLKEN, Periphs);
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

#endif /* defined(RCC) */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* G32F401_DDL_BUS_H */

