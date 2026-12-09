/**
  *
  * @file    g32f401_ddl_dma.h
  * @brief   Header file of DMA DDL module.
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
#ifndef G32F401_DDL_DMA_H
#define G32F401_DDL_DMA_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "g32f4xx.h"
#include "Legacy/g32_ddl_legacy.h"

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined (DMA)

/** @defgroup DMA_DDL DMA
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/** @defgroup DMA_DDL_Private_Variables DMA Private Variables
  * @{
  */

/* Array used to get the DMA channel base address versus channel index DDL_DMA_CHANNEL_x */
static const uint8_t CHANNEL_OFFSET_TAB[] =
{
  (uint8_t)(DMA_Channel0_BASE - DMA_BASE),
  (uint8_t)(DMA_Channel1_BASE - DMA_BASE),
  (uint8_t)(DMA_Channel2_BASE - DMA_BASE),
  (uint8_t)(DMA_Channel3_BASE - DMA_BASE),
  (uint8_t)(DMA_Channel4_BASE - DMA_BASE),
};

static const uint8_t TRG_BIT_OFFSET_TAB[] =
{
    (uint8_t)(0x0),
    (uint8_t)(0x6),
    (uint8_t)(0xC),
    (uint8_t)(0x12),
    (uint8_t)(0x18)
};

/**
  * @}
  */

/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/* Exported types ------------------------------------------------------------*/
#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup DMA_DDL_ES_INIT DMA Exported Init structures
  * @{
  */
typedef struct
{
  uint32_t PeriphOrM2MSrcAddress;  /*!< Specifies the peripheral base address for DMA transfer
                                        or as Source base address in case of memory to memory transfer direction.

                                        This parameter must be a value between Min_Data = 0 and Max_Data = 0xFFFFFFFF. */

  uint32_t MemoryOrM2MDstAddress;  /*!< Specifies the memory base address for DMA transfer
                                        or as Destination base address in case of memory to memory transfer direction.

                                        This parameter must be a value between Min_Data = 0 and Max_Data = 0xFFFFFFFF. */

  uint32_t Direction;              /*!< Specifies if the data will be transferred from memory to peripheral or from memory to memory
                                        or from peripheral to memory,

                                        This parameter can be a value of @ref DMA_DDL_EC_DIRECTION

                                        This feature can be modified afterwards using unitary function @ref DDL_DMA_SetDataTransferDirection(). */

  uint32_t Mode;                   /*!< Specifies the normal or circular operation mode.
                                        This parameter can be a value of @ref DMA_DDL_EC_MODE
                                        @note The circular buffer mode cannot be used if the memory to memory
                                              data transfer direction is configured on the selected Channel

                                        This feature can be modified afterwards using unitary function @ref DDL_DMA_SetMode(). */

  uint32_t PeriphOrM2MSrcIncMode;  /*!< Specifies whether the Peripheral address or Source address in case of memory to memory transfer direction
                                        is incremented or not.
                                        This parameter can be a value of @ref DMA_DDL_EC_PERIPH_INCREMENT

                                        This feature can be modified afterwards using unitary function @ref DDL_DMA_SetPeriphIncMode(). */

  uint32_t MemoryOrM2MDstIncMode;  /*!< Specifies whether the Memory address or Destination address in case of memory to memory transfer direction
                                        is incremented or not.
                                        This parameter can be a value of @ref DMA_DDL_EC_MEMORY_INCREMENT

                                        This feature can be modified afterwards using unitary function @ref DDL_DMA_SetMemoryIncMode(). */

  uint32_t PeriphOrM2MSrcDataSize; /*!< Specifies the Peripheral data size alignment or Source data size alignment (byte, half word, word)
                                        in case of memory to memory transfer direction.
                                        This parameter can be a value of @ref DMA_DDL_EC_PDATAALIGN

                                        This feature can be modified afterwards using unitary function @ref DDL_DMA_SetPeriphSize(). */

  uint32_t MemoryOrM2MDstDataSize; /*!< Specifies the Memory data size alignment or Destination data size alignment (byte, half word, word)
                                        in case of memory to memory transfer direction.
                                        This parameter can be a value of @ref DMA_DDL_EC_MDATAALIGN

                                        This feature can be modified afterwards using unitary function @ref DDL_DMA_SetMemorySize(). */

  uint32_t NbData;                 /*!< Specifies the number of data to transfer, in data unit.
                                        The data unit equals the source buffer width set in PeriphOrM2MSrcDataSize
                                        or MemoryOrM2MDstDataSize, depending on the transfer direction.
                                        This parameter must be a value between Min_Data = 0 and Max_Data = 0x0000FFFF

                                        This feature can be modified afterwards using unitary function @ref DDL_DMA_SetDataLength(). */

  uint32_t Priority;               /*!< Specifies the channel priority level.
                                        This parameter can be a value of @ref DMA_DDL_EC_PRIORITY */

  uint32_t PeriphRequest;          /*!< Specifies the peripheral channel.
                                        This parameter can be a value of @ref DMA_DDL_EC_PERIPH_REQUEST

                                        This feature can be modified afterwards using unitary function @ref DDL_DMA_SetPeriphRequest(). */
} DDL_DMA_InitTypeDef;

/**
  * @}
  */
#endif /* USE_FULL_DDL_DRIVER */

/* Exported constants --------------------------------------------------------*/
/** @defgroup DMA_DDL_Exported_Constants DMA Exported Constants
  * @{
  */

/** @defgroup DMA_DDL_EC_CHANNEL Channel
  * @{
  */
#define DDL_DMA_CHANNEL_0                   0x00000000U
#define DDL_DMA_CHANNEL_1                   0x00000001U
#define DDL_DMA_CHANNEL_2                   0x00000002U
#define DDL_DMA_CHANNEL_3                   0x00000003U
#define DDL_DMA_CHANNEL_4                   0x00000004U
/**
  * @}
  */

/** @defgroup DMA_DDL_EC_MODE Mode
  * @{
  */
#define DDL_DMA_MODE_NORMAL                 0x00000000U
#define DDL_DMA_MODE_CIRCULAR               DMA_CHCFG_CIRMODE
/**
  * @}
  */

/** @defgroup DMA_DDL_EC_DIRECTION Direction
  * @{
  */
#define DDL_DMA_DIRECTION_PERIPH_TO_MEMORY  0x00000000U
#define DDL_DMA_DIRECTION_MEMORY_TO_PERIPH  DMA_CHCFG_DIRCFG
#define DDL_DMA_DIRECTION_MEMORY_TO_MEMORY  DMA_CHCFG_M2MMODE
/**
  * @}
  */

/** @defgroup DMA_DDL_EC_PERIPH_INCREMENT Peripheral Increment
  * @{
  */
#define DDL_DMA_PERIPH_NOINCREMENT          0x00000000U         /*!< Peripheral increment mode Disable */
#define DDL_DMA_PERIPH_INCREMENT            DMA_CHCFG_PERIMODE  /*!< Peripheral increment mode Enable  */
/**
  * @}
  */

/** @defgroup DMA_DDL_EC_MEMORY_INCREMENT Memory Increment
  * @{
  */
#define DDL_DMA_MEMORY_NOINCREMENT          0x00000000U       /*!< Memory increment mode Disable */
#define DDL_DMA_MEMORY_INCREMENT            DMA_CHCFG_MIMODE  /*!< Memory increment mode Enable  */
/**
  * @}
  */

/** @defgroup DMA_DDL_EC_PDATAALIGN Peripheral data alignment
  * @{
  */
#define DDL_DMA_PDATAALIGN_BYTE             0x00000000U          /*!< Peripheral data alignment : Byte     */
#define DDL_DMA_PDATAALIGN_HALFWORD         DMA_CHCFG_PERSIZE_0  /*!< Peripheral data alignment : HalfWord */
#define DDL_DMA_PDATAALIGN_WORD             DMA_CHCFG_PERSIZE_1  /*!< Peripheral data alignment : Word     */
/**
  * @}
  */

/** @defgroup DMA_DDL_EC_PRIORITY Priority
  * @{
  */
#define DDL_DMA_PRIORITY_LOW                0x00000000U     /*!< DMA priority : Low     */
#define DDL_DMA_PRIORITY_HIGH               DMA_CHCFG_CHPL  /*!< DMA priority : High    */
/**
  * @}
  */

/** @defgroup DMA_DDL_EC_MDATAALIGN Memory data alignment
  * @{
  */
#define DDL_DMA_MDATAALIGN_BYTE             0x00000000U        /*!< Memory data alignment : Byte     */
#define DDL_DMA_MDATAALIGN_HALFWORD         DMA_CHCFG_MSIZE_0  /*!< Memory data alignment : HalfWord */
#define DDL_DMA_MDATAALIGN_WORD             DMA_CHCFG_MSIZE_1  /*!< Memory data alignment : Word     */
/**
  * @}
  */

/** @defgroup DMA_DDL_EC_PERIPH_REQUEST  Peripheral Request
  * @{
  */
#define DDL_DMA_PERIPH_REQ_ADC0             0x00000000U  /*!< Peripheral request 0 */
#define DDL_DMA_PERIPH_REQ_ADC1             0x00000001U  /*!< Peripheral request 1 */
#define DDL_DMA_PERIPH_REQ_ADC2             0x00000002U  /*!< Peripheral request 2 */
#define DDL_DMA_PERIPH_REQ_USART0_TX        0x00000003U  /*!< Peripheral request 3 */
#define DDL_DMA_PERIPH_REQ_USART0_RX        0x00000004U  /*!< Peripheral request 4 */
#define DDL_DMA_PERIPH_REQ_USART1_TX        0x00000005U  /*!< Peripheral request 5 */
#define DDL_DMA_PERIPH_REQ_USART1_RX        0x00000006U  /*!< Peripheral request 6 */
#define DDL_DMA_PERIPH_REQ_UART0_TX         0x00000007U  /*!< Peripheral request 7 */
#define DDL_DMA_PERIPH_REQ_UART0_RX         0x00000008U  /*!< Peripheral request 8 */
#define DDL_DMA_PERIPH_REQ_UART1_TX         0x00000009U  /*!< Peripheral request 9 */
#define DDL_DMA_PERIPH_REQ_UART1_RX         0x0000000AU  /*!< Peripheral request 10 */
#define DDL_DMA_PERIPH_REQ_SPI0_TX          0x0000000DU  /*!< Peripheral request 13 */
#define DDL_DMA_PERIPH_REQ_SPI0_RX          0x0000000EU  /*!< Peripheral request 14 */
#define DDL_DMA_PERIPH_REQ_SPI1_TX          0x0000000FU  /*!< Peripheral request 15 */
#define DDL_DMA_PERIPH_REQ_SPI1_RX          0x00000010U  /*!< Peripheral request 16 */
#define DDL_DMA_PERIPH_REQ_I2C0_TX          0x00000011U  /*!< Peripheral request 17 */
#define DDL_DMA_PERIPH_REQ_I2C0_RX          0x00000012U  /*!< Peripheral request 18 */
#define DDL_DMA_PERIPH_REQ_I2C1_TX          0x00000013U  /*!< Peripheral request 19 */
#define DDL_DMA_PERIPH_REQ_I2C1_RX          0x00000014U  /*!< Peripheral request 20 */
#define DDL_DMA_PERIPH_REQ_ATMR_CH0         0x00000015U  /*!< Peripheral request 21 */
#define DDL_DMA_PERIPH_REQ_ATMR_CH1         0x00000016U  /*!< Peripheral request 22 */
#define DDL_DMA_PERIPH_REQ_ATMR_CH2         0x00000017U  /*!< Peripheral request 23 */
#define DDL_DMA_PERIPH_REQ_ATMR_CH3         0x00000018U  /*!< Peripheral request 24 */
#define DDL_DMA_PERIPH_REQ_ATMR_UP          0x00000019U  /*!< Peripheral request 25 */
#define DDL_DMA_PERIPH_REQ_ATMR_TRIG        0x0000001AU  /*!< Peripheral request 26 */
#define DDL_DMA_PERIPH_REQ_ATMR_COM         0x0000001BU  /*!< Peripheral request 27 */
#define DDL_DMA_PERIPH_REQ_GTMR0_CH0        0x0000001CU  /*!< Peripheral request 28 */
#define DDL_DMA_PERIPH_REQ_GTMR0_CH1        0x0000001DU  /*!< Peripheral request 29 */
#define DDL_DMA_PERIPH_REQ_GTMR0_CH2        0x0000001EU  /*!< Peripheral request 30 */
#define DDL_DMA_PERIPH_REQ_GTMR0_CH3        0x0000001FU  /*!< Peripheral request 31 */
#define DDL_DMA_PERIPH_REQ_GTMR0_UP         0x00000020U  /*!< Peripheral request 32 */
#define DDL_DMA_PERIPH_REQ_GTMR0_TRIG       0x00000021U  /*!< Peripheral request 33 */
#define DDL_DMA_PERIPH_REQ_GTMR1_CH0        0x00000022U  /*!< Peripheral request 34 */
#define DDL_DMA_PERIPH_REQ_GTMR1_CH1        0x00000023U  /*!< Peripheral request 35 */
#define DDL_DMA_PERIPH_REQ_GTMR1_CH2        0x00000024U  /*!< Peripheral request 36 */
#define DDL_DMA_PERIPH_REQ_GTMR1_CH3        0x00000025U  /*!< Peripheral request 37 */
#define DDL_DMA_PERIPH_REQ_GTMR1_UP         0x00000026U  /*!< Peripheral request 38 */
#define DDL_DMA_PERIPH_REQ_GTMR1_TRIG       0x00000027U  /*!< Peripheral request 39 */
#define DDL_DMA_PERIPH_REQ_GTMR2_CH0        0x00000028U  /*!< Peripheral request 40 */
#define DDL_DMA_PERIPH_REQ_GTMR2_CH1        0x00000029U  /*!< Peripheral request 41 */
#define DDL_DMA_PERIPH_REQ_GTMR2_CH2        0x0000002AU  /*!< Peripheral request 42 */
#define DDL_DMA_PERIPH_REQ_GTMR2_CH3        0x0000002BU  /*!< Peripheral request 43 */
#define DDL_DMA_PERIPH_REQ_GTMR2_UP         0x0000002CU  /*!< Peripheral request 44 */
#define DDL_DMA_PERIPH_REQ_GTMR2_TRIG       0x0000002DU  /*!< Peripheral request 45 */
#define DDL_DMA_PERIPH_REQ_GTMR3_CH0        0x0000002EU  /*!< Peripheral request 46 */
#define DDL_DMA_PERIPH_REQ_GTMR3_CH1        0x0000002FU  /*!< Peripheral request 47 */
#define DDL_DMA_PERIPH_REQ_GTMR3_CH2        0x00000030U  /*!< Peripheral request 48 */
#define DDL_DMA_PERIPH_REQ_GTMR3_CH3        0x00000031U  /*!< Peripheral request 49 */
#define DDL_DMA_PERIPH_REQ_GTMR3_UP         0x00000032U  /*!< Peripheral request 50 */
#define DDL_DMA_PERIPH_REQ_GTMR3_TRIG       0x00000033U  /*!< Peripheral request 51 */

/**
  * @}
  */


/**
  * @}
  */

/* Exported macro ------------------------------------------------------------*/
/** @defgroup DMA_DDL_Exported_Macros DMA Exported Macros
  * @{
  */

/** @defgroup DMA_DDL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in DMA register
  * @param  __INSTANCE__ DMA Instance
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */
#define DDL_DMA_WriteReg(__INSTANCE__, __REG__, __VALUE__) WRITE_REG(__INSTANCE__->__REG__, (__VALUE__))

/**
  * @brief  Read a value in DMA register
  * @param  __INSTANCE__ DMA Instance
  * @param  __REG__ Register to be read
  * @retval Register value
  */
#define DDL_DMA_ReadReg(__INSTANCE__, __REG__) READ_REG(__INSTANCE__->__REG__)

/**
  * @brief  Get channel address in DMA register
  * @param  __INSTANCE__ DMA Instance
  * @param  __CHANNEL__ Channel num
  * @retval Current channel register address
  */
#define __DDL_DMA_GET_CHANNEL_INSTANCE(__INSTANCE__, __CHANNEL__) (uint32_t)((uint32_t)(__INSTANCE__) + CHANNEL_OFFSET_TAB[__CHANNEL__])

/**
  * @brief  Convert Channel into DDL_DMA_CHANNEL_x
  */
#define __DDL_DMA_GET_CHANNEL(__CHANNEL_INSTANCE__) \
(((uint32_t)(__CHANNEL_INSTANCE__) == ((uint32_t)DMA_Channel0)) ? DDL_DMA_CHANNEL_0 : \
 ((uint32_t)(__CHANNEL_INSTANCE__) == ((uint32_t)DMA_Channel1)) ? DDL_DMA_CHANNEL_1 : \
 ((uint32_t)(__CHANNEL_INSTANCE__) == ((uint32_t)DMA_Channel2)) ? DDL_DMA_CHANNEL_2 : \
 ((uint32_t)(__CHANNEL_INSTANCE__) == ((uint32_t)DMA_Channel3)) ? DDL_DMA_CHANNEL_3 : \
 DDL_DMA_CHANNEL_4)

/**
  * @brief  Convert Channel into DMA instance
  */
#define __DDL_DMA_GET_INSTANCE(__CHANNEL_INSTANCE__) (DMA)

/**
  * @}
  */

/**
  * @}
  */

/* Exported functions --------------------------------------------------------*/
/** @defgroup DMA_DDL_Exported_Functions DMA Exported Functions
  * @{
  */

/** @defgroup DMA_DDL_EF_Configuration DMA configuration
  * @{
  */

/**
  * @brief  Enable DMA channel.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_EnableChannel(DMA_TypeDef *DMAx, uint32_t Channel)
{
  SET_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
          DMA_CHCFG_CHEN);
}

/**
  * @brief  Disable DMA channel.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_DisableChannel(DMA_TypeDef *DMAx, uint32_t Channel)
{
  CLEAR_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
            DMA_CHCFG_CHEN);
}

/**
  * @brief  Check whether the specified DMA channel is enabled or not.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval The new state of Channel (1: enabled, 0: disabled).
  */
__STATIC_INLINE uint32_t DDL_DMA_IsEnabledChannel(DMA_TypeDef *DMAx, uint32_t Channel)
{
  return (READ_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
                   DMA_CHCFG_CHEN) == (DMA_CHCFG_CHEN));
}

/**
  * @brief  Configure all parameters linked to DMA transfer.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @param  Configuration This parameter must be a combination of all the following values:
  *         @arg @ref DDL_DMA_DIRECTION_PERIPH_TO_MEMORY or @ref DDL_DMA_DIRECTION_MEMORY_TO_PERIPH or @ref DDL_DMA_DIRECTION_MEMORY_TO_MEMORY
  *         @arg @ref DDL_DMA_MODE_NORMAL or @ref DDL_DMA_MODE_CIRCULAR
  *         @arg @ref DDL_DMA_PERIPH_INCREMENT or @ref DDL_DMA_PERIPH_NOINCREMENT
  *         @arg @ref DDL_DMA_MEMORY_INCREMENT or @ref DDL_DMA_MEMORY_NOINCREMENT
  *         @arg @ref DDL_DMA_PDATAALIGN_BYTE or @ref DDL_DMA_PDATAALIGN_HALFWORD or @ref DDL_DMA_PDATAALIGN_WORD
  *         @arg @ref DDL_DMA_MDATAALIGN_BYTE or @ref DDL_DMA_MDATAALIGN_HALFWORD or @ref DDL_DMA_MDATAALIGN_WORD
  *         @arg @ref DDL_DMA_PRIORITY_LOW or @ref DDL_DMA_PRIORITY_HIGH
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ConfigTransfer(DMA_TypeDef *DMAx, uint32_t Channel, uint32_t Configuration)
{
  MODIFY_REG(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
             DMA_CHCFG_DIRCFG | DMA_CHCFG_M2MMODE | DMA_CHCFG_CIRMODE | DMA_CHCFG_PERIMODE | DMA_CHCFG_MIMODE |
             DMA_CHCFG_PERSIZE | DMA_CHCFG_MSIZE | DMA_CHCFG_CHPL,
             Configuration);
}

/**
  * @brief  Set data transfer direction.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @param  Direction Transfer direction. This value can be one of following values:
  *         @arg @ref DDL_DMA_DIRECTION_PERIPH_TO_MEMORY
  *         @arg @ref DDL_DMA_DIRECTION_MEMORY_TO_PERIPH
  *         @arg @ref DDL_DMA_DIRECTION_MEMORY_TO_MEMORY
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_SetDataTransferDirection(DMA_TypeDef *DMAx, uint32_t Channel, uint32_t Direction)
{
  MODIFY_REG(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
             DMA_CHCFG_DIRCFG | DMA_CHCFG_M2MMODE, Direction);
}

/**
  * @brief  Get data transfer direction.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval This return value can be one of following values:
  *         @arg @ref DDL_DMA_DIRECTION_PERIPH_TO_MEMORY
  *         @arg @ref DDL_DMA_DIRECTION_MEMORY_TO_PERIPH
  *         @arg @ref DDL_DMA_DIRECTION_MEMORY_TO_MEMORY
  */
__STATIC_INLINE uint32_t DDL_DMA_GetDataTransferDirection(DMA_TypeDef *DMAx, uint32_t Channel)
{
  return (READ_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
                   DMA_CHCFG_DIRCFG | DMA_CHCFG_M2MMODE));
}

/**
  * @brief  Set DMA mode.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @param  Mode This value can be one of following values:
  *         @arg @ref DDL_DMA_MODE_NORMAL
  *         @arg @ref DDL_DMA_MODE_CIRCULAR
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_SetMode(DMA_TypeDef *DMAx, uint32_t Channel, uint32_t Mode)
{
  MODIFY_REG(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
             DMA_CHCFG_CIRMODE, Mode);
}

/**
  * @brief  Get DMA mode.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval This value can be one of following values:
  *         @arg @ref DDL_DMA_MODE_NORMAL
  *         @arg @ref DDL_DMA_MODE_CIRCULAR
  */
__STATIC_INLINE uint32_t DDL_DMA_GetMode(DMA_TypeDef *DMAx, uint32_t Channel)
{
  return (READ_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
                   DMA_CHCFG_CIRMODE));
}

/**
  * @brief  Configure peripheral address increment mode.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @param  Mode peripheral address increment mode. This value can be one of following values:
  *         @arg @ref DDL_DMA_PERIPH_NOINCREMENT
  *         @arg @ref DDL_DMA_PERIPH_INCREMENT
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_SetPeriphIncMode(DMA_TypeDef *DMAx, uint32_t Channel, uint32_t Mode)
{
  MODIFY_REG(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
             DMA_CHCFG_PERIMODE, Mode);
}

/**
  * @brief  Get peripheral address increment mode.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval This value can be one of following values:
  *         @arg @ref DDL_DMA_PERIPH_NOINCREMENT
  *         @arg @ref DDL_DMA_PERIPH_INCREMENT
  */
__STATIC_INLINE uint32_t DDL_DMA_GetPeriphIncMode(DMA_TypeDef *DMAx, uint32_t Channel)
{
  return (READ_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
                   DMA_CHCFG_PERIMODE));
}

/**
  * @brief  Configure memory address increment mode.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @param  Mode memory address increment mode. This value can be one of following values:
  *         @arg @ref DDL_DMA_MEMORY_NOINCREMENT
  *         @arg @ref DDL_DMA_MEMORY_INCREMENT
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_SetMemoryIncMode(DMA_TypeDef *DMAx, uint32_t Channel, uint32_t Mode)
{
  MODIFY_REG(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
             DMA_CHCFG_MIMODE, Mode);
}

/**
  * @brief  Get memory address increment mode.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval This value can be one of following values:
  *         @arg @ref DDL_DMA_MEMORY_NOINCREMENT
  *         @arg @ref DDL_DMA_MEMORY_INCREMENT
  */
__STATIC_INLINE uint32_t DDL_DMA_GetMemoryIncMode(DMA_TypeDef *DMAx, uint32_t Channel)
{
  return (READ_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
                   DMA_CHCFG_MIMODE));
}

/**
  * @brief  Configure peripheral data size.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @param  Size peripheral data size. This value can be one of following values:
  *         @arg @ref DDL_DMA_PDATAALIGN_BYTE
  *         @arg @ref DDL_DMA_PDATAALIGN_HALFWORD
  *         @arg @ref DDL_DMA_PDATAALIGN_WORD
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_SetPeriphSize(DMA_TypeDef *DMAx, uint32_t Channel, uint32_t Size)
{
  MODIFY_REG(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
             DMA_CHCFG_PERSIZE, Size);
}

/**
  * @brief  Get peripheral data size.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval This value can be one of following values:
  *         @arg @ref DDL_DMA_PDATAALIGN_BYTE
  *         @arg @ref DDL_DMA_PDATAALIGN_HALFWORD
  *         @arg @ref DDL_DMA_PDATAALIGN_WORD
  */
__STATIC_INLINE uint32_t DDL_DMA_GetPeriphSize(DMA_TypeDef *DMAx, uint32_t Channel)
{
  return (READ_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
                   DMA_CHCFG_PERSIZE));
}

/**
  * @brief  Configure channel priority.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @param  Priority channel priority. This value can be one of following values:
  *         @arg @ref DDL_DMA_PRIORITY_LOW
  *         @arg @ref DDL_DMA_PRIORITY_HIGH
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_SetChannelPriorityLevel(DMA_TypeDef *DMAx, uint32_t Channel, uint32_t Priority)
{
  MODIFY_REG(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
             DMA_CHCFG_CHPL, Priority);
}

/**
  * @brief  Get channel priority.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval This value can be one of following values:
  *         @arg @ref DDL_DMA_PRIORITY_LOW
  *         @arg @ref DDL_DMA_PRIORITY_HIGH
  */
__STATIC_INLINE uint32_t DDL_DMA_GetChannelPriorityLevel(DMA_TypeDef *DMAx, uint32_t Channel)
{
  return (READ_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
                   DMA_CHCFG_CHPL));
}

/**
  * @brief  Configure memory data size.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @param  Size memory data size. This value can be one of following values:
  *         @arg @ref DDL_DMA_MDATAALIGN_BYTE
  *         @arg @ref DDL_DMA_MDATAALIGN_HALFWORD
  *         @arg @ref DDL_DMA_MDATAALIGN_WORD
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_SetMemorySize(DMA_TypeDef *DMAx, uint32_t Channel, uint32_t Size)
{
  MODIFY_REG(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
             DMA_CHCFG_MSIZE, Size);
}

/**
  * @brief  Get memory data size.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval This value can be one of following values:
  *         @arg @ref DDL_DMA_MDATAALIGN_BYTE
  *         @arg @ref DDL_DMA_MDATAALIGN_HALFWORD
  *         @arg @ref DDL_DMA_MDATAALIGN_WORD
  */
__STATIC_INLINE uint32_t DDL_DMA_GetMemorySize(DMA_TypeDef *DMAx, uint32_t Channel)
{
  return (READ_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
                   DMA_CHCFG_MSIZE));
}

/**
  * @brief  Configure the length of transmit data.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @param  Length This value can between Min_num=0 and Max_num=65535
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_SetDataLength(DMA_TypeDef *DMAx, uint32_t Channel, uint32_t Length)
{
  MODIFY_REG(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHNDATA,
             DMA_CHNDATA_NDATAT, Length);
}

/**
  * @brief  Get the length of transmit data.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval This value can between Min_num=0 and Max_num=65535
  */
__STATIC_INLINE uint32_t DDL_DMA_GetDataLength(DMA_TypeDef *DMAx, uint32_t Channel)
{
  return (READ_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHNDATA,
                   DMA_CHNDATA_NDATAT));
}

/**
  * @brief  Configure the address of peripheral.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @param  Address This value can between Min_num=0x0 and Max_num=0xFFFFFFFF
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_SetPeriphAddress(DMA_TypeDef *DMAx, uint32_t Channel, uint32_t Address)
{
  WRITE_REG(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHPADDR, Address);
}

/**
  * @brief  Get the address of peripheral.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval This value can between Min_num=0x0 and Max_num=0xFFFFFFFF
  */
__STATIC_INLINE uint32_t DDL_DMA_GetPeriphAddress(DMA_TypeDef *DMAx, uint32_t Channel)
{
  return (READ_REG(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHPADDR));
}

/**
  * @brief  Configure the address of memory.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @param  Address This value can between Min_num=0x0 and Max_num=0xFFFFFFFF
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_SetMemoryAddress(DMA_TypeDef *DMAx, uint32_t Channel, uint32_t Address)
{
  WRITE_REG(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHMADDR, Address);
}

/**
  * @brief  Get the address of memory.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval This value can between Min_num=0x0 and Max_num=0xFFFFFFFF
  */
__STATIC_INLINE uint32_t DDL_DMA_GetMemoryAddress(DMA_TypeDef *DMAx, uint32_t Channel)
{
  return (READ_REG(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHMADDR));
}

/**
  * @brief  Set DMA request associated to the Channel.
  * @param  DMAx DMAx Instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @param  PeriphRequest This parameter can be a value of @ref DMA_DDL_EC_PERIPH_REQUEST
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_SetPeriphRequest(DMA_TypeDef *DMAx, uint32_t Channel, uint32_t PeriphRequest)
{
  uint32_t shift = TRG_BIT_OFFSET_TAB[Channel];
  MODIFY_REG(DMAx->TRGMUX, (DMA_TRGMUX_CH0SEL << shift), (PeriphRequest & DMA_TRGMUX_CH0SEL) << shift);
}

/**
  * @brief  Get the Peripheral request number associated to the Channel.
  * @param  DMAx DMAx Instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval Returned value can be a value of @ref DMA_DDL_EC_PERIPH_REQUEST
  */
__STATIC_INLINE uint32_t DDL_DMA_GetPeriphRequest(DMA_TypeDef *DMAx, uint32_t Channel)
{
  return (READ_BIT(DMAx->TRGMUX, (DMA_TRGMUX_CH0SEL << TRG_BIT_OFFSET_TAB[Channel]))
          >> TRG_BIT_OFFSET_TAB[Channel]);
}

/**
  * @}
  */

/** @defgroup DMA_DDL_EF_Interrupt_Management Interrupt management
  * @{
  */

/**
  * @brief  Enable DMA transfer complete interrupt.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_EnableIT_TC(DMA_TypeDef *DMAx, uint32_t Channel)
{
  SET_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
          DMA_CHCFG_TCINTEN);
}

/**
  * @brief  Disable DMA transfer complete interrupt.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_DisableIT_TC(DMA_TypeDef *DMAx, uint32_t Channel)
{
  CLEAR_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
            DMA_CHCFG_TCINTEN);
}

/**
  * @brief  Check if DMA transfer complete interrupt is enabled.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsEnabledIT_TC(DMA_TypeDef *DMAx, uint32_t Channel)
{
  return (READ_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
                   DMA_CHCFG_TCINTEN) == (DMA_CHCFG_TCINTEN));
}

/**
  * @brief  Enable DMA half transfer complete interrupt.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_EnableIT_HT(DMA_TypeDef *DMAx, uint32_t Channel)
{
  SET_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
          DMA_CHCFG_HTINTEN);
}

/**
  * @brief  Disable DMA half transfer complete interrupt.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_DisableIT_HT(DMA_TypeDef *DMAx, uint32_t Channel)
{
  CLEAR_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
            DMA_CHCFG_HTINTEN);
}

/**
  * @brief  Check if DMA half transfer complete interrupt is enabled.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsEnabledIT_HT(DMA_TypeDef *DMAx, uint32_t Channel)
{
  return (READ_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
                   DMA_CHCFG_HTINTEN) == (DMA_CHCFG_HTINTEN));
}

/**
  * @brief  Enable DMA transfer error interrupt.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_EnableIT_TE(DMA_TypeDef *DMAx, uint32_t Channel)
{
  SET_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
          DMA_CHCFG_TERRINTEN);
}

/**
  * @brief  Disable DMA transfer error interrupt.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_DisableIT_TE(DMA_TypeDef *DMAx, uint32_t Channel)
{
  CLEAR_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
            DMA_CHCFG_TERRINTEN);
}

/**
  * @brief  Check if DMA transfer error interrupt is enabled.
  * @param  DMAx DMA Instance.
  * @param  Channel DMA Channel. This value can be one of following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsEnabledIT_TE(DMA_TypeDef *DMAx, uint32_t Channel)
{
  return (READ_BIT(((DMA_Channel_TypeDef *)((uint32_t)((uint32_t)DMAx + CHANNEL_OFFSET_TAB[Channel])))->CHCFG,
                   DMA_CHCFG_TERRINTEN) == (DMA_CHCFG_TERRINTEN));
}

/**
  * @}
  */

/** @defgroup DMA_DDL_EF_Flag_Management Flag management
  * @{
  */

/**
  * @brief  Get Channel 0 global interrupt flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_GI0(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_GINTFLG0) == DMA_INTSTS_GINTFLG0);
}

/**
  * @brief  Get Channel 1 global interrupt flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_GI1(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_GINTFLG1) == DMA_INTSTS_GINTFLG1);
}

/**
  * @brief  Get Channel 2 global interrupt flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_GI2(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_GINTFLG2) == DMA_INTSTS_GINTFLG2);
}

/**
  * @brief  Get Channel 3 global interrupt flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_GI3(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_GINTFLG3) == DMA_INTSTS_GINTFLG3);
}

/**
  * @brief  Get Channel 4 global interrupt flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_GI4(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_GINTFLG4) == DMA_INTSTS_GINTFLG4);
}

/**
  * @brief  Clear Channel 0 global interrupt flag
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_GI0(DMA_TypeDef *DMAx)
{
  WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_GINTCLR0);
}

/**
  * @brief  Clear Channel 1 global interrupt flag
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_GI1(DMA_TypeDef *DMAx)
{
  WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_GINTCLR1);
}

/**
  * @brief  Clear Channel 2 global interrupt flag
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_GI2(DMA_TypeDef *DMAx)
{
  WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_GINTCLR2);
}

/**
  * @brief  Clear Channel 3 global interrupt flag
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_GI3(DMA_TypeDef *DMAx)
{
  WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_GINTCLR3);
}

/**
  * @brief  Clear Channel 4 global interrupt flag
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_GI4(DMA_TypeDef *DMAx)
{
  WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_GINTCLR4);
}

/**
  * @brief  Get Channel 0 transfer complete flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_TC0(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_TCFLG0) == DMA_INTSTS_TCFLG0);
}

/**
  * @brief  Get Channel 1 transfer complete flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_TC1(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_TCFLG1) == DMA_INTSTS_TCFLG1);
}

/**
  * @brief  Get Channel 2 transfer complete flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_TC2(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_TCFLG2) == DMA_INTSTS_TCFLG2);
}

/**
  * @brief  Get Channel 3 transfer complete flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_TC3(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_TCFLG3) == DMA_INTSTS_TCFLG3);
}

/**
  * @brief  Get Channel 4 transfer complete flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_TC4(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_TCFLG4) == DMA_INTSTS_TCFLG4);
}

/**
  * @brief  Clear Channel 0 transfer complete flag.
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_TC0(DMA_TypeDef *DMAx)
{
  WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_TCCLR0);
}

/**
  * @brief  Clear Channel 1 transfer complete flag.
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_TC1(DMA_TypeDef *DMAx)
{
  WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_TCCLR1);
}

/**
  * @brief  Clear Channel 2 transfer complete flag.
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_TC2(DMA_TypeDef *DMAx)
{
  WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_TCCLR2);
}

/**
  * @brief  Clear Channel 3 transfer complete flag.
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_TC3(DMA_TypeDef *DMAx)
{
  WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_TCCLR3);
}

/**
  * @brief  Clear Channel 4 transfer complete flag.
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_TC4(DMA_TypeDef *DMAx)
{
  WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_TCCLR4);
}

/**
  * @brief  Get Channel 0 half transfer complete flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_HT0(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_HTFLG0) == DMA_INTSTS_HTFLG0);
}

/**
  * @brief  Get Channel 1 half transfer complete flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_HT1(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_HTFLG1) == DMA_INTSTS_HTFLG1);
}

/**
  * @brief  Get Channel 2 half transfer complete flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_HT2(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_HTFLG2) == DMA_INTSTS_HTFLG2);
}

/**
  * @brief  Get Channel 3 half transfer complete flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_HT3(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_HTFLG3) == DMA_INTSTS_HTFLG3);
}

/**
  * @brief  Get Channel 4 half transfer complete flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_HT4(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_HTFLG4) == DMA_INTSTS_HTFLG4);
}

/**
  * @brief  Clear Channel 0 half transfer complete flag.
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_HT0(DMA_TypeDef *DMAx)
{
  WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_HTCLR0);
}

/**
  * @brief  Clear Channel 1 half transfer complete flag.
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_HT1(DMA_TypeDef *DMAx)
{
  WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_HTCLR1);
}

/**
  * @brief  Clear Channel 2 half transfer complete flag.
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_HT2(DMA_TypeDef *DMAx)
{
  WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_HTCLR2);
}

/**
  * @brief  Clear Channel 3 half transfer complete flag.
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_HT3(DMA_TypeDef *DMAx)
{
  WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_HTCLR3);
}

/**
  * @brief  Clear Channel 4 half transfer complete flag.
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_HT4(DMA_TypeDef *DMAx)
{
  WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_HTCLR4);
}

/**
  * @brief  Get Channel 0 transfer error flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_TE0(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_TERRFLG0) == DMA_INTSTS_TERRFLG0);
}

/**
  * @brief  Get Channel 1 transfer error flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_TE1(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_TERRFLG1) == DMA_INTSTS_TERRFLG1);
}

/**
  * @brief  Get Channel 2 transfer error flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_TE2(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_TERRFLG2) == DMA_INTSTS_TERRFLG2);
}

/**
  * @brief  Get Channel 3 transfer error flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_TE3(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_TERRFLG3) == DMA_INTSTS_TERRFLG3);
}

/**
  * @brief  Get Channel 4 transfer error flag
  * @param  DMAx DMA Instance.
  * @retval State of bit (1 or 0)
  */
__STATIC_INLINE uint32_t DDL_DMA_IsActiveFlag_TE4(DMA_TypeDef *DMAx)
{
  return (READ_BIT(DMAx->INTSTS, DMA_INTSTS_TERRFLG4) == DMA_INTSTS_TERRFLG4);
}

/**
  * @brief  Clear Channel 0 transfer error flag.
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_TE0(DMA_TypeDef *DMAx)
{
   WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_TERRCLR0);
}

/**
  * @brief  Clear Channel 1 transfer error flag.
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_TE1(DMA_TypeDef *DMAx)
{
   WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_TERRCLR1);
}

/**
  * @brief  Clear Channel 2 transfer error flag.
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_TE2(DMA_TypeDef *DMAx)
{
   WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_TERRCLR2);
}

/**
  * @brief  Clear Channel 3 transfer error flag.
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_TE3(DMA_TypeDef *DMAx)
{
   WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_TERRCLR3);
}

/**
  * @brief  Clear Channel 4 transfer error flag.
  * @param  DMAx DMA Instance.
  * @retval None
  */
__STATIC_INLINE void DDL_DMA_ClearFlag_TE4(DMA_TypeDef *DMAx)
{
   WRITE_REG(DMAx->INTFCLR, DMA_INTFCLR_TERRCLR4);
}

/**
  * @}
  */

#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup DMA_DDL_EF_Init Initialization and de-initialization functions
  * @{
  */

ErrorStatus DDL_DMA_DeInit(DMA_TypeDef *DMAx, uint32_t Channel);
ErrorStatus DDL_DMA_Init(DMA_TypeDef *DMAx, uint32_t Channel, DDL_DMA_InitTypeDef *DMA_InitStruct);
void        DDL_DMA_StructInit(DDL_DMA_InitTypeDef *DMA_InitStruct);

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

#endif /* defined (DMA) */
/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* G32F401_DDL_DMA_H */
