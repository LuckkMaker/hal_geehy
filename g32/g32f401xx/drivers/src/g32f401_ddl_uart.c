/**
  *
  * @file    g32f401_ddl_uart.c
  * @brief   UART DDL module driver.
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
  *
  */

#if defined(USE_FULL_DDL_DRIVER)

/* Includes ------------------------------------------------------------------*/
#include "g32f401_ddl_uart.h"
#include "g32f401_ddl_rcc.h"
#include "g32f401_ddl_bus.h"

#ifdef  USE_FULL_ASSERT
#include "g32_assert.h"
#else
#define ASSERT_PARAM(_PARAM_) ((void)0U)
#endif /* USE_FULL_ASSERT */

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined (UART0) || defined (UART1)

/** @addtogroup UART_DDL
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/** @addtogroup UART_DDL_Private_Constants UART Private Constants
  * @{
  */

/**
  * @}
  */


/* Private macros ------------------------------------------------------------*/
/** @addtogroup UART_DDL_Private_Macros
  * @{
  */

/* __BAUDRATE__ The maximum Baud Rate is derived from the maximum clock available
 *              divided by the smallest oversampling used on the UART (i.e. 8)    */
#define IS_DDL_UART_BAUDRATE(__BAUDRATE__) ((__BAUDRATE__) <= 7500000U)

/* __VALUE__ In case of oversampling by 16 and 8, BR content must be greater than or equal to 16d. */
#define IS_DDL_UART_BR_MIN(__VALUE__) ((__VALUE__) >= 16U)

#define IS_DDL_UART_DIRECTION(__VALUE__) (((__VALUE__) == DDL_UART_DIRECTION_NONE) \
                                          || ((__VALUE__) == DDL_UART_DIRECTION_RX) \
                                          || ((__VALUE__) == DDL_UART_DIRECTION_TX) \
                                          || ((__VALUE__) == DDL_UART_DIRECTION_TX_RX))

#define IS_DDL_UART_PARITY(__VALUE__) (((__VALUE__) == DDL_UART_PARITY_NONE) \
                                       || ((__VALUE__) == DDL_UART_PARITY_EVEN) \
                                       || ((__VALUE__) == DDL_UART_PARITY_ODD))

#define IS_DDL_UART_DATAWIDTH(__VALUE__) (((__VALUE__) == DDL_UART_DATAWIDTH_8B) \
                                          || ((__VALUE__) == DDL_UART_DATAWIDTH_9B))

#define IS_DDL_UART_OVERSAMPLING(__VALUE__) (((__VALUE__) == DDL_UART_OVERSAMPLING_16) \
                                             || ((__VALUE__) == DDL_UART_OVERSAMPLING_8))

#define IS_DDL_UART_STOPBITS(__VALUE__) (((__VALUE__) == DDL_UART_STOPBITS_1) \
                                         || ((__VALUE__) == DDL_UART_STOPBITS_2))

/**
  * @}
  */

/* Private function prototypes -----------------------------------------------*/

/* Exported functions --------------------------------------------------------*/
/** @addtogroup UART_DDL_Exported_Functions
  * @{
  */

/** @addtogroup UART_DDL_EF_Init
  * @{
  */

/**
  * @brief  De-initialize UART registers (Registers restored to their default values).
  * @param  UARTx UART Instance
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: UART registers are de-initialized
  *          - ERROR:   UART registers are not de-initialized
  */
ErrorStatus DDL_UART_DeInit(UART_TypeDef *UARTx)
{
  ErrorStatus status = SUCCESS;

  /* Check the parameters */
  ASSERT_PARAM(IS_UART_INSTANCE(UARTx));

  DDL_RCC_REG_Unlock();
  if (UARTx == UART0)
  {
    /* Force reset of UART clock */
    DDL_APB1_GRP1_ForceReset(DDL_APB1_GRP1_PERIPH_UART0);

    /* Release reset of UART clock */
    DDL_APB1_GRP1_ReleaseReset(DDL_APB1_GRP1_PERIPH_UART0);
  }
  else if (UARTx == UART1)
  {
    /* Force reset of UART clock */
    DDL_APB2_GRP1_ForceReset(DDL_APB2_GRP1_PERIPH_UART1);

    /* Release reset of UART clock */
    DDL_APB2_GRP1_ReleaseReset(DDL_APB2_GRP1_PERIPH_UART1);
  }
  else
  {
    status = ERROR;
  }
  DDL_RCC_REG_Lock();

  return (status);
}

/**
  * @brief  Initialize UART registers according to the specified
  *         parameters in UART_InitStruct.
  * @param  UARTx UART Instance
  * @param  UART_InitStruct pointer to a DDL_UART_InitTypeDef structure
  *         that contains the configuration information for the specified UART peripheral.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: UART registers are initialized according to UART_InitStruct content
  *          - ERROR:   Problem occurred during UART Registers initialization
  */
ErrorStatus DDL_UART_Init(UART_TypeDef *UARTx, DDL_UART_InitTypeDef *UART_InitStruct)
{
  ErrorStatus status = ERROR;
  uint32_t periphclk = 0x00000000U;
  DDL_RCC_ClocksTypeDef RCC_Clocks;

  /* Check the parameters */
  ASSERT_PARAM(IS_UART_INSTANCE(UARTx));
  ASSERT_PARAM(IS_DDL_UART_BAUDRATE(UART_InitStruct->BaudRate));
  ASSERT_PARAM(IS_DDL_UART_DATAWIDTH(UART_InitStruct->DataWidth));
  ASSERT_PARAM(IS_DDL_UART_STOPBITS(UART_InitStruct->StopBits));
  ASSERT_PARAM(IS_DDL_UART_PARITY(UART_InitStruct->Parity));
  ASSERT_PARAM(IS_DDL_UART_DIRECTION(UART_InitStruct->TransferDirection));
  ASSERT_PARAM(IS_DDL_UART_OVERSAMPLING(UART_InitStruct->OverSampling));

  /* UART needs to be in disabled state, in order to be able to configure some bits in
     CTRLx registers */
  if (DDL_UART_IsEnabled(UARTx) == 0U)
  {
    /*---------------------------- UART CTRL1 Configuration -----------------------
     * Configure UARTx CTRL1 (UART Word Length, Parity, Mode and Oversampling bits) with parameters:
     * - DataWidth:          UART_CTRL1_DBLCFG bits according to UART_InitStruct->DataWidth value
     * - Parity:             UART_CTRL1_PCEN, UART_CTRL1_PCFG bits according to UART_InitStruct->Parity value
     * - TransferDirection:  UART_CTRL1_TXEN, UART_CTRL1_RXEN bits according to UART_InitStruct->TransferDirection value
     * - Oversampling:       UART_CTRL1_OSMCFG bit according to UART_InitStruct->OverSampling value.
     */
    MODIFY_REG(UARTx->CTRL1,
               (UART_CTRL1_DBLCFG | UART_CTRL1_PCEN | UART_CTRL1_PCFG |
                UART_CTRL1_TXEN | UART_CTRL1_RXEN | UART_CTRL1_OSMCFG),
               (UART_InitStruct->DataWidth | UART_InitStruct->Parity |
                UART_InitStruct->TransferDirection | UART_InitStruct->OverSampling));

    /*---------------------------- UART CTRL2 Configuration -----------------------
     * Configure UARTx CTRL2 (Stop bits) with parameters:
     * - Stop Bits:          UART_CTRL2_STOPCFG bits according to UART_InitStruct->StopBits value.
     */
    DDL_UART_SetStopBitsLength(UARTx, UART_InitStruct->StopBits);

    /*---------------------------- UART BR Configuration -----------------------
     * Retrieve Clock frequency used for UART Peripheral
     */
    DDL_RCC_GetSystemClocksFreq(&RCC_Clocks);
    if (UARTx == UART0)
    {
      periphclk = RCC_Clocks.PCLK1_Frequency;
    }
    else if (UARTx == UART1)
    {
      periphclk = RCC_Clocks.PCLK2_Frequency;
    }
    else
    {
      /* Nothing to do, as error code is already assigned to ERROR value */
    }

    /* Configure the UART Baud Rate :
       - valid baud rate value (different from 0) is required
       - Peripheral clock as returned by RCM service, should be valid (different from 0).
    */
    if ((periphclk != 0x00000000U)
        && (UART_InitStruct->BaudRate != 0U))
    {
      status = SUCCESS;
      DDL_UART_SetBaudRate(UARTx,
                           periphclk,
                           UART_InitStruct->OverSampling,
                           UART_InitStruct->BaudRate);

      /* Check BR is greater than or equal to 16d */
      ASSERT_PARAM(IS_DDL_UART_BR_MIN(UARTx->BR));
    }
  }
  /* Endif (=> UART not in Disabled state => return ERROR) */

  return (status);
}

/**
  * @brief Set each @ref DDL_UART_InitTypeDef field to default value.
  * @param UART_InitStruct Pointer to a @ref DDL_UART_InitTypeDef structure
  *                        whose fields will be set to default values.
  * @retval None
  */

void DDL_UART_StructInit(DDL_UART_InitTypeDef *UART_InitStruct)
{
  /* Set UART_InitStruct fields to default values */
  UART_InitStruct->BaudRate            = 9600U;
  UART_InitStruct->DataWidth           = DDL_UART_DATAWIDTH_8B;
  UART_InitStruct->StopBits            = DDL_UART_STOPBITS_1;
  UART_InitStruct->Parity              = DDL_UART_PARITY_NONE ;
  UART_InitStruct->TransferDirection   = DDL_UART_DIRECTION_TX_RX;
  UART_InitStruct->OverSampling        = DDL_UART_OVERSAMPLING_16;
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

#endif /* UART0 || UART1 */

/**
  * @}
  */

#endif /* USE_FULL_DDL_DRIVER */


