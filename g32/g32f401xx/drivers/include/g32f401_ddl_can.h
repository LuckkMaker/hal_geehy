
/**
  *
  * @file    g32f401_ddl_can.h
  * @brief   Header file of CAN DDL module.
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
#ifndef G32F401_DDL_CAN_H
#define G32F401_DDL_CAN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "g32f4xx.h"
#include "Legacy/g32_ddl_legacy.h"

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined(CAN)

/** @defgroup CAN_DDL CAN
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/* Exported types ------------------------------------------------------------*/
#ifdef  USE_FULL_DDL_DRIVER
/** @defgroup CAN_DDL_ES_INIT CAN Exported Init structures
  * @{
  */

/**
  * @brief  DDL CAN init structure definition
  */
typedef struct
{
  uint32_t Prescaler;                  /*!< Specifies the length of a time quantum.
                                            This parameter must be a number between Min_Data = 1 and Max_Data = 1024. */

  uint32_t Mode;                       /*!< Specifies the CAN operating mode.
                                            This parameter can be a value of @ref CAN_DDL_EC_OPERATING_MODE */

  uint32_t SyncJumpWidth;              /*!< Specifies the maximum number of time quanta the CAN hardware
                                            is allowed to lengthen or shorten a bit to perform resynchronization.
                                            This parameter must be a number between Min_Data = 1 and Max_Data = 4. */

  uint32_t TimeSeg1;                   /*!< Specifies the number of time quanta in Bit Segment 1.
                                            This parameter must be a number between Min_Data = 1 and Max_Data = 16. */

  uint32_t TimeSeg2;                   /*!< Specifies the number of time quanta in Bit Segment 2.
                                            This parameter must be a number between Min_Data = 1 and Max_Data = 8. */

  FunctionalState AutoBusOff;          /*!< Enable or disable the automatic bus-off management.
                                            This parameter can be set to ENABLE or DISABLE. */

  FunctionalState AutoWakeUp;          /*!< Enable or disable the automatic wake-up mode.
                                            This parameter can be set to ENABLE or DISABLE. */

  FunctionalState AutoRetransmission;  /*!< Enable or disable the automatic retransmission mode.
                                            This parameter can be set to ENABLE or DISABLE. */

  FunctionalState ReceiveFifoLocked;   /*!< Enable or disable the Receive FIFO Locked mode.
                                            This parameter can be set to ENABLE or DISABLE. */

  uint32_t TransmitFifoPriority;      /*!< Specifies the transmit FIFO priority.
                                            This parameter can be a value of @ref CAN_DDL_EC_TXFIFO_PRIORITY */
} DDL_CAN_InitTypeDef;

/**
  * @brief  DDL CAN filter configuration structure definition
  */
typedef struct
{
  uint32_t FilterIdHigh;          /*!< Specifies the filter identification number (MSBs for a 32-bit
                                       configuration, first one for a 16-bit configuration).
                                       This parameter must be a number between Min_Data = 0x0000 and Max_Data = 0xFFFF. */

  uint32_t FilterIdLow;           /*!< Specifies the filter identification number (LSBs for a 32-bit
                                       configuration, second one for a 16-bit configuration).
                                       This parameter must be a number between Min_Data = 0x0000 and Max_Data = 0xFFFF. */

  uint32_t FilterMaskIdHigh;      /*!< Specifies the filter mask number or identification number,
                                       according to the mode (MSBs for a 32-bit configuration,
                                       first one for a 16-bit configuration).
                                       This parameter must be a number between Min_Data = 0x0000 and Max_Data = 0xFFFF. */

  uint32_t FilterMaskIdLow;       /*!< Specifies the filter mask number or identification number,
                                       according to the mode (LSBs for a 32-bit configuration,
                                       second one for a 16-bit configuration).
                                       This parameter must be a number between Min_Data = 0x0000 and Max_Data = 0xFFFF. */

  uint32_t FilterFIFOAssignment;  /*!< Specifies the FIFO (0 or 1U) which will be assigned to the filter.
                                       This parameter can be a value of @ref CAN_DDL_EC_FILTER_ASSOCIATION */

  uint32_t FilterBank;            /*!< Specifies the filter bank which will be initialized.
                                       This parameter must be a number between Min_Data = 0 and Max_Data = 13. */

  uint32_t FilterMode;            /*!< Specifies the filter mode to be initialized.
                                       This parameter can be a value of @ref CAN_DDL_EC_FILTER_MODE */

  uint32_t FilterScale;           /*!< Specifies the filter scale.
                                       This parameter can be a value of @ref CAN_DDL_EC_FILTER_SCALE */

  uint32_t FilterActivation;      /*!< Enable or disable the filter.
                                       This parameter can be set to ENABLE or DISABLE. */
} DDL_CAN_FilterTypeDef;

/**
  * @brief  DDL CAN Tx message header structure definition
  */
typedef struct
{
  uint32_t StdId;    /*!< Specifies the standard identifier.
                          This parameter must be a number between Min_Data = 0 and Max_Data = 0x7FF. */

  uint32_t ExtId;    /*!< Specifies the extended identifier.
                          This parameter must be a number between Min_Data = 0 and Max_Data = 0x1FFFFFFF. */

  uint32_t IDE;      /*!< Specifies the type of identifier for the message that will be transmitted.
                          This parameter can be a value of @ref CAN_DDL_EC_ID_TYPE */

  uint32_t RTR;      /*!< Specifies the type of frame for the message that will be transmitted.
                          This parameter can be a value of @ref CAN_DDL_EC_FRAME_TYPE */

  uint32_t DLC;      /*!< Specifies the length of the frame that will be transmitted.
                          This parameter must be a number between Min_Data = 0 and Max_Data = 8. */

  FunctionalState TransmitGlobalTime; /*!< Specifies whether the timestamp counter value captured on start
                          of frame transmission, is sent in DATA6 and DATA7 replacing pData[6] and pData[7].
                          @note: Time Triggered Communication Mode must be enabled.
                          @note: DLC must be programmed as 8 bytes, in order these 2 bytes are sent.
                          This parameter can be set to ENABLE or DISABLE. */

} DDL_CAN_TxHeaderTypeDef;

/**
  * @brief  DDL CAN Rx message header structure definition
  */
typedef struct
{
  uint32_t StdId;    /*!< Specifies the standard identifier.
                          This parameter must be a number between Min_Data = 0 and Max_Data = 0x7FF. */

  uint32_t ExtId;    /*!< Specifies the extended identifier.
                          This parameter must be a number between Min_Data = 0 and Max_Data = 0x1FFFFFFF. */

  uint32_t IDE;      /*!< Specifies the type of identifier for the message that will be transmitted.
                          This parameter can be a value of @ref CAN_DDL_EC_ID_TYPE */

  uint32_t RTR;      /*!< Specifies the type of frame for the message that will be transmitted.
                          This parameter can be a value of @ref CAN_DDL_EC_FRAME_TYPE */

  uint32_t DLC;      /*!< Specifies the length of the frame that will be transmitted.
                          This parameter must be a number between Min_Data = 0 and Max_Data = 8. */

  uint32_t Timestamp; /*!< Specifies the timestamp counter value captured on start of frame reception.
                          @note: Time Triggered Communication Mode must be enabled.
                          This parameter must be a number between Min_Data = 0 and Max_Data = 0xFFFF. */

  uint32_t FilterMatchIndex; /*!< Specifies the index of matching acceptance filter element.
                          This parameter must be a number between Min_Data = 0 and Max_Data = 0xFF. */
} DDL_CAN_RxHeaderTypeDef;

/**
  * @}
  */
#endif /* USE_FULL_DDL_DRIVER */
/* Exported constants --------------------------------------------------------*/
/* Exported macro ------------------------------------------------------------*/
/** @defgroup CAN_DDL_Exported_Macros CAN Exported Macros
  * @{
  */
/** @defgroup CAN_DDL_EC_TXFIFO_PRIORITY  Transmit FIFO Priority
  * @{
  */
#define DDL_CAN_TXFIFO_PRIORITY_BY_ID               (0x00000000U)
#define DDL_CAN_TXFIFO_PRIORITY_BY_REQUEST          (CAN_MCTRL_TXFPCFG)
/**
  * @}
  */

/** @defgroup CAN_DDL_EC_TX_MAILBOX_FLAG  TX Mailbox Flag
  * @{
  */
#define DDL_CAN_TXMB0_FLAG_REQUEST_COMPLETED        (CAN_TXSTS_REQCFLG0)
#define DDL_CAN_TXMB0_FLAG_TRANSMISSION_SUCCESSFUL  (CAN_TXSTS_TXSUSFLG0)
#define DDL_CAN_TXMB0_FLAG_ARBITRATION_LOST         (CAN_TXSTS_ARBLSTFLG0)
#define DDL_CAN_TXMB0_FLAG_TRANSMISSION_FAILED      (CAN_TXSTS_TXERRFLG0)
#define DDL_CAN_TXMB0_FLAG_EMPTY                    (CAN_TXSTS_TXMEFLG0)
#define DDL_CAN_TXMB1_FLAG_REQUEST_COMPLETED        (CAN_TXSTS_REQCFLG1)
#define DDL_CAN_TXMB1_FLAG_TRANSMISSION_SUCCESSFUL  (CAN_TXSTS_TXSUSFLG1)
#define DDL_CAN_TXMB1_FLAG_ARBITRATION_LOST         (CAN_TXSTS_ARBLSTFLG1)
#define DDL_CAN_TXMB1_FLAG_TRANSMISSION_FAILED      (CAN_TXSTS_TXERRFLG1)
#define DDL_CAN_TXMB1_FLAG_EMPTY                    (CAN_TXSTS_TXMEFLG1)
#define DDL_CAN_TXMB2_FLAG_REQUEST_COMPLETED        (CAN_TXSTS_REQCFLG2)
#define DDL_CAN_TXMB2_FLAG_TRANSMISSION_SUCCESSFUL  (CAN_TXSTS_TXSUSFLG2)
#define DDL_CAN_TXMB2_FLAG_ARBITRATION_LOST         (CAN_TXSTS_ARBLSTFLG2)
#define DDL_CAN_TXMB2_FLAG_TRANSMISSION_FAILED      (CAN_TXSTS_TXERRFLG2)
#define DDL_CAN_TXMB2_FLAG_EMPTY                    (CAN_TXSTS_TXMEFLG2)
#define DDL_CAN_LOWEST_PRIORITY_TXMB0               (CAN_TXSTS_LOWESTP0)
#define DDL_CAN_LOWEST_PRIORITY_TXMB1               (CAN_TXSTS_LOWESTP1)
#define DDL_CAN_LOWEST_PRIORITY_TXMB2               (CAN_TXSTS_LOWESTP2)
/**
  * @}
  */

/** @defgroup CAN_DDL_EC_TXMBx  TX Mailbox x
  * @{
  */
#define DDL_CAN_TXMB0                               (0x00000000U)
#define DDL_CAN_TXMB1                               (0x00000001U)
#define DDL_CAN_TXMB2                               (0x00000002U)
/**
  * @}
  */

/** @defgroup CAN_DDL_EC_RXFIFOx  Receive FIFOx
  * @{
  */
#define DDL_CAN_RXFIFO0                             (0x00000000U)
#define DDL_CAN_RXFIFO1                             (0x00000001U)
/**
  * @}
  */


/** @defgroup CAN_DDL_EC_ERR_FLAG  Error Flags
  * @{
  */
#define DDL_CAN_ERR_FLAG_ERRW                       (CAN_ERRSTS_ERRWFLG)
#define DDL_CAN_ERR_FLAG_ERRP                       (CAN_ERRSTS_ERRPFLG)
#define DDL_CAN_ERR_FLAG_BUSOFF                     (CAN_ERRSTS_BOFLG)
#define DDL_CAN_ERR_FLAG_TXERR                      (CAN_ERRSTS_TXERRCNT)
#define DDL_CAN_ERR_FLAG_RXERR                      (CAN_ERRSTS_RXERRCNT)
/**
  * @}
  */


/** @defgroup CAN_DDL_EC_LERRC   Last Error Code
  * @{
  */
#define DDL_CAN_LERRC_NONE                          (0x00000000U)
#define DDL_CAN_LERRC_BIT                           (CAN_ERRSTS_LERRC_0)
#define DDL_CAN_LERRC_FORM                          (CAN_ERRSTS_LERRC_1)
#define DDL_CAN_LERRC_ACK                           (CAN_ERRSTS_LERRC_1 | CAN_ERRSTS_LERRC_0)
#define DDL_CAN_LERRC_RECESSIVE                     (CAN_ERRSTS_LERRC_2)
#define DDL_CAN_LERRC_DOMINANT                      (CAN_ERRSTS_LERRC_2 | CAN_ERRSTS_LERRC_0)
#define DDL_CAN_LERRC_CRC                           (CAN_ERRSTS_LERRC_2 | CAN_ERRSTS_LERRC_1)
#define DDL_CAN_LERRC_SOFTWARE                      (CAN_ERRSTS_LERRC)
/**
  * @}
  */

/** @defgroup CAN_DDL_EC_ID_TYPE   Identifier Type
  * @{
  */
#define DDL_CAN_ID_TYPE_STD                         (0x00000000U)
#define DDL_CAN_ID_TYPE_EXT                         (CAN_TXMID_IDTYPESEL)
/**
  * @}
  */

/** @defgroup CAN_DDL_EC_FRAME_TYPE   Frame Type
  * @{
  */
#define DDL_CAN_DATA_FRAME                          (0x00000000U)
#define DDL_CAN_REMOTE_FRAME                        (CAN_TXMID_TXRFREQ)
/**
  * @}
  */


/** @defgroup CAN_DDL_EC_FILTER_MODE   Filter Mode
  * @{
  */
#define DDL_CAN_FILTER_MODE_IDMASK                  (0x00000000U)
#define DDL_CAN_FILTER_MODE_IDLIST                  (CAN_FMCFG_FMCFG)
/**
  * @}
  */

/** @defgroup CAN_DDL_EC_FILTER_SCALE   Filter Scale
  * @{
  */
#define DDL_CAN_FILTER_SCALE_16B                    (0x00000000U)
#define DDL_CAN_FILTER_SCALE_32B                    (CAN_FSCFG_FSCFG)
/**
  * @}
  */


/** @defgroup CAN_DDL_EC_FILTER_ASSOCIATION   Filter Association
  * @{
  */
#define DDL_CAN_FILTER_ASSOCIATION_FIFO_0           (0x00000000U)
#define DDL_CAN_FILTER_ASSOCIATION_FIFO_1           (CAN_FFASS_FFASS)
/**
  * @}
  */


/** @defgroup CAN_DDL_EC_OPERATING_MODE   CAN Operating Mode
  * @{
  */
#define DDL_CAN_MODE_NORMAL                         (0x00000000U)                              /*!< Normal mode   */
#define DDL_CAN_MODE_LOOPBACK                       (CAN_BITTIMING_LBKMEN)                        /*!< Loopback mode */
#define DDL_CAN_MODE_SILENT                         (CAN_BITTIMING_SILMEN)                        /*!< Silent mode   */
#define DDL_CAN_MODE_SILENT_LOOPBACK                ((CAN_BITTIMING_LBKMEN | CAN_BITTIMING_SILMEN))  /*!< Loopback combined with silent mode */
/**
  * @}
  */

/** @defgroup CAN_DDL_EC_TIMESTAMP_MODE   CAN Timestamp Mode
  * @{
  */
#define DDL_CAN_TIMESTAMP_MODE_NORMAL               (0x00000000U)
#define DDL_CAN_TIMESTAMP_MODE_GLOBAL               (CAN_TXDLEN_TTP)
/**
  * @}
  */

/**
  * @}
  */

/** @defgroup CAN_DDL_Exported_Macros CAN Exported Macros
  * @{
  */

/** @defgroup CAN_DDL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in CAN register
  * @param  __INSTANCE__ CAN Instance
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */

#define DDL_CAN_WriteReg(__INSTANCE__, __REG__, __VALUE__) WRITE_REG((__INSTANCE__)->__REG__, (__VALUE__))

/**
  * @brief  Read a value in CAN register
  * @param  __INSTANCE__ CAN Instance
  * @param  __REG__ Register to be read
  * @retval Register value
  */

#define DDL_CAN_ReadReg(__INSTANCE__, __REG__)             READ_REG((__INSTANCE__)->__REG__)

/**
  * @}
  */

/**
  * @}
  */

/*  Exported functions --------------------------------------------------------*/
/** @defgroup CAN_DDL_Exported_Functions CAN Exported Functions
  * @{
  */

/**
  * @brief  Enable initialization mode.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableInit(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->MCTRL, CAN_MCTRL_INITREQ);
}

/**
  * @brief  Disable initialization mode.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableInit(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->MCTRL, CAN_MCTRL_INITREQ);
}

/**
  * @brief  Check if initialization mode is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledInit(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MCTRL, CAN_MCTRL_INITREQ) == CAN_MCTRL_INITREQ);
}

/**
  * @brief  Enable the low power mode.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableSleepMode(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->MCTRL, CAN_MCTRL_SLEEPREQ);
}

/**
  * @brief  Disable the low power mode.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableSleepMode(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->MCTRL, CAN_MCTRL_SLEEPREQ);
}

/**
  * @brief  Check if the low power mode is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledSleepMode(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MCTRL, CAN_MCTRL_SLEEPREQ) == CAN_MCTRL_SLEEPREQ);
}

/**
  * @brief  Set Transmit FIFO Priority.
  * @param  CANx CAN Instance
  * @param  priority This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_TXFIFO_PRIORITY_BY_ID
  *         @arg @ref DDL_CAN_TXFIFO_PRIORITY_BY_REQUEST
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_SetTxFIFOPriority(CAN_TypeDef *CANx, uint32_t priority)
{
  MODIFY_REG(CANx->MCTRL, CAN_MCTRL_TXFPCFG, priority);
}

/**
  * @brief  Get Transmit FIFO Priority.
  * @param  CANx CAN Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_CAN_TXFIFO_PRIORITY_BY_ID
  *         @arg @ref DDL_CAN_TXFIFO_PRIORITY_BY_REQUEST
  */
__STATIC_INLINE uint32_t DDL_CAN_GetTxFIFOPriority(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MCTRL, CAN_MCTRL_TXFPCFG));
}

/**
  * @brief  Enable Receive FIFO Locked.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableRxFIFOLock(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->MCTRL, CAN_MCTRL_RXFLOCK);
}

/**
  * @brief  Disable Receive FIFO Locked.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableRxFIFOLock(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->MCTRL, CAN_MCTRL_RXFLOCK);
}

/**
  * @brief  Check if Receive FIFO Locked is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledRxFIFOLock(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MCTRL, CAN_MCTRL_RXFLOCK) == CAN_MCTRL_RXFLOCK);
}

/**
  * @brief  Enable Auto Retransmission.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableAutoRetransmission(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->MCTRL, CAN_MCTRL_ARTXMD);
}

/**
  * @brief  Disable Auto Retransmission.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableAutoRetransmission(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->MCTRL, CAN_MCTRL_ARTXMD);
}

/**
  * @brief  Check if Auto Retransmission is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledAutoRetransmission(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MCTRL, CAN_MCTRL_ARTXMD) != CAN_MCTRL_ARTXMD);
}

/**
  * @brief  Enable Auto Wakeup Mode.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableAutoWakeupMode(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->MCTRL, CAN_MCTRL_AWUPCFG);
}

/**
  * @brief  Disable Auto Wakeup Mode.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableAutoWakeupMode(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->MCTRL, CAN_MCTRL_AWUPCFG);
}

/**
  * @brief  Check if Auto Wakeup Mode is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledAutoWakeupMode(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MCTRL, CAN_MCTRL_AWUPCFG) == CAN_MCTRL_AWUPCFG);
}

/**
  * @brief  Enable Automatic Leaving Bus-Off Status Condition.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableAutoBusOff(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->MCTRL, CAN_MCTRL_ALBOFFM);
}

/**
  * @brief  Disable Automatic Leaving Bus-Off Status Condition.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableAutoBusOff(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->MCTRL, CAN_MCTRL_ALBOFFM);
}

/**
  * @brief  Check if Automatic Leaving Bus-Off Status Condition is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledAutoBusOff(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MCTRL, CAN_MCTRL_ALBOFFM) == CAN_MCTRL_ALBOFFM);
}

/**
  * @brief  Enable Timestamp.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableTimestamp(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->MCTRL, CAN_MCTRL_TMSP);
}

/**
  * @brief  Disable Timestamp.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableTimestamp(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->MCTRL, CAN_MCTRL_TMSP);
}

/**
  * @brief  Check if Timestamp is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledTimestamp(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MCTRL, CAN_MCTRL_TMSP) == CAN_MCTRL_TMSP);
}

/**
  * @brief  Reset By Software.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_ResetBySoftware(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->MCTRL, CAN_MCTRL_SWRST);
}

/**
  * @brief  Enable Debug Freeze.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableDBGFreeze(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->MCTRL, CAN_MCTRL_DBGFRZE);
}

/**
  * @brief  Disable Debug Freeze.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableDBGFreeze(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->MCTRL, CAN_MCTRL_DBGFRZE);
}

/**
  * @brief  Check if Debug Freeze is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledDBGFreeze(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MCTRL, CAN_MCTRL_DBGFRZE) == CAN_MCTRL_DBGFRZE);
}

/**
  * @brief  Check if Initialization Mode Flag is set or not.
  * @param  CANx CAN Instance
  * @retval 1 if set, 0 if not.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsActiveFlag_Init(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MSTS, CAN_MSTS_INITFLG) == CAN_MSTS_INITFLG);
}

/**
  * @brief  Check if Normal Mode Flag is set or not.
  * @param  CANx CAN Instance
  * @retval 1 if set, 0 if not.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsActiveFlag_Start(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MSTS, CAN_MSTS_INITFLG) != CAN_MSTS_INITFLG);
}

/**
  * @brief  Check if Sleep Mode Flag is set or not.
  * @param  CANx CAN Instance
  * @retval 1 if set, 0 if not.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsActiveFlag_Sleep(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MSTS, CAN_MSTS_SLEEPFLG) == CAN_MSTS_SLEEPFLG);
}

/**
  * @brief  Check if Error Interrupt Flag is set or not.
  * @param  CANx CAN Instance
  * @retval 1 if set, 0 if not.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsActiveFlag_ERRIT(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MSTS, CAN_MSTS_ERRIFLG) == CAN_MSTS_ERRIFLG);
}

/**
  * @brief  Clear Error Interrupt Flag.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_ClearFlag_ERRIT(CAN_TypeDef *CANx)
{
  WRITE_REG(CANx->MSTS, CAN_MSTS_ERRIFLG);
}

/**
  * @brief  Check if Wakeup Interrupt Flag is set or not.
  * @param  CANx CAN Instance
  * @retval 1 if set, 0 if not.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsActiveFlag_WUPIT(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MSTS, CAN_MSTS_WUPIFLG) == CAN_MSTS_WUPIFLG);
}

/**
  * @brief  Clear Wakeup Interrupt Flag.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_ClearFlag_WUPIT(CAN_TypeDef *CANx)
{
  WRITE_REG(CANx->MSTS, CAN_MSTS_WUPIFLG);
}

/**
  * @brief  Check if Sleep Mode Interrupt Flag is set or not.
  * @param  CANx CAN Instance
  * @retval 1 if set, 0 if not.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsActiveFlag_SleepIT(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MSTS, CAN_MSTS_SLEEPIFLG) == CAN_MSTS_SLEEPIFLG);
}

/**
  * @brief  Clear Sleep Mode Interrupt Flag.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_ClearFlag_SleepIT(CAN_TypeDef *CANx)
{
  WRITE_REG(CANx->MSTS, CAN_MSTS_SLEEPIFLG);
}

/**
  * @brief  Check if Transmit Mode Flag is set or not.
  * @param  CANx CAN Instance
  * @retval 1 if set, 0 if not.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsActiveFlag_Tx(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MSTS, CAN_MSTS_TXMFLG) == CAN_MSTS_TXMFLG);
}

/**
  * @brief  Check if Receive Mode Flag is set or not.
  * @param  CANx CAN Instance
  * @retval 1 if set, 0 if not.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsActiveFlag_Rx(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MSTS, CAN_MSTS_RXMFLG) == CAN_MSTS_RXMFLG);
}

/**
  * @brief  Check if CAN Rx Pin Last Sample Value Flag is set or not.
  * @param  CANx CAN Instance
  * @retval 1 if set, 0 if not.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsActiveFlag_RxLastSample(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MSTS, CAN_MSTS_LSAMVALUE) == CAN_MSTS_LSAMVALUE);
}

/**
  * @brief  Check if CAN Rx Pin Signal Level Flag is set or not.
  * @param  CANx CAN Instance
  * @retval 1 if set, 0 if not.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsActiveFlag_RxSignal(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->MSTS, CAN_MSTS_RXSIGL) == CAN_MSTS_RXSIGL);
}

/**
  * @brief  Check if Flag is set or not.
  * @param  CANx CAN Instance
  * @param  Flag This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0_FLAG_REQUEST_COMPLETED
  *         @arg @ref DDL_CAN_TXMB0_FLAG_TRANSMISSION_SUCCESSFUL
  *         @arg @ref DDL_CAN_TXMB0_FLAG_ARBITRATION_LOST
  *         @arg @ref DDL_CAN_TXMB0_FLAG_TRANSMISSION_FAILED
  *         @arg @ref DDL_CAN_TXMB0_FLAG_EMPTY
  *         @arg @ref DDL_CAN_TXMB1_FLAG_REQUEST_COMPLETED
  *         @arg @ref DDL_CAN_TXMB1_FLAG_TRANSMISSION_SUCCESSFUL
  *         @arg @ref DDL_CAN_TXMB1_FLAG_ARBITRATION_LOST
  *         @arg @ref DDL_CAN_TXMB1_FLAG_TRANSMISSION_FAILED
  *         @arg @ref DDL_CAN_TXMB1_FLAG_EMPTY
  *         @arg @ref DDL_CAN_TXMB2_FLAG_REQUEST_COMPLETED
  *         @arg @ref DDL_CAN_TXMB2_FLAG_TRANSMISSION_SUCCESSFUL
  *         @arg @ref DDL_CAN_TXMB2_FLAG_ARBITRATION_LOST
  *         @arg @ref DDL_CAN_TXMB2_FLAG_TRANSMISSION_FAILED
  *         @arg @ref DDL_CAN_TXMB2_FLAG_EMPTY
  * @retval 1 if set, 0 if not.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsActiveFlag_TxMB(CAN_TypeDef *CANx, uint32_t Flag)
{
  return (READ_BIT(CANx->TXSTS, Flag) == Flag);
}

/**
  * @brief  Clear Flag.
  * @param  CANx CAN Instance
  * @param  Flag This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0_FLAG_REQUEST_COMPLETED
  *         @arg @ref DDL_CAN_TXMB0_FLAG_TRANSMISSION_SUCCESSFUL
  *         @arg @ref DDL_CAN_TXMB0_FLAG_ARBITRATION_LOST
  *         @arg @ref DDL_CAN_TXMB0_FLAG_TRANSMISSION_FAILED
  *         @arg @ref DDL_CAN_TXMB1_FLAG_REQUEST_COMPLETED
  *         @arg @ref DDL_CAN_TXMB1_FLAG_TRANSMISSION_SUCCESSFUL
  *         @arg @ref DDL_CAN_TXMB1_FLAG_ARBITRATION_LOST
  *         @arg @ref DDL_CAN_TXMB1_FLAG_TRANSMISSION_FAILED
  *         @arg @ref DDL_CAN_TXMB2_FLAG_REQUEST_COMPLETED
  *         @arg @ref DDL_CAN_TXMB2_FLAG_TRANSMISSION_SUCCESSFUL
  *         @arg @ref DDL_CAN_TXMB2_FLAG_ARBITRATION_LOST
  *         @arg @ref DDL_CAN_TXMB2_FLAG_TRANSMISSION_FAILED
  */
__STATIC_INLINE void DDL_CAN_ClearFlag_TxMB(CAN_TypeDef *CANx, uint32_t Flag)
{
  WRITE_REG(CANx->TXSTS, Flag);
}

/**
  * @brief  Abort Tx Request.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_Tx_AbortRequest(CAN_TypeDef *CANx, uint32_t txMBx)
{
  SET_BIT(CANx->TXSTS, CAN_TXSTS_ABREQFLG0 << (txMBx * (CAN_TXSTS_ABREQFLG1_Pos - CAN_TXSTS_ABREQFLG0_Pos)));
}

/**
  * @brief  Get Empty mailbox index.
  * @param  CANx CAN Instance
  * @retval Empty mailbox index.
  */
__STATIC_INLINE uint32_t DDL_CAN_GetEMB(CAN_TypeDef *CANx)
{
  return READ_BIT(CANx->TXSTS, CAN_TXSTS_EMNUM) >> CAN_TXSTS_EMNUM_Pos;
}

/**
  * @brief  Check if Tx MailBox Empty Flag is set or not.
  * @param  CANx CAN Instance
  * @param  Flag This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_LOWEST_PRIORITY_TXMB0
  *         @arg @ref DDL_CAN_LOWEST_PRIORITY_TXMB1
  *         @arg @ref DDL_CAN_LOWEST_PRIORITY_TXMB2
  * @retval 1 if set, 0 if not.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsActiveFlag_TxLowestPriority(CAN_TypeDef *CANx, uint32_t Flag)
{
  return (READ_BIT(CANx->TXSTS, Flag) == Flag);
}

/**
  * @brief  Get The number of Message in receive FIFOx
  * @param  CANx CAN Instance
  * @param  rxfifo This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval None
  */
__STATIC_INLINE uint32_t DDL_CAN_GetRxFIFOxMessageCount(CAN_TypeDef *CANx, uint32_t rxfifo)
{
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&CANx->RXF0) + (rxfifo * 4)));
  return READ_BIT(*pReg, CAN_RXF0_FMNUM0);
}

/**
  * @brief  Check if Receive FIFOx Full Flag is set or not.
  * @param  CANx CAN Instance
  * @param  rxfifo This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval 1 if set, 0 if not.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsActiveFlag_RxFIFOxFull(CAN_TypeDef *CANx, uint32_t rxfifo)
{
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&CANx->RXF0) + (rxfifo * 4)));
  return (READ_BIT(*pReg, CAN_RXF0_FFULLFLG0) == CAN_RXF0_FFULLFLG0);
}

/**
  * @brief  Clear Receive FIFOx Full Flag.
  * @param  CANx CAN Instance
  * @param  rxfifo This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_ClearFlag_RxFIFOxFull(CAN_TypeDef *CANx, uint32_t rxfifo)
{
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&CANx->RXF0) + (rxfifo * 4)));
  WRITE_REG(*pReg, CAN_RXF0_FFULLFLG0);
}

/**
  * @brief  Check if Receive FIFOx Overrun Flag is set or not.
  * @param  CANx CAN Instance
  * @param  rxfifo This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval 1 if set, 0 if not.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsActiveFlag_RxFIFOxOver(CAN_TypeDef *CANx, uint32_t rxfifo)
{
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&CANx->RXF0) + (rxfifo * 4)));
  return (READ_BIT(*pReg, CAN_RXF0_FOVRFLG0) == CAN_RXF0_FOVRFLG0);
}

/**
  * @brief  Clear Receive FIFOx Overrun Flag.
  * @param  CANx CAN Instance
  * @param  rxfifo This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_ClearFlag_RxFIFOxOver(CAN_TypeDef *CANx, uint32_t rxfifo)
{
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&CANx->RXF0) + (rxfifo * 4)));
  WRITE_REG(*pReg, CAN_RXF0_FOVRFLG0);
}

/**
  * @brief  Release Receive FIFOx Output Mailbox to Receive Message.
  * @param  CANx CAN Instance
  * @param  rxfifo This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_ReleaseRxFIFOx(CAN_TypeDef *CANx, uint32_t rxfifo)
{
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&CANx->RXF0) + (rxfifo * 4)));
  SET_BIT(*pReg, CAN_RXF0_RFOM0);
}


/**
  * @brief  Enable Transmit Mailbox Empty Interrupt.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableIT_TxME(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->INTEN, CAN_INTEN_TXMEIEN);
}

/**
  * @brief  Disable Transmit Mailbox Empty Interrupt.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableIT_TxME(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->INTEN, CAN_INTEN_TXMEIEN);
}

/**
  * @brief  Check if Transmit Mailbox Empty Interrupt is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledIT_TxME(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->INTEN, CAN_INTEN_TXMEIEN) == CAN_INTEN_TXMEIEN);
}

/**
  * @brief  Enable Rx FIFOx Not Empty Interrupt.
  * @param  CANx CAN Instance
  * @param  rxfifo This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableIT_RxFIFOxNE(CAN_TypeDef *CANx, uint32_t rxfifo)
{
  SET_BIT(CANx->INTEN, CAN_INTEN_FMIEN0 << (rxfifo * (CAN_INTEN_FMPIEN1_Pos - CAN_INTEN_FMIEN0_Pos)));
}

/**
  * @brief  Disable Rx FIFOx Not Empty Interrupt.
  * @param  CANx CAN Instance
  * @param  rxfifo This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableIT_RxFIFOxNE(CAN_TypeDef *CANx, uint32_t rxfifo)
{
  CLEAR_BIT(CANx->INTEN, CAN_INTEN_FMIEN0 << (rxfifo * (CAN_INTEN_FMPIEN1_Pos - CAN_INTEN_FMIEN0_Pos)));
}

/**
  * @brief  Check if Rx FIFOx Not Empty Interrupt is enabled or not.
  * @param  CANx CAN Instance
  * @param  rxfifo This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledIT_RxFIFOxNE(CAN_TypeDef *CANx, uint32_t rxfifo)
{
  return (READ_BIT(CANx->INTEN, CAN_INTEN_FMIEN0 << (rxfifo * (CAN_INTEN_FMPIEN1_Pos - CAN_INTEN_FMIEN0_Pos)))
      == (CAN_INTEN_FMIEN0 << (rxfifo * (CAN_INTEN_FMPIEN1_Pos - CAN_INTEN_FMIEN0_Pos))));
}

/**
  * @brief  Enable Rx FIFOx Full Interrupt.
  * @param  CANx CAN Instance
  * @param  rxfifo This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableIT_RxFIFOxFull(CAN_TypeDef *CANx, uint32_t rxfifo)
{
  SET_BIT(CANx->INTEN, CAN_INTEN_FFULLIEN0 << (rxfifo * (CAN_INTEN_FFULLIEN1_Pos - CAN_INTEN_FFULLIEN0_Pos)));
}

/**
  * @brief  Disable Rx FIFOx Full Interrupt.
  * @param  CANx CAN Instance
  * @param  rxfifo This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableIT_RxFIFOxFull(CAN_TypeDef *CANx, uint32_t rxfifo)
{
  CLEAR_BIT(CANx->INTEN, CAN_INTEN_FFULLIEN0 << (rxfifo * (CAN_INTEN_FFULLIEN1_Pos - CAN_INTEN_FFULLIEN0_Pos)));
}

/**
  * @brief  Check if Rx FIFOx Full Interrupt is enabled or not.
  * @param  CANx CAN Instance
  * @param  rxfifo This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledIT_RxFIFOxFull(CAN_TypeDef *CANx, uint32_t rxfifo)
{
  return (READ_BIT(CANx->INTEN, CAN_INTEN_FFULLIEN0 << (rxfifo * (CAN_INTEN_FFULLIEN1_Pos - CAN_INTEN_FFULLIEN0_Pos)))
      == (CAN_INTEN_FFULLIEN0 << (rxfifo * (CAN_INTEN_FFULLIEN1_Pos - CAN_INTEN_FFULLIEN0_Pos))));
}

/**
  * @brief  Enable Rx FIFOx Overrun Interrupt.
  * @param  CANx CAN Instance
  * @param  rxfifo This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableIT_RxFIFOxOver(CAN_TypeDef *CANx, uint32_t rxfifo)
{
  SET_BIT(CANx->INTEN, CAN_INTEN_FOVRIEN0 << (rxfifo * (CAN_INTEN_FOVRIEN1_Pos - CAN_INTEN_FOVRIEN0_Pos)));
}

/**
  * @brief  Disable Rx FIFOx Overrun Interrupt.
  * @param  CANx CAN Instance
  * @param  rxfifo This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableIT_RxFIFOxOver(CAN_TypeDef *CANx, uint32_t rxfifo)
{
  CLEAR_BIT(CANx->INTEN, CAN_INTEN_FOVRIEN0 << (rxfifo * (CAN_INTEN_FOVRIEN1_Pos - CAN_INTEN_FOVRIEN0_Pos)));
}

/**
  * @brief  Check if Rx FIFOx Overrun Interrupt is enabled or not.
  * @param  CANx CAN Instance
  * @param  rxfifo This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledIT_RxFIFOxOver(CAN_TypeDef *CANx, uint32_t rxfifo)
{
  return (READ_BIT(CANx->INTEN, CAN_INTEN_FOVRIEN0 << (rxfifo * (CAN_INTEN_FOVRIEN1_Pos - CAN_INTEN_FOVRIEN0_Pos)))
      == (CAN_INTEN_FOVRIEN0 << (rxfifo * (CAN_INTEN_FOVRIEN1_Pos - CAN_INTEN_FOVRIEN0_Pos))));
}

/**
  * @brief  Enable Error Warning Interrupt.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableIT_ERRW(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->INTEN, CAN_INTEN_ERRWIEN);
}

/**
  * @brief  Disable Error Warning Interrupt.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableIT_ERRW(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->INTEN, CAN_INTEN_ERRWIEN);
}

/**
  * @brief  Check if Error Warning Interrupt is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledIT_ERRW(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->INTEN, CAN_INTEN_ERRWIEN) == CAN_INTEN_ERRWIEN);
}

/**
  * @brief  Enable Error Passive Interrupt.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableIT_ERRP(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->INTEN, CAN_INTEN_ERRPIEN);
}

/**
  * @brief  Disable Error Passive Interrupt.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableIT_ERRP(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->INTEN, CAN_INTEN_ERRPIEN);
}

/**
  * @brief  Check if Error Passive Interrupt is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledIT_ERRP(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->INTEN, CAN_INTEN_ERRPIEN) == CAN_INTEN_ERRPIEN);
}

/**
  * @brief  Enable Bus-Off Interrupt.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableIT_BusOff(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->INTEN, CAN_INTEN_BOFFIEN);
}

/**
  * @brief  Disable Bus-Off Interrupt.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableIT_BusOff(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->INTEN, CAN_INTEN_BOFFIEN);
}

/**
  * @brief  Check if Bus-Off Interrupt is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledIT_BusOff(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->INTEN, CAN_INTEN_BOFFIEN) == CAN_INTEN_BOFFIEN);
}

/**
  * @brief  Enable Last Error Code Interrupt.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableIT_LERRC(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->INTEN, CAN_INTEN_LECIEN);
}

/**
  * @brief  Disable Last Error Code Interrupt.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableIT_LERRC(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->INTEN, CAN_INTEN_LECIEN);
}

/**
  * @brief  Check if Last Error Code Interrupt is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledIT_LERRC(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->INTEN, CAN_INTEN_LECIEN) == CAN_INTEN_LECIEN);
}

/**
  * @brief  Enable Error Interrupt.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableIT_ERR(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->INTEN, CAN_INTEN_ERRIEN);
}

/**
  * @brief  Disable Error Interrupt.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableIT_ERR(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->INTEN, CAN_INTEN_ERRIEN);
}

/**
  * @brief  Check if Error Interrupt is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledIT_ERR(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->INTEN, CAN_INTEN_ERRIEN) == CAN_INTEN_ERRIEN);
}

/**
  * @brief  Enable Wakeup Interrupt.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableIT_WUP(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->INTEN, CAN_INTEN_WUPIEN);
}

/**
  * @brief  Disable Wakeup Interrupt.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableIT_WUP(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->INTEN, CAN_INTEN_WUPIEN);
}

/**
  * @brief  Check if Wakeup Interrupt is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledIT_WUP(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->INTEN, CAN_INTEN_WUPIEN) == CAN_INTEN_WUPIEN);
}

/**
  * @brief  Enable Sleep Interrupt.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableIT_SLEEP(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->INTEN, CAN_INTEN_SLEEPIEN);
}

/**
  * @brief  Disable Sleep Interrupt.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableIT_SLEEP(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->INTEN, CAN_INTEN_SLEEPIEN);
}

/**
  * @brief  Check if Sleep Interrupt is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledIT_SLEEP(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->INTEN, CAN_INTEN_SLEEPIEN) == CAN_INTEN_SLEEPIEN);
}

/**
  * @brief  Check if Error Warning Flag is set or not.
  * @param  CANx CAN Instance
  * @param  errFlg This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_ERR_FLAG_ERRW
  *         @arg @ref DDL_CAN_ERR_FLAG_ERRP
  *         @arg @ref DDL_CAN_ERR_FLAG_BUSOFF
  *         @arg @ref DDL_CAN_ERR_FLAG_TXERR
  *         @arg @ref DDL_CAN_ERR_FLAG_RXERR
  * @retval None
  */
__STATIC_INLINE uint32_t DDL_CAN_IsActiveFlag_ERR(CAN_TypeDef *CANx, uint32_t errFlg)
{
  uint32_t bits = READ_BIT(CANx->ERRSTS, errFlg);
  if ((errFlg == DDL_CAN_ERR_FLAG_TXERR) || (errFlg == DDL_CAN_ERR_FLAG_RXERR))
  {
    return (bits != 0U);
  }
  return (bits == errFlg);
}

/**
  * @brief  Check if Record Last Error Code Flag is set or not.
  * @param  CANx CAN Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_CAN_LERRC_NONE
  *         @arg @ref DDL_CAN_LERRC_BIT
  *         @arg @ref DDL_CAN_LERRC_FORM
  *         @arg @ref DDL_CAN_LERRC_ACK
  *         @arg @ref DDL_CAN_LERRC_DOMINANT
  *         @arg @ref DDL_CAN_LERRC_RECESSIVE
  *         @arg @ref DDL_CAN_LERRC_CRC
  *         @arg @ref DDL_CAN_LERRC_SOFTWARE
  */
__STATIC_INLINE uint32_t DDL_CAN_GetLERRC(CAN_TypeDef *CANx)
{
  return READ_BIT(CANx->ERRSTS, CAN_ERRSTS_LERRC);
}


/**
  * @brief  Set baud rate prescaler.
  * @param  CANx CAN Instance
  * @param  Prescaler between Min_Data=1 and Max_Data=1024
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_SetPrescaler(CAN_TypeDef *CANx, uint32_t Prescaler)
{
  MODIFY_REG(CANx->BITTIMING, CAN_BITTIMING_BRPSC, (Prescaler - 1) << CAN_BITTIMING_BRPSC_Pos);
}

/**
  * @brief  Get baud rate prescaler.
  * @param  CANx CAN Instance
  * @retval Prescaler (between Min_Data=1 and Max_Data=1024)
  */
__STATIC_INLINE uint32_t DDL_CAN_GetPrescaler(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->BITTIMING, CAN_BITTIMING_BRPSC) >> CAN_BITTIMING_BRPSC_Pos) + 1;
}

/**
  * @brief  Set time segment1.
  * @param  CANx CAN Instance
  * @param  Segment between Min_Data=1 and Max_Data=16
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_SetTimeSegment1(CAN_TypeDef *CANx, uint32_t Segment)
{
  MODIFY_REG(CANx->BITTIMING, CAN_BITTIMING_TIMESEG1, ((Segment - 1) << CAN_BITTIMING_TIMESEG1_Pos));
}

/**
  * @brief  Get time segment1.
  * @param  CANx CAN Instance
  * @retval Segment (between Min_Data=1 and Max_Data=16)
  */
__STATIC_INLINE uint32_t DDL_CAN_GetTimeSegment1(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->BITTIMING, CAN_BITTIMING_TIMESEG1) >> CAN_BITTIMING_TIMESEG1_Pos) + 1;
}

/**
  * @brief  Set time segment2.
  * @param  CANx CAN Instance
  * @param  Segment between Min_Data=1 and Max_Data=8
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_SetTimeSegment2(CAN_TypeDef *CANx, uint32_t Segment)
{
  MODIFY_REG(CANx->BITTIMING, CAN_BITTIMING_TIMESEG2, ((Segment - 1) << CAN_BITTIMING_TIMESEG2_Pos));
}

/**
  * @brief  Get time segment2.
  * @param  CANx CAN Instance
  * @retval Segment (between Min_Data=1 and Max_Data=8)
  */
__STATIC_INLINE uint32_t DDL_CAN_GetTimeSegment2(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->BITTIMING, CAN_BITTIMING_TIMESEG2) >> CAN_BITTIMING_TIMESEG2_Pos) + 1;
}

/**
  * @brief  Set Resynchronization jump width.
  * @param  CANx CAN Instance
  * @param  Sjw between Min_Data=1 and Max_Data=4
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_SetSyncJumpWidth(CAN_TypeDef *CANx, uint32_t Sjw)
{
  MODIFY_REG(CANx->BITTIMING, CAN_BITTIMING_RSYNJW, (Sjw - 1) << CAN_BITTIMING_RSYNJW_Pos);
}

/**
  * @brief  Get Resynchronization jump width.
  * @param  CANx CAN Instance
  * @retval Sjw (between Min_Data=1 and Max_Data=4)
  */
__STATIC_INLINE uint32_t DDL_CAN_GetSyncJumpWidth(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->BITTIMING, CAN_BITTIMING_RSYNJW) >> CAN_BITTIMING_RSYNJW_Pos) + 1;
}

/**
  * @brief  Enable loop back mode.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableLoopBackMode(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->BITTIMING, CAN_BITTIMING_LBKMEN);
}

/**
  * @brief  Disable loop back mode.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableLoopBackMode(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->BITTIMING, CAN_BITTIMING_LBKMEN);
}

/**
  * @brief  Check if loop back mode is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledLoopBackMode(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->BITTIMING, CAN_BITTIMING_LBKMEN) == CAN_BITTIMING_LBKMEN);
}

/**
  * @brief  Enable Silent Mode.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableSilentMode(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->BITTIMING, CAN_BITTIMING_SILMEN);
}

/**
  * @brief  Disable Silent Mode.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableSilentMode(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->BITTIMING, CAN_BITTIMING_SILMEN);
}

/**
  * @brief  Check if Silent Mode is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledSilentMode(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->BITTIMING, CAN_BITTIMING_SILMEN) == CAN_BITTIMING_SILMEN);
}

/**
  * @brief  Enable Transmit Mailbox Data Request.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_Tx_EnableRequest(CAN_TypeDef *CANx, uint32_t txMBx)
{
  SET_BIT(CANx->sTxMailBox[txMBx].TXMID, CAN_TXMID_TXMREQ);
}

/**
  * @brief  Set Transmit Frame Type.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @param  frameType can be one of the following values:
  *         @arg @ref DDL_CAN_DATA_FRAME
  *         @arg @ref DDL_CAN_REMOTE_FRAME
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_Tx_SetFrameType(CAN_TypeDef *CANx, uint32_t txMBx, uint32_t frameType)
{
  MODIFY_REG(CANx->sTxMailBox[txMBx].TXMID, CAN_TXMID_TXRFREQ, frameType);
}

/**
  * @brief  Get Transmit Frame Type.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @retval None
  */
__STATIC_INLINE uint32_t DDL_CAN_Tx_GetFrameType(CAN_TypeDef *CANx, uint32_t txMBx)
{
  return READ_BIT(CANx->sTxMailBox[txMBx].TXMID, CAN_TXMID_TXRFREQ);
}

/**
  * @brief  Set Identifier Type.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @param  idType This parameter can be one of the following values:
  *         @arg @ref DDL_CAN_ID_TYPE_STD
  *         @arg @ref DDL_CAN_ID_TYPE_EXT
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_Tx_SetIDType(CAN_TypeDef *CANx, uint32_t txMBx, uint32_t idType)
{
  MODIFY_REG(CANx->sTxMailBox[txMBx].TXMID, CAN_TXMID_IDTYPESEL, idType);
}

/**
  * @brief  Get Identifier Type.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @retval Value can be one of the following values:
  *         @arg @ref DDL_CAN_ID_TYPE_STD
  *         @arg @ref DDL_CAN_ID_TYPE_EXT
  */
__STATIC_INLINE uint32_t DDL_CAN_Tx_GetIDType(CAN_TypeDef *CANx, uint32_t txMBx)
{
  return READ_BIT(CANx->sTxMailBox[txMBx].TXMID, CAN_TXMID_IDTYPESEL);
}

/**
  * @brief  Set Extended ID.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @param  extID Extended ID value can be between 0 and 0x1FFFFFFF.
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_Tx_SetExtID(CAN_TypeDef *CANx, uint32_t txMBx, uint32_t extID)
{
  MODIFY_REG(CANx->sTxMailBox[txMBx].TXMID, CAN_TXMID_EXTID, extID << CAN_TXMID_EXTID_Pos);
}

/**
  * @brief  Get Extended ID.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @retval Extended ID value can be between 0 and 0x1FFFFFFF.
  */
__STATIC_INLINE uint32_t DDL_CAN_Tx_GetExtID(CAN_TypeDef *CANx, uint32_t txMBx)
{
  return (READ_BIT(CANx->sTxMailBox[txMBx].TXMID, CAN_TXMID_EXTID) >> CAN_TXMID_EXTID_Pos);
}

/**
  * @brief  Set Standard ID.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @param  stdID Standard ID value can be between 0 and 0x7FF.
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_Tx_SetStdID(CAN_TypeDef *CANx, uint32_t txMBx, uint32_t stdID)
{
  MODIFY_REG(CANx->sTxMailBox[txMBx].TXMID, CAN_TXMID_STDID, stdID << CAN_TXMID_STDID_Pos);
}

/**
  * @brief  Get Standard ID.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @retval Standard ID value can be between 0 and 0x7FF.
  */
__STATIC_INLINE uint32_t DDL_CAN_Tx_GetStdID(CAN_TypeDef *CANx, uint32_t txMBx)
{
  return (READ_BIT(CANx->sTxMailBox[txMBx].TXMID, CAN_TXMID_STDID) >> CAN_TXMID_STDID_Pos);
}

/**
  * @brief  Set Data Length.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @param  Len can be between 0x0 and 0xF.
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_Tx_SetDataLen(CAN_TypeDef *CANx, uint32_t txMBx, uint32_t Len)
{
  MODIFY_REG(CANx->sTxMailBox[txMBx].TXDLEN, CAN_TXDLEN_DLCODE, Len << CAN_TXDLEN_DLCODE_Pos);
}

/**
  * @brief  Get Data Length.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @retval Value can be between 0x0 and 0xF.
  */
__STATIC_INLINE uint32_t DDL_CAN_Tx_GetDataLen(CAN_TypeDef *CANx, uint32_t txMBx)
{
  return (READ_BIT(CANx->sTxMailBox[txMBx].TXDLEN, CAN_TXDLEN_DLCODE)) >> CAN_TXDLEN_DLCODE_Pos;
}

/**
  * @brief  Set Transmit timestamp mode.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @param  Mode Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TIMESTAMP_MODE_NORMAL
  *         @arg @ref DDL_CAN_TIMESTAMP_MODE_GLOBAL
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_Tx_SetTransmitTimestampMode(CAN_TypeDef *CANx, uint32_t txMBx, uint32_t Mode)
{
  MODIFY_REG(CANx->sTxMailBox[txMBx].TXDLEN, CAN_TXDLEN_TTP, Mode);
}

/**
  * @brief  Get Transmit timestamp mode.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @retval Value can be one of the following values:
  *         @arg @ref DDL_CAN_TIMESTAMP_MODE_NORMAL
  *         @arg @ref DDL_CAN_TIMESTAMP_MODE_GLOBAL
  */
__STATIC_INLINE uint32_t DDL_CAN_Tx_GetTransmitTimestampMode(CAN_TypeDef *CANx, uint32_t txMBx)
{
  return READ_BIT(CANx->sTxMailBox[txMBx].TXDLEN, CAN_TXDLEN_TTP);
}

/**
  * @brief  Set Transmit timestamp data.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @param  TimeData can be between 0x00 and 0xFFFF.
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_Tx_SetTransmitTimestampData(CAN_TypeDef *CANx, uint32_t txMBx, uint32_t TimeData)
{
  MODIFY_REG(CANx->sTxMailBox[txMBx].TXDLEN, CAN_TXDLEN_TIME, TimeData << CAN_TXDLEN_TIME_Pos);
}

/**
  * @brief  Get Transmit timestamp data.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @retval Value can be between 0x00 and 0xFFFF.
  */
__STATIC_INLINE uint32_t DDL_CAN_Tx_GetTransmitTimestampData(CAN_TypeDef *CANx, uint32_t txMBx)
{
  return READ_BIT(CANx->sTxMailBox[txMBx].TXDLEN, CAN_TXDLEN_TIME) >> CAN_TXDLEN_TIME_Pos;
}

/**
  * @brief  Set DATABYTE0.
  * @param  CANx CAN Instance
  * @param  txMBx Transmit Mailbox Index can be one of the following values:
  *         @arg @ref DDL_CAN_TXMB0
  *         @arg @ref DDL_CAN_TXMB1
  *         @arg @ref DDL_CAN_TXMB2
  * @param  Buf Pointer to the data buffer to send
  * @param  Len Length of the data to send(between 1 and 8)
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_Tx_SendDATA(CAN_TypeDef *CANx, uint32_t txMBx, uint8_t *Buf, uint32_t Len)
{
  uint8_t i;
  for (i = 0; i < Len; i++)
  {
    MODIFY_REG(CANx->sTxMailBox[txMBx].TXMD[i / 4], CAN_TXMDL_DATABYTE << (8 * (i % 4)), Buf[i] << (8 * (i % 4)));
  }
}

/**
  * @brief  Get Rx FIFOx Frame Type.
  * @param  CANx CAN Instance
  * @param  rxFIFO Receive FIFO Index can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval Value can be one of the following values:
  *         @arg @ref DDL_CAN_DATA_FRAME
  *         @arg @ref DDL_CAN_REMOTE_FRAME
  */
__STATIC_INLINE uint32_t DDL_CAN_Rx_GetFrameType(CAN_TypeDef *CANx, uint32_t rxFIFO)
{
  return READ_BIT(CANx->sFIFOMailBox[rxFIFO].RXMID, CAN_RXMID_RFTXREQ);
}

/**
  * @brief  Get Rx FIFOx Identifier Type.
  * @param  CANx CAN Instance
  * @param  rxFIFO Receive FIFO Index can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval Value can be one of the following values:
  *         @arg @ref DDL_CAN_ID_TYPE_STD
  *         @arg @ref DDL_CAN_ID_TYPE_EXT
  */
__STATIC_INLINE uint32_t DDL_CAN_Rx_GetIDType(CAN_TypeDef *CANx, uint32_t rxFIFO)
{
  return READ_BIT(CANx->sFIFOMailBox[rxFIFO].RXMID, CAN_RXMID_IDTYPESEL);
}

/**
  * @brief  Get Rx FIFOx Extended ID.
  * @param  CANx CAN Instance
  * @param  rxFIFO Receive FIFO Index can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval Extended ID value can be between 0 and 0x1FFFFFFF.
  */
__STATIC_INLINE uint32_t DDL_CAN_Rx_GetExtID(CAN_TypeDef *CANx, uint32_t rxFIFO)
{
  return (READ_BIT(CANx->sFIFOMailBox[rxFIFO].RXMID, CAN_RXMID_EXTID) >> CAN_RXMID_EXTID_Pos);
}

/**
  * @brief  Get Rx FIFOx Standard ID.
  * @param  CANx CAN Instance
  * @param  rxFIFO Receive FIFO Index can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval Standard ID value can be between 0 and 0x7FF.
  */
__STATIC_INLINE uint32_t DDL_CAN_Rx_GetStdID(CAN_TypeDef *CANx, uint32_t rxFIFO)
{
  return (READ_BIT(CANx->sFIFOMailBox[rxFIFO].RXMID, CAN_RXMID_STDID) >> CAN_RXMID_STDID_Pos);
}

/**
  * @brief  Get Rx FIFOx Data Length.
  * @param  CANx CAN Instance
  * @param  rxFIFO Receive FIFO Index can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval Value can be between 0x0 and 0xF.
  */
__STATIC_INLINE uint32_t DDL_CAN_Rx_GetDataLen(CAN_TypeDef *CANx, uint32_t rxFIFO)
{
  return (READ_BIT(CANx->sFIFOMailBox[rxFIFO].RXDLEN, CAN_RXDLEN_DLCODE)) >> CAN_RXDLEN_DLCODE_Pos;
}

/**
  * @brief  Get Rx FIFOx Filter Match Index.
  * @param  CANx CAN Instance
  * @param  rxFIFO Receive FIFO Index can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval Value can be between 0x0 and 0xF.
  */
__STATIC_INLINE uint32_t DDL_CAN_Rx_GetFilterMatchIndex(CAN_TypeDef *CANx, uint32_t rxFIFO)
{
  return (READ_BIT(CANx->sFIFOMailBox[rxFIFO].RXDLEN, CAN_RXDLEN_FMIDX) >> CAN_RXDLEN_FMIDX_Pos);
}

/**
  * @brief  Get Rx timestamp data.
  * @param  CANx CAN Instance
  * @param  rxFIFO Receive FIFO Index can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @retval Value can be between 0x00 and 0xFF.
  */
__STATIC_INLINE uint32_t DDL_CAN_Rx_GetTransmitTimestampData(CAN_TypeDef *CANx, uint32_t rxFIFO)
{
  return READ_BIT(CANx->sFIFOMailBox[rxFIFO].RXDLEN, CAN_RXDLEN_TIME) >> CAN_RXDLEN_TIME_Pos;
}

/**
  * @brief  Get Rx FIFO data.
  * @param  CANx CAN Instance
  * @param  rxFIFO Receive FIFO Index can be one of the following values:
  *         @arg @ref DDL_CAN_RXFIFO0
  *         @arg @ref DDL_CAN_RXFIFO1
  * @param  Buf Pointer to the data buffer to receive
  * @param  Len Length of the data to receive(between 1 and 8)
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_Rx_GetDATA(CAN_TypeDef *CANx, uint32_t rxFIFO, uint8_t *Buf, uint32_t Len)
{
  uint8_t i;
  for (i = 0; i < Len; i++)
  {
    Buf[i] = (uint8_t)(READ_BIT(CANx->sFIFOMailBox[rxFIFO].RXMD[i/4], CAN_RXMDL_DATABYTE << (8 * (i % 4))) >> (8 * (i % 4)));
  }
}

/**
  * @brief  Enable Filter Init Mode.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableFilterInitMode(CAN_TypeDef *CANx)
{
  SET_BIT(CANx->FCTRL, CAN_FCTRL_FINITEN);
}

/**
  * @brief  Disable Filter Init Mode.
  * @param  CANx CAN Instance
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableFilterInitMode(CAN_TypeDef *CANx)
{
  CLEAR_BIT(CANx->FCTRL, CAN_FCTRL_FINITEN);
}

/**
  * @brief  Check if Filter Init Mode is enabled or not.
  * @param  CANx CAN Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabled_FilterInitMode(CAN_TypeDef *CANx)
{
  return (READ_BIT(CANx->FCTRL, CAN_FCTRL_FINITEN) == CAN_FCTRL_FINITEN);
}

/**
  * @brief  Set Filter mode.
  * @param  CANx CAN Instance
  * @param  Index between Min_Data=0 and Max_Data=13
  * @param  Mode can be one of the following values:
  *         @arg @ref DDL_CAN_FILTER_MODE_IDMASK
  *         @arg @ref DDL_CAN_FILTER_MODE_IDLIST
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_SetFilterMode(CAN_TypeDef *CANx, uint32_t Index, uint32_t Mode)
{
  MODIFY_REG(CANx->FMCFG, CAN_FMCFG_FMCFG << Index, Mode << Index);
}

/**
  * @brief  Get Filter mode.
  * @param  CANx CAN Instance
  * @param  Index between Min_Data=0 and Max_Data=13
  * @retval can be one of the following values:
  *         @arg @ref DDL_CAN_FILTER_MODE_IDMASK
  *         @arg @ref DDL_CAN_FILTER_MODE_IDLIST
  */
__STATIC_INLINE uint32_t DDL_CAN_GetFilterMode(CAN_TypeDef *CANx, uint32_t Index)
{
  return (READ_BIT(CANx->FMCFG, CAN_FMCFG_FMCFG << Index) >> Index);
}

/**
  * @brief  Set Filter Scale.
  * @param  CANx CAN Instance
  * @param  Index between Min_Data=0 and Max_Data=13
  * @param  Scale can be one of the following values:
  *         @arg @ref DDL_CAN_FILTER_SCALE_16B
  *         @arg @ref DDL_CAN_FILTER_SCALE_32B
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_SetFilterScale(CAN_TypeDef *CANx, uint32_t Index, uint32_t Scale)
{
  MODIFY_REG(CANx->FSCFG, CAN_FSCFG_FSCFG << Index, Scale << Index);
}

/**
  * @brief  Get Filter Scale.
  * @param  CANx CAN Instance
  * @param  Index between Min_Data=0 and Max_Data=13
  * @retval can be one of the following values:
  *         @arg @ref DDL_CAN_FILTER_SCALE_16B
  *         @arg @ref DDL_CAN_FILTER_SCALE_32B
  */
__STATIC_INLINE uint32_t DDL_CAN_GetFilterScale(CAN_TypeDef *CANx, uint32_t Index)
{
  return (READ_BIT(CANx->FSCFG, CAN_FSCFG_FSCFG << Index) >> Index);
}

/**
  * @brief  Set Filterx Associated with FIFO
  * @param  CANx CAN Instance
  * @param  Index between Min_Data=0 and Max_Data=13
  * @param  fifo can be one of the following values:
  *         @arg @ref DDL_CAN_FILTER_ASSOCIATION_FIFO_0
  *         @arg @ref DDL_CAN_FILTER_ASSOCIATION_FIFO_1
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_SetFilterAssociation(CAN_TypeDef *CANx, uint32_t Index, uint32_t fifo)
{
  MODIFY_REG(CANx->FFASS, CAN_FFASS_FFASS << Index, fifo << Index);
}

/**
  * @brief  GetFilterx Associated with FIFO
  * @param  CANx CAN Instance
  * @param  Index between Min_Data=0 and Max_Data=13
  * @retval can be one of the following values:
  *         @arg @ref DDL_CAN_FILTER_ASSOCIATION_FIFO_0
  *         @arg @ref DDL_CAN_FILTER_ASSOCIATION_FIFO_1
  */
__STATIC_INLINE uint32_t DDL_CAN_GetFilterAssociation(CAN_TypeDef *CANx, uint32_t Index)
{
  return (READ_BIT(CANx->FFASS, CAN_FFASS_FFASS << Index) >> Index);
}

/**
  * @brief  Enable Filter Active.
  * @param  CANx CAN Instance
  * @param  Index between Min_Data=0 and Max_Data=13
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_EnableFilterActive(CAN_TypeDef *CANx, uint32_t Index)
{
  SET_BIT(CANx->FACT, CAN_FACT_FACT << Index);
}

/**
  * @brief  Disable Filter Active.
  * @param  CANx CAN Instance
  * @param  Index between Min_Data=0 and Max_Data=13
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_DisableFilterActive(CAN_TypeDef *CANx, uint32_t Index)
{
  CLEAR_BIT(CANx->FACT, CAN_FACT_FACT << Index);
}

/**
  * @brief  Check if Filter Active is enabled or not.
  * @param  CANx CAN Instance
  * @param  Index between Min_Data=0 and Max_Data=13
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_CAN_IsEnabledFilterActive(CAN_TypeDef *CANx, uint32_t Index)
{
  return (READ_BIT(CANx->FACT, CAN_FACT_FACT << Index) == CAN_FACT_FACT << Index);
}


/**
  * @brief  Set Filterx IDentifier with 32 bits.
  * @param  CANx CAN Instance
  * @param  Index between Min_Data=0 and Max_Data=13
  * @param  id between Min_Data=0 and Max_Data=0xFFFFFFFF
  * @param  idMask between Min_Data=0 and Max_Data=0xFFFFFFFF
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_SetFilterID_32B(CAN_TypeDef *CANx, uint32_t Index, uint32_t id, uint32_t idMask)
{
  WRITE_REG(CANx->sFilterRegister[Index].FBANK1, id);
  WRITE_REG(CANx->sFilterRegister[Index].FBANK2, idMask);
}


/**
  * @brief  Set Filterx IDentifier with 16 bits.
  * @param  CANx CAN Instance
  * @param  Index between Min_Data=0 and Max_Data=13
  * @param  idLow between Min_Data=0 and Max_Data=0xFFFF
  * @param  idHigh between Min_Data=0 and Max_Data=0xFFFF
  * @param  idLowMask between Min_Data=0 and Max_Data=0xFFFF
  * @param  idHighMask between Min_Data=0 and Max_Data=0xFFFF
  * @retval None
  */
__STATIC_INLINE void DDL_CAN_SetFilterID_16B(CAN_TypeDef *CANx, uint32_t Index, uint32_t idLow, uint32_t idHigh, uint32_t idLowMask, uint32_t idHighMask)
{
  WRITE_REG(CANx->sFilterRegister[Index].FBANK1, (idLow & 0xFFFFU) | ((idLowMask & 0xFFFFU) << 16));
  WRITE_REG(CANx->sFilterRegister[Index].FBANK2, (idHigh & 0xFFFFU) | ((idHighMask & 0xFFFFU) << 16));
}

#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup CAN_DDL_EF_Init Initialization and de-initialization functions
  * @{
  */
ErrorStatus DDL_CAN_DeInit(CAN_TypeDef *CANx);
ErrorStatus DDL_CAN_Init(CAN_TypeDef *CANx, DDL_CAN_InitTypeDef *CAN_InitStruct);
void        DDL_CAN_StructInit(DDL_CAN_InitTypeDef *CAN_InitStruct);
ErrorStatus DDL_CAN_FilterInit(CAN_TypeDef *CANx, DDL_CAN_FilterTypeDef *CAN_FilterInitStruct);
void        DDL_CAN_FilterStructInit(DDL_CAN_FilterTypeDef *CAN_FilterInitStruct);
ErrorStatus DDL_CAN_Start(CAN_TypeDef *CANx);
ErrorStatus DDL_CAN_Stop(CAN_TypeDef *CANx);
ErrorStatus DDL_CAN_AddTxMessage(CAN_TypeDef *CANx, DDL_CAN_TxHeaderTypeDef *pHeader, uint8_t aData[], uint32_t *pTxMailbox);
ErrorStatus DDL_CAN_GetRxMessage(CAN_TypeDef *CANx, uint32_t rxfifo, DDL_CAN_RxHeaderTypeDef *pHeader, uint8_t aData[]);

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

#endif /* defined(CAN) */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* G32F401_DDL_CAN_H */
