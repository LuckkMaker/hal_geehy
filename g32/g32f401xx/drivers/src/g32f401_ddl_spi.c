/**
  *
  * @file    g32f401_ddl_spi.c
  * @brief   SPI DDL module driver.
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
  *
  */
#if defined(USE_FULL_DDL_DRIVER)

/* Includes ------------------------------------------------------------------*/
#include "g32f401_ddl_spi.h"
#include "g32f401_ddl_bus.h"
#include "g32f401_ddl_rcc.h"

#ifdef  USE_FULL_ASSERT
#include "g32_assert.h"
#else
#define ASSERT_PARAM(_PARAM_) ((void)0U)
#endif /* USE_FULL_ASSERT */

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined (SPI0) || defined (SPI1)

/** @addtogroup SPI_DDL
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/** @defgroup SPI_DDL_Private_Constants SPI Private Constants
  * @{
  */
/* SPI registers Masks */
#define SPI_CTRL1_CLEAR_MASK               (SPI_CTRL1_CPHA   | SPI_CTRL1_CPOL   | SPI_CTRL1_MSMCFG  | \
                                            SPI_CTRL1_BRSEL  | SPI_CTRL1_LSBSEL | SPI_CTRL1_ISSEL   | \
                                            SPI_CTRL1_SSEN   | SPI_CTRL1_RXOMEN | SPI_CTRL1_CRCLSEL  | \
                                            SPI_CTRL1_CRCNXT | SPI_CTRL1_CRCEN  | SPI_CTRL1_BMOEN   | \
                                            SPI_CTRL1_BMEN)
/**
  * @}
  */

/* Private macros ------------------------------------------------------------*/
/** @defgroup SPI_DDL_Private_Macros SPI Private Macros
  * @{
  */
#define IS_DDL_SPI_TRANSFER_DIRECTION(__VALUE__) (((__VALUE__) == DDL_SPI_FULL_DUPLEX)       \
                                                 || ((__VALUE__) == DDL_SPI_SIMPLEX_RX)     \
                                                 || ((__VALUE__) == DDL_SPI_HALF_DUPLEX_RX) \
                                                 || ((__VALUE__) == DDL_SPI_HALF_DUPLEX_TX))

#define IS_DDL_SPI_FRAMEFORMAT(__VALUE__) (((__VALUE__) == DDL_SPI_PROTOCOL_MOTOROLA)      \
                                                 || ((__VALUE__) == DDL_SPI_PROTOCOL_TI))

#define IS_DDL_SPI_MODE(__VALUE__) (((__VALUE__) == DDL_SPI_MODE_MASTER) \
                                   || ((__VALUE__) == DDL_SPI_MODE_SLAVE))

#define IS_DDL_SPI_DATAWIDTH(__VALUE__) (((__VALUE__) == DDL_SPI_DATAWIDTH_DEFAULT)  \
                                        || ((__VALUE__) == DDL_SPI_DATAWIDTH_4BIT )  \
                                        || ((__VALUE__) == DDL_SPI_DATAWIDTH_5BIT )  \
                                        || ((__VALUE__) == DDL_SPI_DATAWIDTH_6BIT )  \
                                        || ((__VALUE__) == DDL_SPI_DATAWIDTH_7BIT )  \
                                        || ((__VALUE__) == DDL_SPI_DATAWIDTH_8BIT )  \
                                        || ((__VALUE__) == DDL_SPI_DATAWIDTH_9BIT )  \
                                        || ((__VALUE__) == DDL_SPI_DATAWIDTH_10BIT)  \
                                        || ((__VALUE__) == DDL_SPI_DATAWIDTH_11BIT)  \
                                        || ((__VALUE__) == DDL_SPI_DATAWIDTH_12BIT)  \
                                        || ((__VALUE__) == DDL_SPI_DATAWIDTH_13BIT)  \
                                        || ((__VALUE__) == DDL_SPI_DATAWIDTH_14BIT)  \
                                        || ((__VALUE__) == DDL_SPI_DATAWIDTH_15BIT)  \
                                        || ((__VALUE__) == DDL_SPI_DATAWIDTH_16BIT))

#define IS_DDL_SPI_POLARITY(__VALUE__) (((__VALUE__) == DDL_SPI_POLARITY_LOW) \
                                       || ((__VALUE__) == DDL_SPI_POLARITY_HIGH))

#define IS_DDL_SPI_PHASE(__VALUE__) (((__VALUE__) == DDL_SPI_PHASE_1EDGE) \
                                    || ((__VALUE__) == DDL_SPI_PHASE_2EDGE))

#define IS_DDL_SPI_NSS(__VALUE__) (((__VALUE__) == DDL_SPI_NSS_SOFT)          \
                                  || ((__VALUE__) == DDL_SPI_NSS_HARD_INPUT) \
                                  || ((__VALUE__) == DDL_SPI_NSS_HARD_OUTPUT))

#define IS_DDL_SPI_BAUDRATE(__VALUE__) (((__VALUE__) == DDL_SPI_BAUDRATEPRESCALER_DIV2)      \
                                       || ((__VALUE__) == DDL_SPI_BAUDRATEPRESCALER_DIV4)   \
                                       || ((__VALUE__) == DDL_SPI_BAUDRATEPRESCALER_DIV8)   \
                                       || ((__VALUE__) == DDL_SPI_BAUDRATEPRESCALER_DIV16)  \
                                       || ((__VALUE__) == DDL_SPI_BAUDRATEPRESCALER_DIV32)  \
                                       || ((__VALUE__) == DDL_SPI_BAUDRATEPRESCALER_DIV64)  \
                                       || ((__VALUE__) == DDL_SPI_BAUDRATEPRESCALER_DIV128) \
                                       || ((__VALUE__) == DDL_SPI_BAUDRATEPRESCALER_DIV256))

#define IS_DDL_SPI_BITORDER(__VALUE__) (((__VALUE__) == DDL_SPI_LSB_FIRST) \
                                       || ((__VALUE__) == DDL_SPI_MSB_FIRST))

#define IS_DDL_SPI_CRCCALCULATION(__VALUE__) (((__VALUE__) == DDL_SPI_CRCCALCULATION_ENABLE) \
                                             || ((__VALUE__) == DDL_SPI_CRCCALCULATION_DISABLE))

#define IS_DDL_SPI_CRC_POLYNOMIAL(__VALUE__) ((__VALUE__) >= 0x1U)

#define IS_DDL_SPI_DATAWIDTH_CRC(__VALUE__) (((__VALUE__) == DDL_SPI_CRC_8BIT) \
                                             || ((__VALUE__) == DDL_SPI_CRC_16BIT))
/**
  * @}
  */

/* Private function prototypes -----------------------------------------------*/

/* Exported functions --------------------------------------------------------*/
/** @addtogroup SPI_DDL_Exported_Functions
  * @{
  */

/** @addtogroup SPI_DDL_EF_Init
  * @{
  */

/**
  * @brief  De-initialize the SPI registers to their default reset values.
  * @param  SPIx SPI Instance
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: SPI registers are de-initialized
  *          - ERROR:   SPI registers are not de-initialized
  */
ErrorStatus DDL_SPI_DeInit(SPI_TypeDef *SPIx)
{
  ErrorStatus status = ERROR;

  /* Check the parameters */
  ASSERT_PARAM(IS_SPI_ALL_INSTANCE(SPIx));

  DDL_RCC_REG_Unlock();
  if(SPIx == SPI0)
  {
    /* Force reset of SPI clock */
    DDL_APB1_GRP1_ForceReset(DDL_APB1_GRP1_PERIPH_SPI0);

    /* Release reset of SPI clock */
    DDL_APB1_GRP1_ReleaseReset(DDL_APB1_GRP1_PERIPH_SPI0);

    status = SUCCESS;
  }
  else if(SPIx == SPI1)
  {
    /* Force reset of SPI clock */
    DDL_APB2_GRP1_ForceReset(DDL_APB2_GRP1_PERIPH_SPI1);

    /* Release reset of SPI clock */
    DDL_APB2_GRP1_ReleaseReset(DDL_APB2_GRP1_PERIPH_SPI1);

    status = SUCCESS;
  }

  DDL_RCC_REG_Lock();

  return status;
}

/**
  * @brief  Initialize the SPI registers according to the specified parameters in SPI_InitStruct.
  * @param  SPIx SPI Instance
  * @param  SPI_InitStruct pointer to a @ref DDL_SPI_InitTypeDef structure
  * @retval An ErrorStatus enumeration value
  */
ErrorStatus DDL_SPI_Init(SPI_TypeDef *SPIx, DDL_SPI_InitTypeDef *SPI_InitStruct)
{
  ErrorStatus status = ERROR;

  /* Check the SPI Instance SPIx*/
  ASSERT_PARAM(IS_SPI_ALL_INSTANCE(SPIx));

  /* Check the SPI parameters from SPI_InitStruct*/
  ASSERT_PARAM(IS_DDL_SPI_TRANSFER_DIRECTION(SPI_InitStruct->TransferDirection));
  ASSERT_PARAM(IS_DDL_SPI_FRAMEFORMAT(SPI_InitStruct->FrameFormat));
  ASSERT_PARAM(IS_DDL_SPI_MODE(SPI_InitStruct->Mode));
  ASSERT_PARAM(IS_DDL_SPI_DATAWIDTH(SPI_InitStruct->DataWidth));
  ASSERT_PARAM(IS_DDL_SPI_POLARITY(SPI_InitStruct->ClockPolarity));
  ASSERT_PARAM(IS_DDL_SPI_PHASE(SPI_InitStruct->ClockPhase));
  ASSERT_PARAM(IS_DDL_SPI_NSS(SPI_InitStruct->NSS));
  ASSERT_PARAM(IS_DDL_SPI_BAUDRATE(SPI_InitStruct->BaudRate));
  ASSERT_PARAM(IS_DDL_SPI_BITORDER(SPI_InitStruct->BitOrder));
  ASSERT_PARAM(IS_DDL_SPI_CRCCALCULATION(SPI_InitStruct->CRCCalculation));
  ASSERT_PARAM(IS_DDL_SPI_DATAWIDTH_CRC(SPI_InitStruct->CRCWidth));

  if (DDL_SPI_IsEnabled(SPIx) == 0)
  {
    /*---------------------------- SPIx CTRL1 Configuration ------------------------
     * Configure SPIx CTRL1 with parameters:
     * - TransferDirection:  SPI_CTRL1_BMEN, SPI_CTRL1_BMOEN and SPI_CTRL1_RXOMEN bits
     * - Master/Slave Mode:  SPI_CTRL1_MSMCFG bit
     * - DataWidth:          SPI_CTRL2_DSCFG bit
     * - ClockPolarity:      SPI_CTRL1_CPOL bit
     * - ClockPhase:         SPI_CTRL1_CPHA bit
     * - NSS management:     SPI_CTRL1_SSEN bit
     * - BaudRate prescaler: SPI_CTRL1_BRSEL[2:0] bits
     * - BitOrder:           SPI_CTRL1_LSBSEL bit
     * - CRCCalculation:     SPI_CTRL1_CRCEN bit
     * - CRCWidth:           SPI_CTRL1_CRCLSEL bit
     * - Frame format:       SPI_CTRL2_FRFCFG bit
     */
    MODIFY_REG(SPIx->CTRL1,
               SPI_CTRL1_CLEAR_MASK,
               SPI_InitStruct->TransferDirection | SPI_InitStruct->Mode | SPI_InitStruct->CRCWidth |
               SPI_InitStruct->ClockPolarity | SPI_InitStruct->ClockPhase |
               (SPI_InitStruct->NSS & SPI_CTRL1_SSEN) |
               SPI_InitStruct->BaudRate |
               SPI_InitStruct->BitOrder | SPI_InitStruct->CRCCalculation);
    DDL_SPI_SetDataWidth(SPIx, SPI_InitStruct->DataWidth);
    DDL_SPI_SetStandard(SPIx, SPI_InitStruct->FrameFormat);

    /*---------------------------- SPIx CTRL2 Configuration ------------------------
     * Configure SPIx CTRL2 with parameters:
     * - NSS management:     SSOE bit
     */
    MODIFY_REG(SPIx->CTRL2, SPI_CTRL2_SSOEN, (SPI_InitStruct->NSS >> 16U));

    /*---------------------------- SPIx CRCPOLY Configuration ----------------------
     * Configure SPIx CRCPR with parameters:
     * - CRCPoly:            CRCPOLY[15:0] bits
     */
    if (SPI_InitStruct->CRCCalculation == DDL_SPI_CRCCALCULATION_ENABLE)
    {
      ASSERT_PARAM(IS_DDL_SPI_CRC_POLYNOMIAL(SPI_InitStruct->CRCPoly));
      DDL_SPI_SetCRCPolynomial(SPIx, SPI_InitStruct->CRCPoly);
    }

    if (SPI_InitStruct->DataWidth <= DDL_SPI_DATAWIDTH_8BIT)
    {
      DDL_SPI_SetRxFIFOThreshold(SPIx, DDL_SPI_RX_FIFO_TH_8BIT);
    }
    else
    {
      DDL_SPI_SetRxFIFOThreshold(SPIx, DDL_SPI_RX_FIFO_TH_16BIT);
    }

    status = SUCCESS;
  }

  return status;
}

/**
  * @brief  Set each @ref DDL_SPI_InitTypeDef field to default value.
  * @param  SPI_InitStruct pointer to a @ref DDL_SPI_InitTypeDef structure
  *         whose fields will be set to default values.
  * @retval None
  */
void DDL_SPI_StructInit(DDL_SPI_InitTypeDef *SPI_InitStruct)
{
  /* Set SPI_InitStruct fields to default values */
  SPI_InitStruct->TransferDirection = DDL_SPI_FULL_DUPLEX;
  SPI_InitStruct->Mode              = DDL_SPI_MODE_SLAVE;
  SPI_InitStruct->DataWidth         = DDL_SPI_DATAWIDTH_8BIT;
  SPI_InitStruct->ClockPolarity     = DDL_SPI_POLARITY_LOW;
  SPI_InitStruct->ClockPhase        = DDL_SPI_PHASE_1EDGE;
  SPI_InitStruct->NSS               = DDL_SPI_NSS_HARD_INPUT;
  SPI_InitStruct->BaudRate          = DDL_SPI_BAUDRATEPRESCALER_DIV2;
  SPI_InitStruct->BitOrder          = DDL_SPI_MSB_FIRST;
  SPI_InitStruct->CRCWidth          = DDL_SPI_CRC_8BIT;
  SPI_InitStruct->CRCCalculation    = DDL_SPI_CRCCALCULATION_DISABLE;
  SPI_InitStruct->CRCPoly           = 7U;
  SPI_InitStruct->FrameFormat       = DDL_SPI_PROTOCOL_MOTOROLA;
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

#endif /* defined (SPI0) || defined (SPI1) */

/**
  * @}
  */

#endif /* USE_FULL_DDL_DRIVER */

