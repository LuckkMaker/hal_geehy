/**
  *
  * @file    g32f401_ddl_dma.c
  * @brief   DMA DDL module driver.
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
#if defined(USE_FULL_DDL_DRIVER)

/* Includes ------------------------------------------------------------------*/
#include "g32f401_ddl_dma.h"

#ifdef  USE_FULL_ASSERT
#include "g32_assert.h"
#else
#define ASSERT_PARAM(_PARAM_) ((void)0U)
#endif /* USE_FULL_ASSERT */

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined (DMA)

/** @addtogroup DMA_DDL
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/** @defgroup DMA_DDL_Private_Macros DMA Private Macros
  * @{
  */

#define IS_DDL_DMA_ALL_CHANNEL_INSTANCE(INSTANCE, CHANNEL) ((((INSTANCE) == DMA) && \
                                                           (((CHANNEL) == DDL_DMA_CHANNEL_0) || \
                                                            ((CHANNEL) == DDL_DMA_CHANNEL_1) || \
                                                            ((CHANNEL) == DDL_DMA_CHANNEL_2) || \
                                                            ((CHANNEL) == DDL_DMA_CHANNEL_3) || \
                                                            ((CHANNEL) == DDL_DMA_CHANNEL_4))))

#define IS_DDL_DMA_DIRECTION(__VALUE__)         (((__VALUE__) == DDL_DMA_DIRECTION_PERIPH_TO_MEMORY) || \
                                                ((__VALUE__) == DDL_DMA_DIRECTION_MEMORY_TO_PERIPH) || \
                                                ((__VALUE__) == DDL_DMA_DIRECTION_MEMORY_TO_MEMORY))

#define IS_DDL_DMA_MODE(__VALUE__)              (((__VALUE__) == DDL_DMA_MODE_NORMAL) || \
                                                ((__VALUE__) == DDL_DMA_MODE_CIRCULAR))

#define IS_DDL_DMA_PERIPHINCMODE(__VALUE__)     (((__VALUE__) == DDL_DMA_PERIPH_INCREMENT) || \
                                                ((__VALUE__) == DDL_DMA_PERIPH_NOINCREMENT))

#define IS_DDL_DMA_MEMORYINCMODE(__VALUE__)     (((__VALUE__) == DDL_DMA_MEMORY_INCREMENT) || \
                                                ((__VALUE__) == DDL_DMA_MEMORY_NOINCREMENT))

#define IS_DDL_DMA_PERIPHDATASIZE(__VALUE__)    (((__VALUE__) == DDL_DMA_PDATAALIGN_BYTE)      || \
                                                ((__VALUE__) == DDL_DMA_PDATAALIGN_HALFWORD)   || \
                                                ((__VALUE__) == DDL_DMA_PDATAALIGN_WORD))

#define IS_DDL_DMA_MEMORYDATASIZE(__VALUE__)    (((__VALUE__) == DDL_DMA_MDATAALIGN_BYTE)      || \
                                                ((__VALUE__) == DDL_DMA_MDATAALIGN_HALFWORD)   || \
                                                ((__VALUE__) == DDL_DMA_MDATAALIGN_WORD))

#define IS_DDL_DMA_NBDATA(__VALUE__)            ((__VALUE__)  <= 0x0000FFFFU)

#define IS_DDL_DMA_PRIORITY(__VALUE__) \
  (((__VALUE__) == DDL_DMA_PRIORITY_LOW) || \
   ((__VALUE__) == DDL_DMA_PRIORITY_HIGH))

#define IS_DDL_DMA_PERIPHERALS(PERIPHERALS)  (((PERIPHERALS) <= 0x33U) && \
                                              ((PERIPHERALS) != 0x0BU) && \
                                              ((PERIPHERALS) != 0x0CU))
/**
  * @}
  */

/* Private function prototypes -----------------------------------------------*/
/* Exported functions --------------------------------------------------------*/
/** @addtogroup DMA_DDL_Exported_Functions
  * @{
  */

/** @addtogroup DMA_DDL_EF_Init
  * @{
  */

/**
  * @brief  De-initialize DMA registers (Registers restored to their default values).
  * @param  DMAx DMA Instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: DMA registers are de-initialized
  *          - ERROR:   DMA registers are not de-initialized
  */
ErrorStatus DDL_DMA_DeInit(DMA_TypeDef *DMAx, uint32_t Channel)
{
  DMA_Channel_TypeDef *tmp;
  ErrorStatus status = SUCCESS;

  ASSERT_PARAM(IS_DDL_DMA_ALL_CHANNEL_INSTANCE(DMAx, Channel));

  tmp = (DMA_Channel_TypeDef *)(__DDL_DMA_GET_CHANNEL_INSTANCE(DMAx, Channel));

  /* Disable the selected channel */
  CLEAR_BIT(tmp->CHCFG, DMA_CHCFG_CHEN);

  /* Reset DMA channel registers */
  DDL_DMA_WriteReg(tmp, CHCFG, 0U);

  /* Reset DMA channel registers */
  DDL_DMA_WriteReg(tmp, CHNDATA, 0U);

  /* Reset DMA channel registers */
  DDL_DMA_WriteReg(tmp, CHPADDR, 0U);

  /* Reset DMA channel registers */
  DDL_DMA_WriteReg(tmp, CHMADDR, 0U);

  /* Reset DMA channel registers */
  DDL_DMA_SetPeriphRequest(DMAx, Channel, DDL_DMA_PERIPH_REQ_ADC0);

  if (Channel == DDL_DMA_CHANNEL_0)
  {
    DDL_DMA_ClearFlag_GI0(DMAx);
  }
  else if (Channel == DDL_DMA_CHANNEL_1)
  {
    DDL_DMA_ClearFlag_GI1(DMAx);
  }
  else if (Channel == DDL_DMA_CHANNEL_2)
  {
    DDL_DMA_ClearFlag_GI2(DMAx);
  }
  else if (Channel == DDL_DMA_CHANNEL_3)
  {
    DDL_DMA_ClearFlag_GI3(DMAx);
  }
  else if (Channel == DDL_DMA_CHANNEL_4)
  {
    DDL_DMA_ClearFlag_GI4(DMAx);
  }
  else
  {
    status = ERROR;
  }

  return (status);
}

/**
  * @brief  Initialize the DMA registers according to the specified parameters in DMA_InitStruct.
  * @param  DMAx DMAx Instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_DMA_CHANNEL_0
  *         @arg @ref DDL_DMA_CHANNEL_1
  *         @arg @ref DDL_DMA_CHANNEL_2
  *         @arg @ref DDL_DMA_CHANNEL_3
  *         @arg @ref DDL_DMA_CHANNEL_4
  * @param  DMA_InitStruct pointer to a @ref DDL_DMA_InitTypeDef structure.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: DMA registers are initialized
  *          - ERROR:   Not applicable
  */
ErrorStatus DDL_DMA_Init(DMA_TypeDef *DMAx, uint32_t Channel, DDL_DMA_InitTypeDef *DMA_InitStruct)
{
  /* Check the DMA Instance DMAx and Channel parameters*/
  ASSERT_PARAM(IS_DDL_DMA_ALL_CHANNEL_INSTANCE(DMAx, Channel));

  /* Check the DMA parameters from DMA_InitStruct */
  ASSERT_PARAM(IS_DDL_DMA_DIRECTION(DMA_InitStruct->Direction));
  ASSERT_PARAM(IS_DDL_DMA_MODE(DMA_InitStruct->Mode));
  ASSERT_PARAM(IS_DDL_DMA_PERIPHINCMODE(DMA_InitStruct->PeriphOrM2MSrcIncMode));
  ASSERT_PARAM(IS_DDL_DMA_MEMORYINCMODE(DMA_InitStruct->MemoryOrM2MDstIncMode));
  ASSERT_PARAM(IS_DDL_DMA_PERIPHDATASIZE(DMA_InitStruct->PeriphOrM2MSrcDataSize));
  ASSERT_PARAM(IS_DDL_DMA_MEMORYDATASIZE(DMA_InitStruct->MemoryOrM2MDstDataSize));
  ASSERT_PARAM(IS_DDL_DMA_NBDATA(DMA_InitStruct->NbData));
  ASSERT_PARAM(IS_DDL_DMA_PRIORITY(DMA_InitStruct->Priority));
  ASSERT_PARAM(IS_DDL_DMA_PERIPHERALS(DMA_InitStruct->PeriphRequest));

  if (DDL_DMA_IsEnabledChannel(DMAx, Channel) == 1UL)
  {
    DDL_DMA_DisableChannel(DMAx, Channel);
  }

  /*---------------------------- DMAx CHCFG Configuration ------------------------
   * Configure DMAx_Channely: data transfer direction, data transfer mode,
   *                          peripheral and memory increment mode,
   *                          data size alignment, priority level and M2M mode
   *                          with parameters :
   * - Direction:              DMA_CHCFG_DIRCFG and DMA_CHCFG_M2MMODE bits
   * - Mode:                   DMA_CHCFG_CIRMODE bit
   * - PeriphOrM2MSrcIncMode:  DMA_CHCFG_PERIMODE bit
   * - MemoryOrM2MDstIncMode:  DMA_CHCFG_MIMODE bit
   * - PeriphOrM2MSrcDataSize: DMA_CHCFG_PERSIZE[1:0] bits
   * - MemoryOrM2MDstDataSize: DMA_CHCFG_MSIZE[1:0] bits
   * - Priority:               DMA_CHCFG_CHPL bit
   */
  DDL_DMA_ConfigTransfer(DMAx, Channel,
                         DMA_InitStruct->Direction              |
                         DMA_InitStruct->Mode                   |
                         DMA_InitStruct->PeriphOrM2MSrcIncMode  |
                         DMA_InitStruct->MemoryOrM2MDstIncMode  |
                         DMA_InitStruct->PeriphOrM2MSrcDataSize |
                         DMA_InitStruct->MemoryOrM2MDstDataSize |
                         DMA_InitStruct->Priority);

  /*-------------------------- DMAx CHPADDRx Configuration ---------------------------
   * Configure the peripheral or source base address with parameter :
   * - PeriphOrM2MSrcAddress:     DMA_CHPADDRx_PERADDR[31:0] bits
   */
  DDL_DMA_SetPeriphAddress(DMAx, Channel, DMA_InitStruct->PeriphOrM2MSrcAddress);

  /*-------------------------- DMAx CHMADDRx Configuration --------------------------
   * Configure the memory or destination base address with parameter :
   * - MemoryOrM2MDstAddress:     DMA_CHMADDRx_MEMADDR[31:0] bits
   */
  DDL_DMA_SetMemoryAddress(DMAx, Channel, DMA_InitStruct->MemoryOrM2MDstAddress);

  /*--------------------------- DMAx CHNDATA Configuration -------------------------
   * Configure the data length with parameter :
   * - NbData:                    DMA_CHNDATA_NDATAT[15:0] bits
   */
  DDL_DMA_SetDataLength(DMAx, Channel, DMA_InitStruct->NbData);

  /*--------------------------- DMA TRGMUX_CHxSEL Configuration ----------------------
   * Configure the peripheral request with parameter :
   * - PeriphRequest:                DMA_TRGMUX_CHxSEL bits
   */
  DDL_DMA_SetPeriphRequest(DMAx, Channel, DMA_InitStruct->PeriphRequest);

  return SUCCESS;
}

/**
  * @brief  Set each @ref DDL_DMA_InitTypeDef field to default value.
  * @param  DMA_InitStruct Pointer to a @ref DDL_DMA_InitTypeDef structure.
  * @retval None
  */
void DDL_DMA_StructInit(DDL_DMA_InitTypeDef *DMA_InitStruct)
{
  /* Set DMA_InitStruct fields to default values */
  DMA_InitStruct->PeriphOrM2MSrcAddress  = 0x00000000U;
  DMA_InitStruct->MemoryOrM2MDstAddress  = 0x00000000U;
  DMA_InitStruct->Direction              = DDL_DMA_DIRECTION_PERIPH_TO_MEMORY;
  DMA_InitStruct->Mode                   = DDL_DMA_MODE_NORMAL;
  DMA_InitStruct->PeriphOrM2MSrcIncMode  = DDL_DMA_PERIPH_NOINCREMENT;
  DMA_InitStruct->MemoryOrM2MDstIncMode  = DDL_DMA_MEMORY_NOINCREMENT;
  DMA_InitStruct->PeriphOrM2MSrcDataSize = DDL_DMA_PDATAALIGN_BYTE;
  DMA_InitStruct->MemoryOrM2MDstDataSize = DDL_DMA_MDATAALIGN_BYTE;
  DMA_InitStruct->NbData                 = 0x00000000U;
  DMA_InitStruct->Priority               = DDL_DMA_PRIORITY_LOW;
  DMA_InitStruct->PeriphRequest          = DDL_DMA_PERIPH_REQ_ADC0;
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

#endif /* defined (DMA) */

/**
  * @}
  */

#endif /* USE_FULL_DDL_DRIVER */
