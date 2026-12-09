/**
  *
  * @file    g32f401_ddl_uart.h
  * @brief   Header file of UART DDL module.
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
  * The original code has been modified by Geehy Semiconductor.
  * Copyright (c) 2016 STMicroelectronics. Copyright (C) 2025 Geehy Semiconductor.
  * All rights reserved.
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef G32F401_DDL_UART_H
#define G32F401_DDL_UART_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "g32f4xx.h"
#include "Legacy/g32_ddl_legacy.h"

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined (UART0) || defined (UART1)

/** @defgroup UART_DDL UART
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup UART_DDL_Private_Macros UART Private Macros
  * @{
  */
/**
  * @}
  */
#endif /*USE_FULL_DDL_DRIVER*/

/* Exported types ------------------------------------------------------------*/
#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup UART_DDL_ES_INIT UART Exported Init structures
  * @{
  */

/**
  * @brief LL UART Init Structure definition
  */
typedef struct
{
  uint32_t BaudRate;                  /*!< This field defines expected uart communication baud rate.

                                           This feature can be modified afterwards using unitary function @ref DDL_UART_SetBaudRate().*/

  uint32_t DataWidth;                 /*!< Specifies the number of data bits transmitted or received in a frame.
                                           This parameter can be a value of @ref UART_DDL_EC_DATAWIDTH.

                                           This feature can be modified afterwards using unitary function @ref DDL_UART_SetDataWidth().*/

  uint32_t StopBits;                  /*!< Specifies the number of stop bits transmitted.
                                           This parameter can be a value of @ref UART_DDL_EC_STOPBITS.

                                           This feature can be modified afterwards using unitary function @ref DDL_UART_SetStopBitsLength().*/

  uint32_t Parity;                    /*!< Specifies the parity mode.
                                           This parameter can be a value of @ref UART_DDL_EC_PARITY.

                                           This feature can be modified afterwards using unitary function @ref DDL_UART_SetParity().*/

  uint32_t TransferDirection;         /*!< Specifies whether the Receive and/or Transmit mode is enabled or disabled.
                                           This parameter can be a value of @ref UART_DDL_EC_DIRECTION.

                                           This feature can be modified afterwards using unitary function @ref DDL_UART_SetTransferDirection().*/

  uint32_t OverSampling;              /*!< Specifies whether UART oversampling mode is 16 or 8.
                                           This parameter can be a value of @ref UART_DDL_EC_OVERSAMPLING.

                                           This feature can be modified afterwards using unitary function @ref DDL_UART_SetOverSampling().*/

} DDL_UART_InitTypeDef;

/**
  * @}
  */
#endif /* USE_FULL_DDL_DRIVER */

/* Exported constants --------------------------------------------------------*/
/** @defgroup UART_DDL_Exported_Constants UART Exported Constants
  * @{
  */

/** @defgroup UART_DDL_EC_GET_FLAG Get Flags Defines
  * @brief    Flags defines which can be used with DDL_UART_ReadReg function
  * @{
  */
#define DDL_UART_STS_PEFLG            UART_STS_PEFLG     /*!< Parity error flag */
#define DDL_UART_STS_FEFLG            UART_STS_FEFLG     /*!< Framing error flag */
#define DDL_UART_STS_NEFLG            UART_STS_NEFLG     /*!< Noise detected flag */
#define DDL_UART_STS_OVREFLG          UART_STS_OVREFLG   /*!< Overrun error flag */
#define DDL_UART_STS_IDLEFLG          UART_STS_IDLEFLG   /*!< Idle line detected flag */
#define DDL_UART_STS_RXBNEFLG         UART_STS_RXBNEFLG  /*!< Read data register not empty flag */
#define DDL_UART_STS_TXCFLG           UART_STS_TXCFLG    /*!< Transmission complete flag */
#define DDL_UART_STS_TXBEFLG          UART_STS_TXBEFLG   /*!< Transmit data register empty flag */
#define DDL_UART_STS_LBDFLG           UART_STS_LBDFLG    /*!< LIN break detection flag */
/**
  * @}
  */

/** @defgroup UART_DDL_EC_IT IT Defines
  * @brief    IT defines which can be used with DDL_UART_ReadReg and  DDL_UART_WriteReg functions
  * @{
  */
#define DDL_UART_CTRL1_IDLEIEN        UART_CTRL1_IDLEIEN   /*!< IDLE interrupt enable */
#define DDL_UART_CTRL1_RXBNEIEN       UART_CTRL1_RXBNEIEN  /*!< Read data register not empty interrupt enable */
#define DDL_UART_CTRL1_TXCIEN         UART_CTRL1_TXCIEN    /*!< Transmission complete interrupt enable */
#define DDL_UART_CTRL1_TXBEIEN        UART_CTRL1_TXBEIEN   /*!< Transmit data register empty interrupt enable */
#define DDL_UART_CTRL1_PEIEN          UART_CTRL1_PEIEN     /*!< Parity error */
#define DDL_UART_CTRL2_LBDIEN         UART_CTRL2_LBDIEN    /*!< LIN break detection interrupt enable */
#define DDL_UART_CTRL3_ERRIEN         UART_CTRL3_ERRIEN    /*!< Error interrupt enable */
/**
  * @}
  */

/** @defgroup UART_DDL_EC_DIRECTION Communication Direction
  * @{
  */
#define DDL_UART_DIRECTION_NONE       0x00000000U                         /*!< Transmitter and Receiver are disabled */
#define DDL_UART_DIRECTION_RX         UART_CTRL1_RXEN                     /*!< Transmitter is disabled and Receiver is enabled */
#define DDL_UART_DIRECTION_TX         UART_CTRL1_TXEN                     /*!< Transmitter is enabled and Receiver is disabled */
#define DDL_UART_DIRECTION_TX_RX      (UART_CTRL1_TXEN |UART_CTRL1_RXEN)  /*!< Transmitter and Receiver are enabled */
/**
  * @}
  */

/** @defgroup UART_DDL_EC_PARITY Parity Control
  * @{
  */
#define DDL_UART_PARITY_NONE          0x00000000U                          /*!< Parity control disabled */
#define DDL_UART_PARITY_EVEN          UART_CTRL1_PCEN                      /*!< Parity control enabled and Even Parity is selected */
#define DDL_UART_PARITY_ODD           (UART_CTRL1_PCEN | UART_CTRL1_PCFG)  /*!< Parity control enabled and Odd Parity is selected */
/**
  * @}
  */

/** @defgroup UART_DDL_EC_WAKEUP Wakeup
  * @{
  */
#define DDL_UART_WAKEUP_IDLELINE      0x00000000U         /*!<  UART wake up from Mute mode on Idle Line */
#define DDL_UART_WAKEUP_ADDRESSMARK   UART_CTRL1_WUPMCFG  /*!<  UART wake up from Mute mode on Address Mark */
/**
  * @}
  */

/** @defgroup UART_DDL_EC_DATAWIDTH Datawidth
  * @{
  */
#define DDL_UART_DATAWIDTH_8B         0x00000000U        /*!< 8 bits word length : Start bit, 8 data bits, n stop bits */
#define DDL_UART_DATAWIDTH_9B         UART_CTRL1_DBLCFG  /*!< 9 bits word length : Start bit, 9 data bits, n stop bits */
/**
  * @}
  */

/** @defgroup UART_DDL_EC_OVERSAMPLING Oversampling
  * @{
  */
#define DDL_UART_OVERSAMPLING_16      0x00000000U        /*!< Oversampling by 16 */
#define DDL_UART_OVERSAMPLING_8       UART_CTRL1_OSMCFG  /*!< Oversampling by 8 */
/**
  * @}
  */

/** @defgroup UART_DDL_EC_STOPBITS Stop Bits
  * @{
  */
#define DDL_UART_STOPBITS_1           0x00000000U           /*!< 1 stop bit */
#define DDL_UART_STOPBITS_2           UART_CTRL2_STOPCFG_1  /*!< 2 stop bits */
/**
  * @}
  */

/** @defgroup UART_DDL_EC_IRDA_POWER IrDA Power
  * @{
  */
#define DDL_UART_IRDA_POWER_NORMAL    0x00000000U        /*!< IrDA normal power mode */
#define DDL_UART_IRDA_POWER_LOW       UART_CTRL3_IRLPEN  /*!< IrDA low power mode */
/**
  * @}
  */

/** @defgroup UART_DDL_EC_LINBREAK_DETECT LIN Break Detection Length
  * @{
  */
#define DDL_UART_LINBREAK_DETECT_10B  0x00000000U         /*!< 10-bit break detection method selected */
#define DDL_UART_LINBREAK_DETECT_11B  UART_CTRL2_LBDLCFG  /*!< 11-bit break detection method selected */
/**
  * @}
  */

/**
  * @}
  */

/* Exported macro ------------------------------------------------------------*/
/** @defgroup UART_DDL_Exported_Macros UART Exported Macros
  * @{
  */

/** @defgroup UART_DDL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in UART register
  * @param  __INSTANCE__ UART Instance
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */
#define DDL_UART_WriteReg(__INSTANCE__, __REG__, __VALUE__) WRITE_REG(__INSTANCE__->__REG__, (__VALUE__))

/**
  * @brief  Read a value in UART register
  * @param  __INSTANCE__ UART Instance
  * @param  __REG__ Register to be read
  * @retval Register value
  */
#define DDL_UART_ReadReg(__INSTANCE__, __REG__) READ_REG(__INSTANCE__->__REG__)
/**
  * @}
  */

/** @defgroup UART_DDL_EM_Exported_Macros_Helper Helper macros
  * @{
  */

/**
  * @brief  Compute UARTDIV value according to Peripheral Clock and
  *         expected Baud Rate in 8 bits sampling mode (32 bits value of UARTDIV is returned)
  * @param  __PERIPHCLK__ Peripheral Clock frequency used for UART instance
  * @param  __BAUDRATE__ Baud rate value to achieve
  * @retval UARTDIV value to be used for BR register filling in OverSampling_8 case
  */
#define __DDL_UART_DIV_SAMPLING8_100(__PERIPHCLK__, __BAUDRATE__)      ((uint32_t)((((uint64_t)(__PERIPHCLK__))*25)/(2*((uint64_t)(__BAUDRATE__)))))
#define __DDL_UART_DIVMANT_SAMPLING8(__PERIPHCLK__, __BAUDRATE__)      (__DDL_UART_DIV_SAMPLING8_100((__PERIPHCLK__), (__BAUDRATE__))/100)
#define __DDL_UART_DIVFRAQ_SAMPLING8(__PERIPHCLK__, __BAUDRATE__)      ((((__DDL_UART_DIV_SAMPLING8_100((__PERIPHCLK__), (__BAUDRATE__)) - (__DDL_UART_DIVMANT_SAMPLING8((__PERIPHCLK__), (__BAUDRATE__)) * 100)) * 8)\
                                                                         + 50) / 100)
/* UART BR = mantissa + overflow + fraction
            = (UART DIVMANT << 4) + ((UART DIVFRAQ & 0xF8) << 1) + (UART DIVFRAQ & 0x07) */
#define __DDL_UART_DIV_SAMPLING8(__PERIPHCLK__, __BAUDRATE__)             (((__DDL_UART_DIVMANT_SAMPLING8((__PERIPHCLK__), (__BAUDRATE__)) << 4) + \
                                                                            ((__DDL_UART_DIVFRAQ_SAMPLING8((__PERIPHCLK__), (__BAUDRATE__)) & 0xF8) << 1)) + \
                                                                           (__DDL_UART_DIVFRAQ_SAMPLING8((__PERIPHCLK__), (__BAUDRATE__)) & 0x07))

/**
  * @brief  Compute UARTDIV value according to Peripheral Clock and
  *         expected Baud Rate in 16 bits sampling mode (32 bits value of UARTDIV is returned)
  * @param  __PERIPHCLK__ Peripheral Clock frequency used for UART instance
  * @param  __BAUDRATE__ Baud rate value to achieve
  * @retval UARTDIV value to be used for BR register filling in OverSampling_16 case
  */
#define __DDL_UART_DIV_SAMPLING16_100(__PERIPHCLK__, __BAUDRATE__)     ((uint32_t)((((uint64_t)(__PERIPHCLK__))*25)/(4*((uint64_t)(__BAUDRATE__)))))
#define __DDL_UART_DIVMANT_SAMPLING16(__PERIPHCLK__, __BAUDRATE__)     (__DDL_UART_DIV_SAMPLING16_100((__PERIPHCLK__), (__BAUDRATE__))/100)
#define __DDL_UART_DIVFRAQ_SAMPLING16(__PERIPHCLK__, __BAUDRATE__)     ((((__DDL_UART_DIV_SAMPLING16_100((__PERIPHCLK__), (__BAUDRATE__)) - (__DDL_UART_DIVMANT_SAMPLING16((__PERIPHCLK__), (__BAUDRATE__)) * 100)) * 16)\
                                                                         + 50) / 100)
/* UART BR = mantissa + overflow + fraction
            = (UART DIVMANT << 4) + (UART DIVFRAQ & 0xF0) + (UART DIVFRAQ & 0x0F) */
#define __DDL_UART_DIV_SAMPLING16(__PERIPHCLK__, __BAUDRATE__)            (((__DDL_UART_DIVMANT_SAMPLING16((__PERIPHCLK__), (__BAUDRATE__)) << 4) + \
                                                                            (__DDL_UART_DIVFRAQ_SAMPLING16((__PERIPHCLK__), (__BAUDRATE__)) & 0xF0)) + \
                                                                           (__DDL_UART_DIVFRAQ_SAMPLING16((__PERIPHCLK__), (__BAUDRATE__)) & 0x0F))

/**
  * @}
  */

/**
  * @}
  */

/* Exported functions --------------------------------------------------------*/

/** @defgroup UART_DDL_Exported_Functions UART Exported Functions
  * @{
  */

/** @defgroup UART_DDL_EF_Configuration Configuration functions
  * @{
  */

/**
  * @brief  UART Enable
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_Enable(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL1, UART_CTRL1_UEN);
}

/**
  * @brief  UART Disable (all UART prescalers and outputs are disabled)
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_Disable(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL1, UART_CTRL1_UEN);
}

/**
  * @brief  Indicate whether UART is enabled
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsEnabled(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->CTRL1, UART_CTRL1_UEN) == (UART_CTRL1_UEN));
}

/**
  * @brief  Receiver Enable (Receiver is enabled and begins searching for a start bit)
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_EnableDirectionRx(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL1, UART_CTRL1_RXEN);
}

/**
  * @brief  Receiver Disable
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_DisableDirectionRx(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL1, UART_CTRL1_RXEN);
}

/**
  * @brief  Transmitter Enable
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_EnableDirectionTx(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL1, UART_CTRL1_TXEN);
}

/**
  * @brief  Transmitter Disable
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_DisableDirectionTx(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL1, UART_CTRL1_TXEN);
}

/**
  * @brief  Configure simultaneously enabled/disabled states
  *         of Transmitter and Receiver
  * @param  UARTx UART Instance
  * @param  TransferDirection This parameter can be one of the following values:
  *         @arg @ref DDL_UART_DIRECTION_NONE
  *         @arg @ref DDL_UART_DIRECTION_RX
  *         @arg @ref DDL_UART_DIRECTION_TX
  *         @arg @ref DDL_UART_DIRECTION_TX_RX
  * @retval None
  */
__STATIC_INLINE void DDL_UART_SetTransferDirection(UART_TypeDef *UARTx, uint32_t TransferDirection)
{
  MODIFY_REG(UARTx->CTRL1, UART_CTRL1_RXEN | UART_CTRL1_TXEN, TransferDirection);
}

/**
  * @brief  Return enabled/disabled states of Transmitter and Receiver
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_UART_DIRECTION_NONE
  *         @arg @ref DDL_UART_DIRECTION_RX
  *         @arg @ref DDL_UART_DIRECTION_TX
  *         @arg @ref DDL_UART_DIRECTION_TX_RX
  */
__STATIC_INLINE uint32_t DDL_UART_GetTransferDirection(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CTRL1, UART_CTRL1_RXEN | UART_CTRL1_TXEN));
}

/**
  * @brief  Configure Parity (enabled/disabled and parity mode if enabled).
  * @param  UARTx UART Instance
  * @param  Parity This parameter can be one of the following values:
  *         @arg @ref DDL_UART_PARITY_NONE
  *         @arg @ref DDL_UART_PARITY_EVEN
  *         @arg @ref DDL_UART_PARITY_ODD
  * @retval None
  */
__STATIC_INLINE void DDL_UART_SetParity(UART_TypeDef *UARTx, uint32_t Parity)
{
  MODIFY_REG(UARTx->CTRL1, UART_CTRL1_PCFG | UART_CTRL1_PCEN, Parity);
}

/**
  * @brief  Return Parity configuration (enabled/disabled and parity mode if enabled)
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_UART_PARITY_NONE
  *         @arg @ref DDL_UART_PARITY_EVEN
  *         @arg @ref DDL_UART_PARITY_ODD
  */
__STATIC_INLINE uint32_t DDL_UART_GetParity(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CTRL1, UART_CTRL1_PCFG | UART_CTRL1_PCEN));
}

/**
  * @brief  Set Receiver Wake Up method from Mute mode.
  * @param  UARTx UART Instance
  * @param  Method This parameter can be one of the following values:
  *         @arg @ref DDL_UART_WAKEUP_IDLELINE
  *         @arg @ref DDL_UART_WAKEUP_ADDRESSMARK
  * @retval None
  */
__STATIC_INLINE void DDL_UART_SetWakeUpMethod(UART_TypeDef *UARTx, uint32_t Method)
{
  MODIFY_REG(UARTx->CTRL1, UART_CTRL1_WUPMCFG, Method);
}

/**
  * @brief  Return Receiver Wake Up method from Mute mode
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_UART_WAKEUP_IDLELINE
  *         @arg @ref DDL_UART_WAKEUP_ADDRESSMARK
  */
__STATIC_INLINE uint32_t DDL_UART_GetWakeUpMethod(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CTRL1, UART_CTRL1_WUPMCFG));
}

/**
  * @brief  Set Word length (i.e. nb of data bits, excluding start and stop bits)
  * @param  UARTx UART Instance
  * @param  DataWidth This parameter can be one of the following values:
  *         @arg @ref DDL_UART_DATAWIDTH_8B
  *         @arg @ref DDL_UART_DATAWIDTH_9B
  * @retval None
  */
__STATIC_INLINE void DDL_UART_SetDataWidth(UART_TypeDef *UARTx, uint32_t DataWidth)
{
  MODIFY_REG(UARTx->CTRL1, UART_CTRL1_DBLCFG, DataWidth);
}

/**
  * @brief  Return Word length (i.e. nb of data bits, excluding start and stop bits)
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_UART_DATAWIDTH_8B
  *         @arg @ref DDL_UART_DATAWIDTH_9B
  */
__STATIC_INLINE uint32_t DDL_UART_GetDataWidth(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CTRL1, UART_CTRL1_DBLCFG));
}

/**
  * @brief  Set Oversampling to 8-bit or 16-bit mode
  * @param  UARTx UART Instance
  * @param  OverSampling This parameter can be one of the following values:
  *         @arg @ref DDL_UART_OVERSAMPLING_16
  *         @arg @ref DDL_UART_OVERSAMPLING_8
  * @retval None
  */
__STATIC_INLINE void DDL_UART_SetOverSampling(UART_TypeDef *UARTx, uint32_t OverSampling)
{
  MODIFY_REG(UARTx->CTRL1, UART_CTRL1_OSMCFG, OverSampling);
}

/**
  * @brief  Return Oversampling mode
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_UART_OVERSAMPLING_16
  *         @arg @ref DDL_UART_OVERSAMPLING_8
  */
__STATIC_INLINE uint32_t DDL_UART_GetOverSampling(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CTRL1, UART_CTRL1_OSMCFG));
}

/**
  * @brief  Set the length of the stop bits
  * @param  UARTx UART Instance
  * @param  StopBits This parameter can be one of the following values:
  *         @arg @ref DDL_UART_STOPBITS_1
  *         @arg @ref DDL_UART_STOPBITS_2
  * @retval None
  */
__STATIC_INLINE void DDL_UART_SetStopBitsLength(UART_TypeDef *UARTx, uint32_t StopBits)
{
  MODIFY_REG(UARTx->CTRL2, UART_CTRL2_STOPCFG, StopBits);
}

/**
  * @brief  Retrieve the length of the stop bits
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_UART_STOPBITS_1
  *         @arg @ref DDL_UART_STOPBITS_2
  */
__STATIC_INLINE uint32_t DDL_UART_GetStopBitsLength(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CTRL2, UART_CTRL2_STOPCFG));
}

/**
  * @brief  Configure Character frame format (Datawidth, Parity control, Stop Bits)
  * @param  UARTx UART Instance
  * @param  DataWidth This parameter can be one of the following values:
  *         @arg @ref DDL_UART_DATAWIDTH_8B
  *         @arg @ref DDL_UART_DATAWIDTH_9B
  * @param  Parity This parameter can be one of the following values:
  *         @arg @ref DDL_UART_PARITY_NONE
  *         @arg @ref DDL_UART_PARITY_EVEN
  *         @arg @ref DDL_UART_PARITY_ODD
  * @param  StopBits This parameter can be one of the following values:
  *         @arg @ref DDL_UART_STOPBITS_1
  *         @arg @ref DDL_UART_STOPBITS_2
  * @retval None
  */
__STATIC_INLINE void DDL_UART_ConfigCharacter(UART_TypeDef *UARTx, uint32_t DataWidth, uint32_t Parity,
                                              uint32_t StopBits)
{
  MODIFY_REG(UARTx->CTRL1, UART_CTRL1_PCFG | UART_CTRL1_PCEN | UART_CTRL1_DBLCFG, Parity | DataWidth);
  MODIFY_REG(UARTx->CTRL2, UART_CTRL2_STOPCFG, StopBits);
}

/**
  * @brief  Set Address of the UART node.
  * @param  UARTx UART Instance
  * @param  NodeAddress 4 bit Address of the UART node.
  * @retval None
  */
__STATIC_INLINE void DDL_UART_SetNodeAddress(UART_TypeDef *UARTx, uint32_t NodeAddress)
{
  MODIFY_REG(UARTx->CTRL2, UART_CTRL2_ADDR, (NodeAddress & UART_CTRL2_ADDR));
}

/**
  * @brief  Return 4 bit Address of the UART node as set in ADD field of CTRL2.
  * @param  UARTx UART Instance
  * @retval Address of the UART node
  */
__STATIC_INLINE uint32_t DDL_UART_GetNodeAddress(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CTRL2, UART_CTRL2_ADDR));
}

/**
  * @brief  Enable One bit sampling method
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_EnableOneBitSamp(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL3, UART_CTRL3_SAMCFG);
}

/**
  * @brief  Disable One bit sampling method
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_DisableOneBitSamp(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL3, UART_CTRL3_SAMCFG);
}

/**
  * @brief  Indicate if One bit sampling method is enabled
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsEnabledOneBitSamp(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->CTRL3, UART_CTRL3_SAMCFG) == (UART_CTRL3_SAMCFG));
}

/**
  * @brief  Configure UART BR register for achieving expected Baud Rate value.
  * @param  UARTx UART Instance
  * @param  PeriphClk Peripheral Clock
  * @param  OverSampling This parameter can be one of the following values:
  *         @arg @ref DDL_UART_OVERSAMPLING_16
  *         @arg @ref DDL_UART_OVERSAMPLING_8
  * @param  BaudRate Baud Rate
  * @retval None
  */
__STATIC_INLINE void DDL_UART_SetBaudRate(UART_TypeDef *UARTx, uint32_t PeriphClk, uint32_t OverSampling,
                                          uint32_t BaudRate)
{
  if (OverSampling == DDL_UART_OVERSAMPLING_8)
  {
    UARTx->BR = (uint16_t)(__DDL_UART_DIV_SAMPLING8(PeriphClk, BaudRate));
  }
  else
  {
    UARTx->BR = (uint16_t)(__DDL_UART_DIV_SAMPLING16(PeriphClk, BaudRate));
  }
}

/**
  * @brief  Return current Baud Rate value, according to UARTDIV present in BR register
  *         (full BR content), and to used Peripheral Clock and Oversampling mode values
  * @param  UARTx UART Instance
  * @param  PeriphClk Peripheral Clock
  * @param  OverSampling This parameter can be one of the following values:
  *         @arg @ref DDL_UART_OVERSAMPLING_16
  *         @arg @ref DDL_UART_OVERSAMPLING_8
  * @retval Baud Rate
  */
__STATIC_INLINE uint32_t DDL_UART_GetBaudRate(UART_TypeDef *UARTx, uint32_t PeriphClk, uint32_t OverSampling)
{
  uint32_t uartdiv = 0x0U;
  uint32_t brrresult = 0x0U;

  uartdiv = UARTx->BR;

  if (OverSampling == DDL_UART_OVERSAMPLING_8)
  {
    if ((uartdiv & 0xFFF7U) != 0U)
    {
      uartdiv = (uint16_t)((uartdiv & 0xFFF0U) | ((uartdiv & 0x0007U) << 1U)) ;
      brrresult = (PeriphClk * 2U) / uartdiv;
    }
  }
  else
  {
    if ((uartdiv & 0xFFFFU) != 0U)
    {
      brrresult = PeriphClk / uartdiv;
    }
  }
  return (brrresult);
}
/**
  * @}
  */

/** @defgroup UART_DDL_EF_Configuration_IRDA Configuration functions related to Irda feature
  * @{
  */

/**
  * @brief  Enable IrDA mode
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_EnableIrda(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL3, UART_CTRL3_IREN);
}

/**
  * @brief  Disable IrDA mode
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_DisableIrda(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL3, UART_CTRL3_IREN);
}

/**
  * @brief  Indicate if IrDA mode is enabled
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsEnabledIrda(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->CTRL3, UART_CTRL3_IREN) == (UART_CTRL3_IREN));
}

/**
  * @brief  Configure IrDA Power Mode (Normal or Low Power)
  * @param  UARTx UART Instance
  * @param  PowerMode This parameter can be one of the following values:
  *         @arg @ref DDL_UART_IRDA_POWER_NORMAL
  *         @arg @ref DDL_UART_IRDA_POWER_LOW
  * @retval None
  */
__STATIC_INLINE void DDL_UART_SetIrdaPowerMode(UART_TypeDef *UARTx, uint32_t PowerMode)
{
  MODIFY_REG(UARTx->CTRL3, UART_CTRL3_IRLPEN, PowerMode);
}

/**
  * @brief  Return IrDA Power Mode configuration (Normal or Low Power)
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_UART_IRDA_POWER_NORMAL
  *         @arg @ref DDL_UART_IRDA_POWER_LOW
  */
__STATIC_INLINE uint32_t DDL_UART_GetIrdaPowerMode(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CTRL3, UART_CTRL3_IRLPEN));
}

/**
  * @brief  Set Irda prescaler value, used for dividing the UART clock source
  *         to achieve the Irda Low Power frequency (8 bits value)
  * @param  UARTx UART Instance
  * @param  PrescalerValue Value between Min_Data=0x00 and Max_Data=0xFF
  * @retval None
  */
__STATIC_INLINE void DDL_UART_SetIrdaPrescaler(UART_TypeDef *UARTx, uint32_t PrescalerValue)
{
  MODIFY_REG(UARTx->GTPSC, UART_GTPSC_PSC, PrescalerValue);
}

/**
  * @brief  Return Irda prescaler value, used for dividing the UART clock source
  *         to achieve the Irda Low Power frequency (8 bits value)
  * @param  UARTx UART Instance
  * @retval Irda prescaler value (Value between Min_Data=0x00 and Max_Data=0xFF)
  */
__STATIC_INLINE uint32_t DDL_UART_GetIrdaPrescaler(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->GTPSC, UART_GTPSC_PSC));
}

/**
  * @}
  */

/** @defgroup UART_DDL_EF_Configuration_HalfDuplex Configuration functions related to Half Duplex feature
  * @{
  */

/**
  * @brief  Enable Single Wire Half-Duplex mode
  * @note   Macro @ref IS_UART_HALFDUPLEX_INSTANCE(UARTx) can be used to check whether or not
  *         Half-Duplex mode is supported by the UARTx instance.
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_EnableHalfDuplex(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL3, UART_CTRL3_HDEN);
}

/**
  * @brief  Disable Single Wire Half-Duplex mode
  * @note   Macro @ref IS_UART_HALFDUPLEX_INSTANCE(UARTx) can be used to check whether or not
  *         Half-Duplex mode is supported by the UARTx instance.
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_DisableHalfDuplex(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL3, UART_CTRL3_HDEN);
}

/**
  * @brief  Indicate if Single Wire Half-Duplex mode is enabled
  * @note   Macro @ref IS_UART_HALFDUPLEX_INSTANCE(UARTx) can be used to check whether or not
  *         Half-Duplex mode is supported by the UARTx instance.
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsEnabledHalfDuplex(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->CTRL3, UART_CTRL3_HDEN) == (UART_CTRL3_HDEN));
}

/**
  * @}
  */

/** @defgroup UART_DDL_EF_Configuration_LIN Configuration functions related to LIN feature
  * @{
  */

/**
  * @brief  Set LIN Break Detection Length
  * @note   Macro @ref IS_UART_LIN_INSTANCE(UARTx) can be used to check whether or not
  *         LIN feature is supported by the UARTx instance.
  * @param  UARTx UART Instance
  * @param  LINBDLength This parameter can be one of the following values:
  *         @arg @ref DDL_UART_LINBREAK_DETECT_10B
  *         @arg @ref DDL_UART_LINBREAK_DETECT_11B
  * @retval None
  */
__STATIC_INLINE void DDL_UART_SetLINBrkDetectionLen(UART_TypeDef *UARTx, uint32_t LINBDLength)
{
  MODIFY_REG(UARTx->CTRL2, UART_CTRL2_LBDLCFG, LINBDLength);
}

/**
  * @brief  Return LIN Break Detection Length
  * @note   Macro @ref IS_UART_LIN_INSTANCE(UARTx) can be used to check whether or not
  *         LIN feature is supported by the UARTx instance.
  * @param  UARTx UART Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_UART_LINBREAK_DETECT_10B
  *         @arg @ref DDL_UART_LINBREAK_DETECT_11B
  */
__STATIC_INLINE uint32_t DDL_UART_GetLINBrkDetectionLen(UART_TypeDef *UARTx)
{
  return (uint32_t)(READ_BIT(UARTx->CTRL2, UART_CTRL2_LBDLCFG));
}

/**
  * @brief  Enable LIN mode
  * @note   Macro @ref IS_UART_LIN_INSTANCE(UARTx) can be used to check whether or not
  *         LIN feature is supported by the UARTx instance.
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_EnableLIN(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL2, UART_CTRL2_LINMEN);
}

/**
  * @brief  Disable LIN mode
  * @note   Macro @ref IS_UART_LIN_INSTANCE(UARTx) can be used to check whether or not
  *         LIN feature is supported by the UARTx instance.
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_DisableLIN(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL2, UART_CTRL2_LINMEN);
}

/**
  * @brief  Indicate if LIN mode is enabled
  * @note   Macro @ref IS_UART_LIN_INSTANCE(UARTx) can be used to check whether or not
  *         LIN feature is supported by the UARTx instance.
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsEnabledLIN(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->CTRL2, UART_CTRL2_LINMEN) == (UART_CTRL2_LINMEN));
}

/**
  * @}
  */

/** @defgroup UART_DDL_EF_AdvancedConfiguration Advanced Configurations services
  * @{
  */

/**
  * @brief  Perform basic configuration of UART for enabling use in Asynchronous Mode (UART)
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_ConfigAsyncMode(UART_TypeDef *UARTx)
{
  /* Async: keep LINMEN=0, IREN=0, HDEN=0 */
  CLEAR_BIT(UARTx->CTRL2, (UART_CTRL2_LINMEN));
  CLEAR_BIT(UARTx->CTRL3, (UART_CTRL3_IREN | UART_CTRL3_HDEN));
}

/**
  * @brief  Perform basic configuration of UART for enabling use in LIN Mode
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_ConfigLINMode(UART_TypeDef *UARTx)
{
  /* LIN: STOPCFG=00 (1 stop), IREN=0, HDEN=0, then LINMEN=1 */
  CLEAR_BIT(UARTx->CTRL2, (UART_CTRL2_STOPCFG));
  CLEAR_BIT(UARTx->CTRL3, (UART_CTRL3_IREN | UART_CTRL3_HDEN));
  /* Set the UART/UART in LIN mode */
  SET_BIT(UARTx->CTRL2, UART_CTRL2_LINMEN);
}

/**
  * @brief  Perform basic configuration of UART for enabling use in Half Duplex Mode
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_ConfigHalfDuplexMode(UART_TypeDef *UARTx)
{
  /* In Half Duplex mode, the following bits must be kept cleared:
  - LINMEN bit in the UART_CTRL2 register,
  - IREN bit in the UART_CTRL3 register.*/
  CLEAR_BIT(UARTx->CTRL2, (UART_CTRL2_LINMEN));
  CLEAR_BIT(UARTx->CTRL3, (UART_CTRL3_IREN));
  /* set the UART/UART in Half Duplex mode */
  SET_BIT(UARTx->CTRL3, UART_CTRL3_HDEN);
}

/**
  * @brief  Perform basic configuration of UART for enabling use in Irda Mode
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_ConfigIrdaMode(UART_TypeDef *UARTx)
{
  /* In IRDA mode, the following bits must be kept cleared:
  - LINMEN and STOP bits in the UART_CTRL2 register,
  - HDEN bit in the UART_CTRL3 register.*/
  CLEAR_BIT(UARTx->CTRL2, (UART_CTRL2_LINMEN | UART_CTRL2_STOPCFG));
  CLEAR_BIT(UARTx->CTRL3, (UART_CTRL3_HDEN));
  /* set the UART/UART in IRDA mode */
  SET_BIT(UARTx->CTRL3, UART_CTRL3_IREN);
}

/**
  * @brief  Perform basic configuration of UART for enabling use in Multi processor Mode
  *         (several UARTs connected in a network, one of the UARTs can be the master,
  *         its TX output connected to the RX inputs of the other slaves UARTs).
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_ConfigMultiProcessMode(UART_TypeDef *UARTx)
{
  /* In Multi Processor mode, the following bits must be kept cleared:
  - LINMEN bit in the UART_CTRL2 register,
  - IREN and HDEN bits in the UART_CTRL3 register.*/
  CLEAR_BIT(UARTx->CTRL2, (UART_CTRL2_LINMEN));
  CLEAR_BIT(UARTx->CTRL3, (UART_CTRL3_HDEN | UART_CTRL3_IREN));
}

/**
  * @}
  */

/** @defgroup UART_DDL_EF_FLAG_Management FLAG_Management
  * @{
  */

/**
  * @brief  Check if the UART Parity Error Flag is set or not
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsActiveFlag_PE(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->STS, UART_STS_PEFLG) == (UART_STS_PEFLG));
}

/**
  * @brief  Check if the UART Framing Error Flag is set or not
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsActiveFlag_FE(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->STS, UART_STS_FEFLG) == (UART_STS_FEFLG));
}

/**
  * @brief  Check if the UART Noise error detected Flag is set or not
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsActiveFlag_NE(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->STS, UART_STS_NEFLG) == (UART_STS_NEFLG));
}

/**
  * @brief  Check if the UART OverRun Error Flag is set or not
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsActiveFlag_ORE(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->STS, UART_STS_OVREFLG) == (UART_STS_OVREFLG));
}

/**
  * @brief  Check if the UART IDLE line detected Flag is set or not
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsActiveFlag_IDLE(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->STS, UART_STS_IDLEFLG) == (UART_STS_IDLEFLG));
}

/**
  * @brief  Check if the UART Read Data Register Not Empty Flag is set or not
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsActiveFlag_RXNE(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->STS, UART_STS_RXBNEFLG) == (UART_STS_RXBNEFLG));
}

/**
  * @brief  Check if the UART Transmission Complete Flag is set or not
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsActiveFlag_TC(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->STS, UART_STS_TXCFLG) == (UART_STS_TXCFLG));
}

/**
  * @brief  Check if the UART Transmit Data Register Empty Flag is set or not
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsActiveFlag_TXE(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->STS, UART_STS_TXBEFLG) == (UART_STS_TXBEFLG));
}

/**
  * @brief  Check if the UART LIN Break Detection Flag is set or not
  * @note   Macro @ref IS_UART_LIN_INSTANCE(UARTx) can be used to check whether or not
  *         LIN feature is supported by the UARTx instance.
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsActiveFlag_LBD(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->STS, UART_STS_LBDFLG) == (UART_STS_LBDFLG));
}

/**
  * @brief  Check if the UART Send Break Flag is set or not
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsActiveFlag_SBK(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->CTRL1, UART_CTRL1_TXBF) == (UART_CTRL1_TXBF));
}

/**
  * @brief  Check if the UART Receive Wake Up from mute mode Flag is set or not
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsActiveFlag_RWU(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->CTRL1, UART_CTRL1_RXMUTEEN) == (UART_CTRL1_RXMUTEEN));
}

/**
  * @brief  Clear Parity Error Flag
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_ClearFlag_PE(UART_TypeDef *UARTx)
{
  __IO uint32_t tmpreg;
  tmpreg = UARTx->STS;
  (void) tmpreg;
  tmpreg = UARTx->DATA;
  (void) tmpreg;
}

/**
  * @brief  Clear Framing Error Flag
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_ClearFlag_FE(UART_TypeDef *UARTx)
{
  __IO uint32_t tmpreg;
  tmpreg = UARTx->STS;
  (void) tmpreg;
  tmpreg = UARTx->DATA;
  (void) tmpreg;
}

/**
  * @brief  Clear Noise detected Flag
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_ClearFlag_NE(UART_TypeDef *UARTx)
{
  __IO uint32_t tmpreg;
  tmpreg = UARTx->STS;
  (void) tmpreg;
  tmpreg = UARTx->DATA;
  (void) tmpreg;
}

/**
  * @brief  Clear OverRun Error Flag
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_ClearFlag_ORE(UART_TypeDef *UARTx)
{
  __IO uint32_t tmpreg;
  tmpreg = UARTx->STS;
  (void) tmpreg;
  tmpreg = UARTx->DATA;
  (void) tmpreg;
}

/**
  * @brief  Clear IDLE line detected Flag
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_ClearFlag_IDLE(UART_TypeDef *UARTx)
{
  __IO uint32_t tmpreg;
  tmpreg = UARTx->STS;
  (void) tmpreg;
  tmpreg = UARTx->DATA;
  (void) tmpreg;
}

/**
  * @brief  Clear Transmission Complete Flag
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_ClearFlag_TC(UART_TypeDef *UARTx)
{
  WRITE_REG(UARTx->STS, ~(UART_STS_TXCFLG));
}

/**
  * @brief  Clear RX Not Empty Flag
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_ClearFlag_RXNE(UART_TypeDef *UARTx)
{
  WRITE_REG(UARTx->STS, ~(UART_STS_RXBNEFLG));
}

/**
  * @brief  Clear LIN Break Detection Flag
  * @note   Macro @ref IS_UART_LIN_INSTANCE(UARTx) can be used to check whether or not
  *         LIN feature is supported by the UARTx instance.
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_ClearFlag_LBD(UART_TypeDef *UARTx)
{
  WRITE_REG(UARTx->STS, ~(UART_STS_LBDFLG));
}


/**
  * @}
  */

/** @defgroup UART_DDL_EF_IT_Management IT_Management
  * @{
  */

/**
  * @brief  Enable IDLE Interrupt
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_EnableIT_IDLE(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL1, UART_CTRL1_IDLEIEN);
}

/**
  * @brief  Enable RX Not Empty Interrupt
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_EnableIT_RXNE(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL1, UART_CTRL1_RXBNEIEN);
}

/**
  * @brief  Enable Transmission Complete Interrupt
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_EnableIT_TC(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL1, UART_CTRL1_TXCIEN);
}

/**
  * @brief  Enable TX Empty Interrupt
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_EnableIT_TXE(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL1, UART_CTRL1_TXBEIEN);
}

/**
  * @brief  Enable Parity Error Interrupt
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_EnableIT_PE(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL1, UART_CTRL1_PEIEN);
}

/**
  * @brief  Enable LIN Break Detection Interrupt
  * @note   Macro @ref IS_UART_LIN_INSTANCE(UARTx) can be used to check whether or not
  *         LIN feature is supported by the UARTx instance.
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_EnableIT_LBD(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL2, UART_CTRL2_LBDIEN);
}

/**
  * @brief  Enable Error Interrupt
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_EnableIT_ERROR(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL3, UART_CTRL3_ERRIEN);
}

/**
  * @brief  Disable IDLE Interrupt
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_DisableIT_IDLE(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL1, UART_CTRL1_IDLEIEN);
}

/**
  * @brief  Disable RX Not Empty Interrupt
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_DisableIT_RXNE(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL1, UART_CTRL1_RXBNEIEN);
}

/**
  * @brief  Disable Transmission Complete Interrupt
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_DisableIT_TC(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL1, UART_CTRL1_TXCIEN);
}

/**
  * @brief  Disable TX Empty Interrupt
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_DisableIT_TXE(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL1, UART_CTRL1_TXBEIEN);
}

/**
  * @brief  Disable Parity Error Interrupt
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_DisableIT_PE(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL1, UART_CTRL1_PEIEN);
}

/**
  * @brief  Disable LIN Break Detection Interrupt
  * @note   Macro @ref IS_UART_LIN_INSTANCE(UARTx) can be used to check whether or not
  *         LIN feature is supported by the UARTx instance.
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_DisableIT_LBD(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL2, UART_CTRL2_LBDIEN);
}

/**
  * @brief  Disable Error Interrupt
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_DisableIT_ERROR(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL3, UART_CTRL3_ERRIEN);
}

/**
  * @brief  Check if the UART IDLE Interrupt  source is enabled or disabled.
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsEnabledIT_IDLE(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->CTRL1, UART_CTRL1_IDLEIEN) == (UART_CTRL1_IDLEIEN));
}

/**
  * @brief  Check if the UART RX Not Empty Interrupt is enabled or disabled.
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsEnabledIT_RXNE(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->CTRL1, UART_CTRL1_RXBNEIEN) == (UART_CTRL1_RXBNEIEN));
}

/**
  * @brief  Check if the UART Transmission Complete Interrupt is enabled or disabled.
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsEnabledIT_TC(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->CTRL1, UART_CTRL1_TXCIEN) == (UART_CTRL1_TXCIEN));
}

/**
  * @brief  Check if the UART TX Empty Interrupt is enabled or disabled.
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsEnabledIT_TXE(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->CTRL1, UART_CTRL1_TXBEIEN) == (UART_CTRL1_TXBEIEN));
}

/**
  * @brief  Check if the UART Parity Error Interrupt is enabled or disabled.
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsEnabledIT_PE(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->CTRL1, UART_CTRL1_PEIEN) == (UART_CTRL1_PEIEN));
}

/**
  * @brief  Check if the UART LIN Break Detection Interrupt is enabled or disabled.
  * @note   Macro @ref IS_UART_LIN_INSTANCE(UARTx) can be used to check whether or not
  *         LIN feature is supported by the UARTx instance.
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsEnabledIT_LBD(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->CTRL2, UART_CTRL2_LBDIEN) == (UART_CTRL2_LBDIEN));
}

/**
  * @brief  Check if the UART Error Interrupt is enabled or disabled.
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsEnabledIT_ERROR(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->CTRL3, UART_CTRL3_ERRIEN) == (UART_CTRL3_ERRIEN));
}

/**
  * @}
  */

/** @defgroup UART_DDL_EF_DMA_Management DMA_Management
  * @{
  */

/**
  * @brief  Enable DMA Mode for reception
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_EnableDMAReq_RX(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL3, UART_CTRL3_DMARXEN);
}

/**
  * @brief  Disable DMA Mode for reception
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_DisableDMAReq_RX(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL3, UART_CTRL3_DMARXEN);
}

/**
  * @brief  Check if DMA Mode is enabled for reception
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsEnabledDMAReq_RX(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->CTRL3, UART_CTRL3_DMARXEN) == (UART_CTRL3_DMARXEN));
}

/**
  * @brief  Enable DMA Mode for transmission
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_EnableDMAReq_TX(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL3, UART_CTRL3_DMATXEN);
}

/**
  * @brief  Disable DMA Mode for transmission
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_DisableDMAReq_TX(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL3, UART_CTRL3_DMATXEN);
}

/**
  * @brief  Check if DMA Mode is enabled for transmission
  * @param  UARTx UART Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_UART_IsEnabledDMAReq_TX(UART_TypeDef *UARTx)
{
  return (READ_BIT(UARTx->CTRL3, UART_CTRL3_DMATXEN) == (UART_CTRL3_DMATXEN));
}

/**
  * @brief  Get the data register address used for DMA transfer
  * @note   Address of Data Register is valid for both Transmit and Receive transfers.
  * @param  UARTx UART Instance
  * @retval Address of data register
  */
__STATIC_INLINE uint32_t DDL_UART_DMA_GetRegAddr(UART_TypeDef *UARTx)
{
  /* return address of DR register */
  return ((uint32_t) &(UARTx->DATA));
}

/**
  * @}
  */

/** @defgroup UART_DDL_EF_Data_Management Data_Management
  * @{
  */

/**
  * @brief  Read Receiver Data register (Receive Data value, 8 bits)
  * @param  UARTx UART Instance
  * @retval Value between Min_Data=0x00 and Max_Data=0xFF
  */
__STATIC_INLINE uint8_t DDL_UART_ReceiveData8(UART_TypeDef *UARTx)
{
  return (uint8_t)(READ_BIT(UARTx->DATA, UART_DATA_DATA) & 0xFFU);
}

/**
  * @brief  Read Receiver Data register (Receive Data value, 9 bits)
  * @param  UARTx UART Instance
  * @retval Value between Min_Data=0x00 and Max_Data=0x1FF
  */
__STATIC_INLINE uint16_t DDL_UART_ReceiveData9(UART_TypeDef *UARTx)
{
  return (uint16_t)(READ_BIT(UARTx->DATA, UART_DATA_DATA));
}

/**
  * @brief  Write in Transmitter Data Register (Transmit Data value, 8 bits)
  * @param  UARTx UART Instance
  * @param  Value between Min_Data=0x00 and Max_Data=0xFF
  * @retval None
  */
__STATIC_INLINE void DDL_UART_TransmitData8(UART_TypeDef *UARTx, uint8_t Value)
{
  UARTx->DATA = Value;
}

/**
  * @brief  Write in Transmitter Data Register (Transmit Data value, 9 bits)
  * @param  UARTx UART Instance
  * @param  Value between Min_Data=0x00 and Max_Data=0x1FF
  * @retval None
  */
__STATIC_INLINE void DDL_UART_TransmitData9(UART_TypeDef *UARTx, uint16_t Value)
{
  UARTx->DATA = Value & 0x1FFU;
}

/**
  * @}
  */

/** @defgroup UART_DDL_EF_Execution Execution
  * @{
  */

/**
  * @brief  Request Break sending
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_RequestBreakSending(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL1, UART_CTRL1_TXBF);
}

/**
  * @brief  Put UART in Mute mode
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_RequestEnterMuteMode(UART_TypeDef *UARTx)
{
  SET_BIT(UARTx->CTRL1, UART_CTRL1_RXMUTEEN);
}

/**
  * @brief  Put UART in Active mode
  * @param  UARTx UART Instance
  * @retval None
  */
__STATIC_INLINE void DDL_UART_RequestExitMuteMode(UART_TypeDef *UARTx)
{
  CLEAR_BIT(UARTx->CTRL1, UART_CTRL1_RXMUTEEN);
}

/**
  * @}
  */

#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup UART_DDL_EF_Init Initialization and de-initialization functions
  * @{
  */
ErrorStatus DDL_UART_DeInit(UART_TypeDef *UARTx);
ErrorStatus DDL_UART_Init(UART_TypeDef *UARTx, DDL_UART_InitTypeDef *UART_InitStruct);
void        DDL_UART_StructInit(DDL_UART_InitTypeDef *UART_InitStruct);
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

#endif /* UART0 || UART1 */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* G32F401_DDL_UART_H */

