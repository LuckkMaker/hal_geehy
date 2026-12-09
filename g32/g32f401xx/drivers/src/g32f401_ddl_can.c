/**
  *
  * @file    g32f401_ddl_can.c
  * @brief   CAN DDL module driver.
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
#include "g32f401_ddl_can.h"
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

#if defined (CAN)

/** @defgroup CAN_DDL CAN
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/** @defgroup CAN_DDL_Private_Constants CAN Private Constants
  * @{
  */
#define CAN_INIT_TIMEOUT  1000000U
/**
  * @}
  */

/* Private macros ------------------------------------------------------------*/
/** @addtogroup CAN_DDL_Private_Macros CAN Private Macros
  * @{
  */
#define IS_DDL_CAN_MODE(__MODE__)                          \
  (((__MODE__) == DDL_CAN_MODE_NORMAL)                     \
   || ((__MODE__) == DDL_CAN_MODE_LOOPBACK)                \
   || ((__MODE__) == DDL_CAN_MODE_SILENT)                  \
   || ((__MODE__) == DDL_CAN_MODE_SILENT_LOOPBACK)         \
  )

#define IS_DDL_CAN_FIFO_PRIORITY(__PRIORITY__)                          \
  (((__PRIORITY__) == DDL_CAN_TXFIFO_PRIORITY_BY_ID)                     \
   || ((__PRIORITY__) == DDL_CAN_TXFIFO_PRIORITY_BY_REQUEST)                \
  )

#define IS_DDL_CAN_PSC(__PSC__)                 \
  (((__PSC__) > 0) && ((__PSC__) < 1025)        \
)

#define IS_DDL_CAN_BS1(__BS1__)                 \
  (((__BS1__) > 0) && ((__BS1__) < 17)          \
)

#define IS_DDL_CAN_BS2(__BS2__)                 \
  (((__BS2__) > 0) && ((__BS2__) < 9)           \
)

#define IS_DDL_CAN_SJW(__SJW__)                 \
  (((__SJW__) > 0) && ((__SJW__) < 5)           \
)

#define IS_DDL_CAN_FILTER_ID(__ID__)                 \
  ((__ID__) <= 0xFFFF)

#define IS_DDL_CAN_FILTER_FIFO(__FIFO__)                 \
  (((__FIFO__) == DDL_CAN_FILTER_ASSOCIATION_FIFO_0)     \
   || ((__FIFO__) == DDL_CAN_FILTER_ASSOCIATION_FIFO_1)  \
  )

#define IS_DDL_CAN_FILTER_MODE(__MODE__)                 \
  (((__MODE__) == DDL_CAN_FILTER_MODE_IDMASK)              \
   || ((__MODE__) == DDL_CAN_FILTER_MODE_IDLIST)           \
  )

#define IS_DDL_CAN_FILTER_SCALE(__SCALE__)               \
  (((__SCALE__) == DDL_CAN_FILTER_SCALE_16B)          \
   || ((__SCALE__) == DDL_CAN_FILTER_SCALE_32B)       \
  )

#define IS_DDL_CAN_FILTER_BANK(__BANK__)                 \
  ((__BANK__) <= 13U)

#define IS_DDL_CAN_IDTYPE(__IDTYPE__)               \
  (((__IDTYPE__) == DDL_CAN_ID_TYPE_STD)          \
   || ((__IDTYPE__) == DDL_CAN_ID_TYPE_EXT)       \
  )

#define IS_DDL_CAN_RTR(__RTR__)                   \
  (((__RTR__) == DDL_CAN_DATA_FRAME)                \
   || ((__RTR__) == DDL_CAN_REMOTE_FRAME)           \
  )

#define IS_DDL_CAN_DLC(__DLC__)                   \
  ((__DLC__) <= 8)

#define IS_DDL_CAN_STDID(__ID__)                   \
  ((__ID__) <= 0x000007FF)

#define IS_DDL_CAN_EXTID(__ID__)                   \
  ((__ID__) <= 0x1FFFFFFF)

#define IS_DDL_CAN_TX_MAILBOX_LIST(__TXMB__)               \
  (((__TXMB__) == DDL_CAN_TXMB0)          \
   || ((__TXMB__) == DDL_CAN_TXMB1)       \
   || ((__TXMB__) == DDL_CAN_TXMB2)       \
  )

#define IS_DDL_CAN_RX_FIFO(__FIFO__)               \
  (((__FIFO__) == DDL_CAN_RXFIFO0) ||               \
   ((__FIFO__) == DDL_CAN_RXFIFO1)              \
  )

/**
  * @}
  */

/* Private function prototypes -----------------------------------------------*/

/* Exported functions --------------------------------------------------------*/
/** @addtogroup CAN_DDL_Exported_Functions
  * @{
  */

/** @addtogroup CAN_DDL_EF_Init
  * @{
  */

/**
  * @brief  De-initialize the CAN registers to their default reset values.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: CAN registers are de-initialized
  *          - ERROR:   not applicable
  */
ErrorStatus DDL_CAN_DeInit(CAN_TypeDef *CANx)
{
  ErrorStatus status = SUCCESS;

  /* Check the parameters */
  ASSERT_PARAM(IS_CAN_ALL_INSTANCE(CANx));

  if (CANx == CAN)
  {
    DDL_RCC_REG_Unlock();

    /* Force CAN reset */
    DDL_APB1_GRP1_ForceReset(DDL_APB1_GRP1_PERIPH_CAN);

    /* Release CAN reset */
    DDL_APB1_GRP1_ReleaseReset(DDL_APB1_GRP1_PERIPH_CAN);

    DDL_RCC_REG_Lock();
  }
  else
  {
    status = ERROR;
  }

  return (status);
}

/**
  * @brief  Initializes the CAN peripheral
  * @param  CANx CAN Instance
  * @param  CAN_InitStruct pointer to a @ref DDL_CAN_InitTypeDef structure
  *         (CANx configuration data structure)
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: CAN registers are initialized according to CAN_InitStruct content
  *          - ERROR:   Problem occurred during CAN Registers initialization
  */
ErrorStatus DDL_CAN_Init(CAN_TypeDef *CANx, DDL_CAN_InitTypeDef *CAN_InitStruct)
{
  __IO uint32_t timeout;

  /* Check the parameters */
  ASSERT_PARAM(IS_CAN_ALL_INSTANCE(CANx));

  ASSERT_PARAM(IS_FUNCTIONAL_STATE(CAN_InitStruct->AutoBusOff));
  ASSERT_PARAM(IS_FUNCTIONAL_STATE(CAN_InitStruct->AutoWakeUp));
  ASSERT_PARAM(IS_FUNCTIONAL_STATE(CAN_InitStruct->AutoRetransmission));
  ASSERT_PARAM(IS_FUNCTIONAL_STATE(CAN_InitStruct->ReceiveFifoLocked));
  ASSERT_PARAM(IS_DDL_CAN_FIFO_PRIORITY(CAN_InitStruct->TransmitFifoPriority));
  ASSERT_PARAM(IS_DDL_CAN_MODE(CAN_InitStruct->Mode));
  ASSERT_PARAM(IS_DDL_CAN_SJW(CAN_InitStruct->SyncJumpWidth));
  ASSERT_PARAM(IS_DDL_CAN_BS1(CAN_InitStruct->TimeSeg1));
  ASSERT_PARAM(IS_DDL_CAN_BS2(CAN_InitStruct->TimeSeg2));
  ASSERT_PARAM(IS_DDL_CAN_PSC(CAN_InitStruct->Prescaler));

  DDL_CAN_EnableInit(CANx);
  timeout = CAN_INIT_TIMEOUT;
  while (DDL_CAN_IsActiveFlag_Init(CANx) == 0U)
  {
    if (timeout-- == 0U)
    {
      return ERROR;
    }
  }

  DDL_CAN_DisableSleepMode(CANx);
  timeout = CAN_INIT_TIMEOUT;
  while (DDL_CAN_IsActiveFlag_Sleep(CANx) != 0U)
  {
    if (timeout-- == 0U)
    {
      return ERROR;
    }
  }

  /* Set the automatic bus-off management */
  if (CAN_InitStruct->AutoBusOff == ENABLE)
  {
    DDL_CAN_EnableAutoBusOff(CANx);
  }
  else
  {
    DDL_CAN_DisableAutoBusOff(CANx);
  }

  /* Set the automatic wake-up mode */
  if (CAN_InitStruct->AutoWakeUp == ENABLE)
  {
    DDL_CAN_EnableAutoWakeupMode(CANx);
  }
  else
  {
    DDL_CAN_DisableAutoWakeupMode(CANx);
  }

  /* Set the automatic retransmission */
  if (CAN_InitStruct->AutoRetransmission == ENABLE)
  {
    DDL_CAN_EnableAutoRetransmission(CANx);
  }
  else
  {
    DDL_CAN_DisableAutoRetransmission(CANx);
  }

  /* Set the receive FIFO locked mode */
  if (CAN_InitStruct->ReceiveFifoLocked == ENABLE)
  {
    DDL_CAN_EnableRxFIFOLock(CANx);
  }
  else
  {
    DDL_CAN_DisableRxFIFOLock(CANx);
  }

  if (CAN_InitStruct->Mode == DDL_CAN_MODE_NORMAL)
  {
    DDL_CAN_DisableLoopBackMode(CANx);
    DDL_CAN_DisableSilentMode(CANx);
  }
  else if (CAN_InitStruct->Mode == DDL_CAN_MODE_LOOPBACK)
  {
    DDL_CAN_EnableLoopBackMode(CANx);
    DDL_CAN_DisableSilentMode(CANx);
  }
  else if (CAN_InitStruct->Mode == DDL_CAN_MODE_SILENT)
  {
    DDL_CAN_DisableLoopBackMode(CANx);
    DDL_CAN_EnableSilentMode(CANx);
  }
  else if (CAN_InitStruct->Mode == DDL_CAN_MODE_SILENT_LOOPBACK)
  {
    DDL_CAN_EnableLoopBackMode(CANx);
    DDL_CAN_EnableSilentMode(CANx);
  }
  else
  {
    DDL_CAN_DisableLoopBackMode(CANx);
    DDL_CAN_DisableSilentMode(CANx);
  }

  DDL_CAN_SetTxFIFOPriority(CANx, CAN_InitStruct->TransmitFifoPriority);
  DDL_CAN_SetPrescaler(CANx, CAN_InitStruct->Prescaler);
  DDL_CAN_SetTimeSegment1(CANx, CAN_InitStruct->TimeSeg1);
  DDL_CAN_SetTimeSegment2(CANx, CAN_InitStruct->TimeSeg2);
  DDL_CAN_SetSyncJumpWidth(CANx, CAN_InitStruct->SyncJumpWidth);

  return SUCCESS;
}

/**
  * @brief  Set each @ref DDL_CAN_InitTypeDef field to default value.
  * @param  CAN_InitStruct pointer to a @ref DDL_CAN_InitTypeDef structure
  *         (CAN configuration data structure)
  * @retval None
  */
void DDL_CAN_StructInit(DDL_CAN_InitTypeDef *CAN_InitStruct)
{
  /* CAN_BITTMR reset value = 0x01230000:
     BRPSC=0 -> Prescaler=1, TMRSEG1=3 -> TimeSeg1=4,
     TMRSEG2=2 -> TimeSeg2=3, RSYNJW=1 -> SyncJumpWidth=2 */
  CAN_InitStruct->Prescaler             = 1U;
  CAN_InitStruct->Mode                  = DDL_CAN_MODE_NORMAL;
  CAN_InitStruct->SyncJumpWidth         = 2U;
  CAN_InitStruct->TimeSeg1              = 4U;
  CAN_InitStruct->TimeSeg2              = 3U;
  CAN_InitStruct->AutoBusOff            = DISABLE;
  CAN_InitStruct->AutoWakeUp            = DISABLE;
  CAN_InitStruct->AutoRetransmission    = ENABLE;
  CAN_InitStruct->ReceiveFifoLocked     = DISABLE;
  CAN_InitStruct->TransmitFifoPriority  = DDL_CAN_TXFIFO_PRIORITY_BY_ID;
}

/**
  * @brief  Initializes the CAN Filter
  * @param  CANx CAN Instance
  * @param  CAN_FilterInitStruct pointer to a @ref DDL_CAN_FilterTypeDef structure
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: CANx Filter registers are initialized
  *          - ERROR:   not applicable
  */
ErrorStatus DDL_CAN_FilterInit(CAN_TypeDef *CANx, DDL_CAN_FilterTypeDef *CAN_FilterInitStruct)
{
  /* Check the parameters */
  ASSERT_PARAM(IS_CAN_ALL_INSTANCE(CANx));

  ASSERT_PARAM(IS_FUNCTIONAL_STATE(CAN_FilterInitStruct->FilterActivation));
  ASSERT_PARAM(IS_DDL_CAN_FILTER_BANK(CAN_FilterInitStruct->FilterBank));
  ASSERT_PARAM(IS_DDL_CAN_FILTER_MODE(CAN_FilterInitStruct->FilterMode));
  ASSERT_PARAM(IS_DDL_CAN_FILTER_SCALE(CAN_FilterInitStruct->FilterScale));
  ASSERT_PARAM(IS_DDL_CAN_FILTER_FIFO(CAN_FilterInitStruct->FilterFIFOAssignment));
  ASSERT_PARAM(IS_DDL_CAN_FILTER_ID(CAN_FilterInitStruct->FilterIdHigh));
  ASSERT_PARAM(IS_DDL_CAN_FILTER_ID(CAN_FilterInitStruct->FilterIdLow));
  ASSERT_PARAM(IS_DDL_CAN_FILTER_ID(CAN_FilterInitStruct->FilterMaskIdHigh));
  ASSERT_PARAM(IS_DDL_CAN_FILTER_ID(CAN_FilterInitStruct->FilterMaskIdLow));

  DDL_CAN_EnableFilterInitMode(CANx);
  DDL_CAN_DisableFilterActive(CANx, CAN_FilterInitStruct->FilterBank);

  /* Filter Scale */
  if (CAN_FilterInitStruct->FilterScale == DDL_CAN_FILTER_SCALE_16B)
  {
    DDL_CAN_SetFilterID_16B(CANx, CAN_FilterInitStruct->FilterBank,
                           CAN_FilterInitStruct->FilterIdLow,
                           CAN_FilterInitStruct->FilterIdHigh,
                           CAN_FilterInitStruct->FilterMaskIdLow,
                           CAN_FilterInitStruct->FilterMaskIdHigh);
  }

  if (CAN_FilterInitStruct->FilterScale == DDL_CAN_FILTER_SCALE_32B)
  {
    DDL_CAN_SetFilterID_32B(CANx, CAN_FilterInitStruct->FilterBank,
                           CAN_FilterInitStruct->FilterIdLow | (CAN_FilterInitStruct->FilterIdHigh << 16U),
                           CAN_FilterInitStruct->FilterMaskIdLow | (CAN_FilterInitStruct->FilterMaskIdHigh << 16U));
  }

  DDL_CAN_SetFilterMode(CANx, CAN_FilterInitStruct->FilterBank, CAN_FilterInitStruct->FilterMode);
  DDL_CAN_SetFilterScale(CANx, CAN_FilterInitStruct->FilterBank, CAN_FilterInitStruct->FilterScale);
  DDL_CAN_SetFilterAssociation(CANx, CAN_FilterInitStruct->FilterBank, CAN_FilterInitStruct->FilterFIFOAssignment);
  if (CAN_FilterInitStruct->FilterActivation == ENABLE)
  {
    DDL_CAN_EnableFilterActive(CANx, CAN_FilterInitStruct->FilterBank);
  }
  else
  {
    DDL_CAN_DisableFilterActive(CANx, CAN_FilterInitStruct->FilterBank);
  }

  DDL_CAN_DisableFilterInitMode(CANx);

  return SUCCESS;
}

/**
  * @brief  Set each @ref DDL_CAN_FilterTypeDef field to default value.
  * @param  CAN_FilterInitStruct pointer to a @ref DDL_CAN_FilterTypeDef structure
  *         (CAN filter configuration data structure)
  * @retval None
  */
void DDL_CAN_FilterStructInit(DDL_CAN_FilterTypeDef *CAN_FilterInitStruct)
{
  CAN_FilterInitStruct->FilterIdHigh         = 0x0000U;
  CAN_FilterInitStruct->FilterIdLow          = 0x0000U;
  CAN_FilterInitStruct->FilterMaskIdHigh     = 0x0000U;
  CAN_FilterInitStruct->FilterMaskIdLow      = 0x0000U;
  CAN_FilterInitStruct->FilterFIFOAssignment = DDL_CAN_FILTER_ASSOCIATION_FIFO_0;
  CAN_FilterInitStruct->FilterBank           = 0U;
  CAN_FilterInitStruct->FilterMode           = DDL_CAN_FILTER_MODE_IDMASK;
  CAN_FilterInitStruct->FilterScale          = DDL_CAN_FILTER_SCALE_32B;
  CAN_FilterInitStruct->FilterActivation     = DISABLE;
}

/**
  * @brief  Add a message to the first free Tx mailbox and activate the
  *         corresponding transmission request.
  * @param  CANx CAN Instance
  * @param  pHeader pointer to a @ref DDL_CAN_TxHeaderTypeDef structure
  * @param  aData array containing the payload of the Tx frame.
  * @param  pTxMailbox pointer to a variable where the function will return
  *         the TxMailbox used to store the Tx message.
  *         This parameter can be a value of @arg CAN_DDL_EC_TXMBx.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: Add Tx message successfully
  *          - ERROR:   Add Tx message failed
  */
ErrorStatus DDL_CAN_AddTxMessage(CAN_TypeDef *CANx, DDL_CAN_TxHeaderTypeDef *pHeader, uint8_t aData[], uint32_t *pTxMailbox)
{
  uint32_t txMB;
  ErrorStatus status = SUCCESS;

  /* Check the parameters */
  ASSERT_PARAM(IS_CAN_ALL_INSTANCE(CANx));
  ASSERT_PARAM(IS_DDL_CAN_IDTYPE(pHeader->IDE));
  ASSERT_PARAM(IS_DDL_CAN_RTR(pHeader->RTR));
  ASSERT_PARAM(IS_DDL_CAN_DLC(pHeader->DLC));
  ASSERT_PARAM(IS_FUNCTIONAL_STATE(pHeader->TransmitGlobalTime));

  if (pHeader->IDE == DDL_CAN_ID_TYPE_STD)
  {
    ASSERT_PARAM(IS_DDL_CAN_STDID(pHeader->StdId));
  }
  else
  {
    ASSERT_PARAM(IS_DDL_CAN_EXTID(pHeader->ExtId));
  }

  if (DDL_CAN_IsActiveFlag_TxMB(CANx, DDL_CAN_TXMB0_FLAG_EMPTY) ||
      DDL_CAN_IsActiveFlag_TxMB(CANx, DDL_CAN_TXMB1_FLAG_EMPTY) ||
      DDL_CAN_IsActiveFlag_TxMB(CANx, DDL_CAN_TXMB2_FLAG_EMPTY))
  {
    txMB = DDL_CAN_GetEMB(CANx);
    if (txMB > DDL_CAN_TXMB2)
    {
      return ERROR;
    }
    /* Store the Tx mailbox */
    *pTxMailbox = txMB;

    /* Set up the Id / RTR / IDE */
    DDL_CAN_Tx_SetFrameType(CANx, txMB, pHeader->RTR);
    DDL_CAN_Tx_SetIDType(CANx, txMB, pHeader->IDE);
    if (pHeader->IDE == DDL_CAN_ID_TYPE_STD)
    {
      DDL_CAN_Tx_SetStdID(CANx, txMB, pHeader->StdId);
    }
    else
    {
      DDL_CAN_Tx_SetExtID(CANx, txMB, pHeader->ExtId);
    }

    /* Set up the DLC */
    DDL_CAN_Tx_SetDataLen(CANx, txMB, pHeader->DLC);

    /* Set up the Transmit Global Time mode */
    if (pHeader->TransmitGlobalTime == ENABLE)
    {
      DDL_CAN_Tx_SetTransmitTimestampMode(CANx, txMB, DDL_CAN_TIMESTAMP_MODE_GLOBAL);
    }
    else
    {
      DDL_CAN_Tx_SetTransmitTimestampMode(CANx, txMB, DDL_CAN_TIMESTAMP_MODE_NORMAL);
    }

    /* Set up the data field */
    DDL_CAN_Tx_SendDATA(CANx, txMB, aData, pHeader->DLC);

    /* Request transmission */
    DDL_CAN_Tx_EnableRequest(CANx, txMB);
  }
  else
  {
    status = ERROR;
  }

  return status;
}

/**
  * @brief  Get an CAN frame from the Rx FIFO zone into the message RAM.
  * @param  CANx CAN Instance
  * @param  rxfifo This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @param  pHeader pointer to a @ref DDL_CAN_RxHeaderTypeDef structure
  * @param  aData array containing the payload of the Rx frame.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: Get Rx message successfully
  *          - ERROR:   Get Rx message failed
  */
ErrorStatus DDL_CAN_GetRxMessage(CAN_TypeDef *CANx, uint32_t rxfifo, DDL_CAN_RxHeaderTypeDef *pHeader, uint8_t aData[])
{
  ErrorStatus status = SUCCESS;
  /* Check the parameters */
  ASSERT_PARAM(IS_CAN_ALL_INSTANCE(CANx));

  ASSERT_PARAM(IS_DDL_CAN_RX_FIFO(rxfifo));

  if (DDL_CAN_GetRxFIFOxMessageCount(CANx, rxfifo) != 0U)
  {
    /* Get the header */
    pHeader->IDE = DDL_CAN_Rx_GetIDType(CANx, rxfifo);
    if (pHeader->IDE == DDL_CAN_ID_TYPE_STD)
    {
      pHeader->StdId = DDL_CAN_Rx_GetStdID(CANx, rxfifo);
    }
    else
    {
      pHeader->ExtId = DDL_CAN_Rx_GetExtID(CANx, rxfifo);
    }
    pHeader->RTR = DDL_CAN_Rx_GetFrameType(CANx, rxfifo);
    pHeader->DLC = DDL_CAN_Rx_GetDataLen(CANx, rxfifo);
    pHeader->FilterMatchIndex = DDL_CAN_Rx_GetFilterMatchIndex(CANx, rxfifo);
    pHeader->Timestamp = DDL_CAN_Rx_GetTransmitTimestampData(CANx, rxfifo);

    /* Get the data field */
    DDL_CAN_Rx_GetDATA(CANx, rxfifo, aData, pHeader->DLC);

    /* Release the FIFO */
    DDL_CAN_ReleaseRxFIFOx(CANx, rxfifo);
  }
  else
  {
    status = ERROR;
  }

  return status;
}

/**
  * @brief  Start the CAN
  * @param  CANx CAN Instance
  * @retval An ErrorStatus enumeration value:
  *         - SUCCESS: CANx registers are initialized
  *         - ERROR:   not applicable
  */
ErrorStatus DDL_CAN_Start(CAN_TypeDef *CANx)
{
  __IO uint32_t timeout = CAN_INIT_TIMEOUT;

  ASSERT_PARAM(IS_CAN_ALL_INSTANCE(CANx));

  /* Request initialisation */
  DDL_CAN_DisableInit(CANx);

  /* Wait the acknowledge */
  while (DDL_CAN_IsActiveFlag_Init(CANx) != 0U)
  {
    if (timeout-- == 0U)
    {
      return ERROR;
    }
  }

  return SUCCESS;
}

/**
  * @brief  Stop the CAN module and re-enter initialization mode
  *         (to allow re-configuration).
  * @param  CANx CAN Instance
  * @retval SUCCESS or ERROR (timeout)
  */
ErrorStatus DDL_CAN_Stop(CAN_TypeDef *CANx)
{
  __IO uint32_t timeout = CAN_INIT_TIMEOUT;

  ASSERT_PARAM(IS_CAN_ALL_INSTANCE(CANx));

  /* Request initialisation */
  DDL_CAN_EnableInit(CANx);

  /* Wait the acknowledge */
  while (DDL_CAN_IsActiveFlag_Init(CANx) == 0U)
  {
    if (timeout-- == 0U)
    {
      return ERROR;
    }
  }

  /* Exit sleep mode */
  DDL_CAN_DisableSleepMode(CANx);

  return SUCCESS;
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

#endif /* defined (CAN) */

/**
  * @}
  */

#endif /* USE_FULL_DDL_DRIVER */

