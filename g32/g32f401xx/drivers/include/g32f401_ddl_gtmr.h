
/**
  *
  * @file    g32f401_ddl_gtmr.h
  * @brief   Header file of GTMR DDL module.
  * @version V1.0.2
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

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef G32F401_DDL_GTMR_H
#define G32F401_DDL_GTMR_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "g32f4xx.h"
#include "Legacy/g32_ddl_legacy.h"

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined(GTMR0) || defined(GTMR1) || defined(GTMR2) || defined(GTMR3)

/** @defgroup GTMR_DDL GTMR
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/** @defgroup GTMR_DDL_Private_Variables GTMR Private Variables
  * @{
  */
static const uint8_t DDL_GTMR_OFFSET_TAB_CCMRx[] =
{
  0x00U,         /* 0: CH0 -> CCM1 */
  0x00U,         /* 1: CH1 -> CCM1 */
  0x04U,         /* 2: CH2 -> CCM2 */
  0x04U          /* 3: CH3 -> CCM2 */
};

static const uint8_t DDL_GTMR_SHIFT_TAB_OCxx[] =
{
  0U,            /* 0: CH0 OC0M/FEN/PEN */
  8U,            /* 1: CH1 */
  0U,            /* 2: CH2 */
  8U             /* 3: CH3 */
};

static const uint8_t DDL_GTMR_SHIFT_TAB_ICxx[] =
{
  0U,            /* 0: CH0 */
  8U,            /* 1: CH1 */
  0U,            /* 2: CH2 */
  8U             /* 3: CH3 */
};

static const uint8_t DDL_GTMR_SHIFT_TAB_CCxP[] =
{
  0U,            /* 0: CC0POL base */
  4U,            /* 1: CC1POL base */
  8U,            /* 2: CC2POL base */
  12U,           /* 3: CC3POL base */
};

/**
  * @}
  */

/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/** @defgroup GTMR_DDL_Private_Macros GTMR Private Macros
  * @{
  */
/** @brief  Convert channel id into channel index.
  * @param  __CHANNEL__ This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_CHANNEL_CH0
  *         @arg @ref DDL_GTMR_CHANNEL_CH1
  *         @arg @ref DDL_GTMR_CHANNEL_CH2
  *         @arg @ref DDL_GTMR_CHANNEL_CH3
  * @retval none
  */
#define GTMR_GET_CHANNEL_INDEX( __CHANNEL__) \
  (((__CHANNEL__) == DDL_GTMR_CHANNEL_CH0) ? 0U :\
   ((__CHANNEL__) == DDL_GTMR_CHANNEL_CH1) ? 1U :\
   ((__CHANNEL__) == DDL_GTMR_CHANNEL_CH2) ? 2U :3U)

/** @brief  Convert channel id into channel index for capture event.
  * @param  __CHANNEL__ This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_CHANNEL_CH0
  *         @arg @ref DDL_GTMR_CHANNEL_CH1
  *         @arg @ref DDL_GTMR_CHANNEL_CH2
  *         @arg @ref DDL_GTMR_CHANNEL_CH3
  * @retval none
  */
#define GTMR_GET_CAPTURE_EVENT_CHANNEL_INDEX( __CHANNEL__) \
  (((__CHANNEL__) == DDL_GTMR_CHANNEL_CH0) ? 0U :\
   ((__CHANNEL__) == DDL_GTMR_CHANNEL_CH1) ? 1U :\
   ((__CHANNEL__) == DDL_GTMR_CHANNEL_CH2) ? 2U :\
   ((__CHANNEL__) == DDL_GTMR_CHANNEL_CH3) ? 3U :4U)

/**
  * @}
  */

/* Exported types ------------------------------------------------------------*/
#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup GTMR_DDL_ES_INIT GTMR Exported Init structure
  * @{
  */

/**
  * @brief  GTMR Time Base configuration structure definition.
  */
typedef struct
{
  uint16_t Prescaler;         /*!< Specifies the prescaler value used to divide the GTMR clock.
                                   This parameter can be a number between Min_Data=0x0000 and Max_Data=0xFFFF.

                                   This feature can be modified afterwards using unitary function
                                   @ref DDL_GTMR_SetPrescaler().*/

  uint32_t CounterMode;       /*!< Specifies the counter mode.
                                   This parameter can be a value of @ref GTMR_DDL_EC_COUNTERMODE.

                                   This feature can be modified afterwards using unitary function
                                   @ref DDL_GTMR_SetCounterMode().*/

  uint32_t Autoreload;        /*!< Specifies the auto reload value to be loaded into the active
                                   Auto-Reload Register at the next update event.
                                   This parameter must be a number between Min_Data=0x0000 and Max_Data=0xFFFF.
                                   Some timer instances may support 32 bits counters. In that case this parameter must
                                   be a number between 0x0000 and 0xFFFFFFFF.

                                   This feature can be modified afterwards using unitary function
                                   @ref DDL_GTMR_SetAutoReload().*/

  uint32_t ClockDivision;     /*!< Specifies the clock division.
                                   This parameter can be a value of @ref GTMR_DDL_EC_CLOCKDIVISION.

                                   This feature can be modified afterwards using unitary function
                                   @ref DDL_GTMR_SetClockDivision().*/

} DDL_GTMR_InitTypeDef;

/**
  * @brief  GTMR Output Compare configuration structure definition.
  */
typedef struct
{
  uint32_t OCMode;        /*!< Specifies the output mode.
                               This parameter can be a value of @ref GTMR_DDL_EC_OCMODE.

                               This feature can be modified afterwards using unitary function
                               @ref DDL_GTMR_OC_SetMode().*/

  uint32_t OCState;       /*!< Specifies the GTMR Output Compare state.
                               This parameter can be a value of @ref GTMR_DDL_EC_OCSTATE.

                               This feature can be modified afterwards using unitary functions
                               @ref DDL_GTMR_CC_EnableChannel() or @ref DDL_GTMR_CC_DisableChannel().*/

  uint32_t CompareValue;  /*!< Specifies the Compare value to be loaded into the Capture Compare Register.
                               This parameter can be a number between Min_Data=0x0000 and Max_Data=0xFFFFFFFF.
                               Only GTMR0 supports 32 bits compare value. Other GTMR instances support only 16 bits compare value.
                               This feature can be modified afterwards using unitary function
                               DDL_GTMR_OC_SetCompareCHx.*/

  uint32_t OCPolarity;    /*!< Specifies the output polarity.
                               This parameter can be a value of @ref GTMR_DDL_EC_OCPOLARITY.

                               This feature can be modified afterwards using unitary function
                               @ref DDL_GTMR_OC_SetPolarity().*/
} DDL_GTMR_OC_InitTypeDef;

/**
 * @brief  TMR Input Capture configuration structure definition.
 */

typedef struct
{

    uint32_t ICPolarity;    /*!< Specifies the active edge of the input signal.
                                 This parameter can be a value of @ref GTMR_DDL_EC_IC_POLARITY.

                                 This feature can be modified afterwards using unitary function
                                 @ref DDL_GTMR_IC_SetPolarity().*/

    uint32_t ICActiveInput; /*!< Specifies the input.
                                 This parameter can be a value of @ref GTMR_DDL_EC_ACTIVEINPUT.

                                 This feature can be modified afterwards using unitary function
                                 @ref DDL_GTMR_IC_SetActiveInput().*/

    uint32_t ICPrescaler;   /*!< Specifies the Input Capture Prescaler.
                                 This parameter can be a value of @ref GTMR_DDL_EC_ICPSC.

                                 This feature can be modified afterwards using unitary function
                                 @ref DDL_GTMR_IC_SetPrescaler().*/

    uint32_t ICFilter;      /*!< Specifies the input capture filter.
                                 This parameter can be a value of @ref GTMR_DDL_EC_IC_FILTER.

                                 This feature can be modified afterwards using unitary function
                                 @ref DDL_GTMR_IC_SetFilter().*/

    uint32_t ICCompInput;   /*!< Specifies the comparator channel input.
                                 This parameter can be a value of @ref GTMR_DDL_EC_IC_COMPINPUT.

                                 This feature can be modified afterwards using unitary functions
                                 @ref DDL_GTMR_IC_EnableCompInput() or
                                 @ref DDL_GTMR_IC_DisableCompInput().*/
} DDL_GTMR_IC_InitTypeDef;

/**
 * @brief  TMR Encoder interface configuration structure definition.
 */
typedef struct
{
    uint32_t EncoderMode;  /*!< Specifies the encoder resolution (x2 or x4).
                                This parameter can be a value of @ref GTMR_DDL_EC_ENCODERMODE.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_GTMR_SetEncoderMode().*/

    uint32_t IC1Polarity; /*!< Specifies the active edge of TI1 input.
                                This parameter can be a value of @ref GTMR_DDL_EC_IC_POLARITY.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_GTMR_IC_SetPolarity().*/

    uint32_t IC1ActiveInput;   /*!< Specifies the TI1 input source
                                    This parameter can be a value of @ref GTMR_DDL_EC_ACTIVEINPUT.

                                    This feature can be modified afterwards using unitary function
                                    @ref DDL_GTMR_IC_SetActiveInput().*/

    uint32_t IC1Prescaler; /*!< Specifies the TI1 input prescaler value.
                                This parameter can be a value of @ref GTMR_DDL_EC_ICPSC.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_GTMR_IC_SetPrescaler().*/

    uint32_t IC1Filter;    /*!< Specifies the TI1 input filter.
                                This parameter can be a value of @ref GTMR_DDL_EC_IC_FILTER.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_GTMR_IC_SetFilter().*/

    uint32_t IC2Polarity;  /*!< Specifies the active edge of TI2 input.
                                This parameter can be a value of @ref GTMR_DDL_EC_IC_POLARITY.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_GTMR_IC_SetPolarity().*/

    uint32_t IC2ActiveInput; /*!< Specifies the TI2 input source
                                    This parameter can be a value of @ref GTMR_DDL_EC_ACTIVEINPUT.

                                    This feature can be modified afterwards using unitary function
                                    @ref DDL_GTMR_IC_SetActiveInput().*/

    uint32_t IC2Prescaler; /*!< Specifies the TI2 input prescaler value.
                                This parameter can be a value of @ref GTMR_DDL_EC_ICPSC.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_GTMR_IC_SetPrescaler().*/

    uint32_t IC2Filter;    /*!< Specifies the TI2 input filter.
                                This parameter can be a value of @ref GTMR_DDL_EC_IC_FILTER.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_GTMR_IC_SetFilter().*/

} DDL_GTMR_ENCODER_InitTypeDef;

/**
 * @brief  TMR Hall sensor interface configuration structure definition.
 */
typedef struct
{

    uint32_t IC1Polarity; /*!< Specifies the active edge of TI1 input.
                                This parameter can be a value of @ref GTMR_DDL_EC_IC_POLARITY.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_GTMR_IC_SetPolarity().*/

    uint32_t IC1Prescaler; /*!< Specifies the TI1 input prescaler value.
                                Prescaler must be set to get a maximum counter period longer than the
                                time interval between 2 consecutive changes on the Hall inputs.
                                This parameter can be a value of @ref GTMR_DDL_EC_ICPSC.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_GTMR_IC_SetPrescaler().*/

    uint32_t IC1Filter; /*!< Specifies the TI1 input filter.
                                This parameter can be a value of
                                @ref GTMR_DDL_EC_IC_FILTER.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_GTMR_IC_SetFilter().*/

    uint32_t CommutationDelay; /*!< Specifies the compare value to be loaded into the Capture Compare Register.
                                    A positive pulse (TRGO event) is generated with a programmable delay every time
                                    a change occurs on the Hall inputs.
                                    This parameter can be a number between Min_Data = 0x0000 and Max_Data = 0xFFFF.

                                    This feature can be modified afterwards using unitary function
                                    @ref DDL_GTMR_OC_SetCompareCH1().*/
} DDL_GTMR_HALLSENSOR_InitTypeDef;

/**
  * @}
  */
#endif /* USE_FULL_DDL_DRIVER */
/* Exported constants --------------------------------------------------------*/
/* Exported macro ------------------------------------------------------------*/
/** @defgroup GTMR_DDL_Exported_Macros GTMR Exported Macros
  * @{
  */

/** @defgroup GTMR_DDL_EC_CHANNEL Channel
  * @{
  */
#define DDL_GTMR_CHANNEL_CH0                        GTMR_CCEN_CC0EN  /*!< Timer input/output channel 0 */
#define DDL_GTMR_CHANNEL_CH1                        GTMR_CCEN_CC1EN  /*!< Timer input/output channel 1 */
#define DDL_GTMR_CHANNEL_CH2                        GTMR_CCEN_CC2EN  /*!< Timer input/output channel 2 */
#define DDL_GTMR_CHANNEL_CH3                        GTMR_CCEN_CC3EN  /*!< Timer input/output channel 3 */
/**
  * @}
  */

#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup GTMR_DDL_EC_OCSTATE Output Configuration State
  * @{
  */
#define DDL_GTMR_OCSTATE_DISABLE                    0x00000000U      /*!< OCx is not active */
#define DDL_GTMR_OCSTATE_ENABLE                     GTMR_CCEN_CC0EN  /*!< OCx signal is output on the corresponding output pin */
/**
  * @}
  */
#endif /* USE_FULL_DDL_DRIVER */

/** @defgroup GTMR_DDL_EC_UPDATESOURCE Update Source
  * @{
  */
#define DDL_GTMR_UPDATESOURCE_REGULAR               0x00000000U        /*!< Counter overflow/underflow, Setting the UG bit or Update generation through the slave mode controller generates an update request */
#define DDL_GTMR_UPDATESOURCE_COUNTER               GTMR_CTRL1_URSSEL  /*!< Only counter overflow/underflow generates an update request */
/**
  * @}
  */

/** @defgroup GTMR_DDL_EC_ONEPULSEMODE One Pulse Mode
  * @{
  */
#define DDL_GTMR_ONEPULSEMODE_SINGLE                GTMR_CTRL1_SPMEN  /*!< Counter stops counting at the next update event */
#define DDL_GTMR_ONEPULSEMODE_REPETITIVE            0x00000000U       /*!< Counter is not stopped at update event */
/**
  * @}
  */

/** @defgroup GTMR_DDL_EC_COUNTERMODE Counter Mode
  * @{
  */
#define DDL_GTMR_COUNTERMODE_UP                     0x00000000U          /*!< Counter used as upcounter */
#define DDL_GTMR_COUNTERMODE_DOWN                   GTMR_CTRL1_CNTDIR    /*!< Counter used as downcounter */
#define DDL_GTMR_COUNTERMODE_CENTER_DOWN            GTMR_CTRL1_CAMSEL_0  /*!< The counter counts up and down alternatively. Output compare interrupt flags of output channels  are set only when the counter is counting down. */
#define DDL_GTMR_COUNTERMODE_CENTER_UP              GTMR_CTRL1_CAMSEL_1  /*!< The counter counts up and down alternatively. Output compare interrupt flags of output channels  are set only when the counter is counting up */
#define DDL_GTMR_COUNTERMODE_CENTER_UP_DOWN         GTMR_CTRL1_CAMSEL    /*!< The counter counts up and down alternatively. Output compare interrupt flags of output channels  are set only when the counter is counting up or down. */
/**
  * @}
  */

/** @defgroup GTMR_DDL_EC_COUNTERDIRECTION Counter Direction
  * @{
  */
#define DDL_GTMR_COUNTERDIRECTION_UP                0x00000000U        /*!< Timer counter counts up */
#define DDL_GTMR_COUNTERDIRECTION_DOWN              GTMR_CTRL1_CNTDIR  /*!< Timer counter counts down */
/**
  * @}
  */

/** @defgroup GTMR_DDL_EC_CLOCKDIVISION Clock Division
  * @{
  */
#define DDL_GTMR_CLOCKDIVISION_DIV1                 0x00000000U          /*!< tDTS=tCK_INT */
#define DDL_GTMR_CLOCKDIVISION_DIV2                 GTMR_CTRL1_CLKDIV_0  /*!< tDTS=2*tCK_INT */
#define DDL_GTMR_CLOCKDIVISION_DIV4                 GTMR_CTRL1_CLKDIV_1  /*!< tDTS=4*tCK_INT */
/**
  * @}
  */

/** @defgroup GTMR_DDL_EC_CCDMAREQUEST Capture Compare DMA Request
  * @{
  */
#define DDL_GTMR_CCDMAREQUEST_CC                    0x00000000U        /*!< When CCx event occurs, send capture/compare DMA Request    */
#define DDL_GTMR_CCDMAREQUEST_UPDATE                GTMR_CTRL2_CCDSEL  /*!< When update event occurs, send capture/compare DMA Request */
/**
  * @}
  */

/** @defgroup GTMR_DDL_EC_TRGO_SIGNAL Trigger Output Signal
  * @{
  */
#define DDL_GTMR_TRGO                               0x00000000U
/**
  * @}
  */
/** @defgroup GTMR_DDL_EC_TRGO Trigger Output
  * @{
  */
#define DDL_GTMR_TRGO_RESET                         0x00000000U                                                     /*!< UG bit from the TMRx_EGR register is used as trigger output */
#define DDL_GTMR_TRGO_ENABLE                        GTMR_CTRL2_MMSEL_0                                              /*!< Counter Enable signal (CNT_EN) is used as trigger output */
#define DDL_GTMR_TRGO_UPDATE                        GTMR_CTRL2_MMSEL_1                                              /*!< Update event is used as trigger output */
#define DDL_GTMR_TRGO_CC0IF                         (GTMR_CTRL2_MMSEL_1                      | GTMR_CTRL2_MMSEL_0)  /*!< CC0 capture or a compare match is used as trigger output */
#define DDL_GTMR_TRGO_OC0REF                        GTMR_CTRL2_MMSEL_2                                              /*!< OC0REF signal is used as trigger output */
#define DDL_GTMR_TRGO_OC1REF                        (GTMR_CTRL2_MMSEL_2                      | GTMR_CTRL2_MMSEL_0)  /*!< OC1REF signal is used as trigger output */
#define DDL_GTMR_TRGO_OC2REF                        (GTMR_CTRL2_MMSEL_2                      | GTMR_CTRL2_MMSEL_1)  /*!< OC2REF signal is used as trigger output */
#define DDL_GTMR_TRGO_OC3REF                        (GTMR_CTRL2_MMSEL_2 | GTMR_CTRL2_MMSEL_1 | GTMR_CTRL2_MMSEL_0)  /*!< OC3REF signal is used as trigger output */
/**
  * @}
  */

/** @defgroup GTMR_DDL_EC_SLAVEMODE Slave Mode
  * @{
  */
#define DDL_GTMR_SLAVEMODE_DISABLED                 0x00000000U                                                           /*!< Slave mode disabled */
#define DDL_GTMR_SLAVEMODE_RESET                    GTMR_SMCTRL_SMFSEL_2                                                  /*!< Reset Mode - Rising edge of the selected trigger input (TRGI) reinitializes the counter */
#define DDL_GTMR_SLAVEMODE_GATED                    (GTMR_SMCTRL_SMFSEL_2                        | GTMR_SMCTRL_SMFSEL_0)  /*!< Gated Mode - The counter clock is enabled when the trigger input (TRGI) is high */
#define DDL_GTMR_SLAVEMODE_TRIGGER                  (GTMR_SMCTRL_SMFSEL_2                        | GTMR_SMCTRL_SMFSEL_1)  /*!< Trigger Mode - The counter starts at a rising edge of the trigger TRGI */
#define DDL_GTMR_SLAVEMODE_EXTERNAL1                (GTMR_SMCTRL_SMFSEL_2 | GTMR_SMCTRL_SMFSEL_1 | GTMR_SMCTRL_SMFSEL_0)  /*!< External clock mode 1: TRGI rising edges clock the counter */
/**
  * @}
  */


/** @defgroup GTMR_DDL_EC_OCREF_CLEAR_SOURCE OCREF Clear Source
  * @{
  */
#define DDL_GTMR_OCREF_CLEAR_SOURCE_COMP            0x00000000U
#define DDL_GTMR_OCREF_CLEAR_SOURCE_ETRF            GTMR_SMCTRL_OCCSEL
/**
  * @}
  */

/** @defgroup GTMR_DDL_EC_TS Trigger Selection
 * @{
 */
#define DDL_GTMR_TS_ITR0                            0x00000000U                                    /*!< Internal Trigger 0 (ITR0) is used as trigger input */
#define DDL_GTMR_TS_ITR1                                                   GTMR_SMCTRL_TRGSEL_0    /*!< Internal Trigger 1 (ITR1) is used as trigger input */
#define DDL_GTMR_TS_ITR2                            GTMR_SMCTRL_TRGSEL_1                           /*!< Internal Trigger 2 (ITR2) is used as trigger input */
#define DDL_GTMR_TS_ITR3                            (GTMR_SMCTRL_TRGSEL_1 | GTMR_SMCTRL_TRGSEL_0)  /*!< Internal Trigger 3 (ITR3) is used as trigger input */
#define DDL_GTMR_TS_TI0F_ED                         GTMR_SMCTRL_TRGSEL_2                           /*!< CH0 edge detector (TI0F_ED) is used as trigger input */
#define DDL_GTMR_TS_TI0FP0                          (GTMR_SMCTRL_TRGSEL_2 | GTMR_SMCTRL_TRGSEL_0)  /*!< Filtered CH0 input (TI0FP0) is used as trigger input */
#define DDL_GTMR_TS_TI1FP1                          (GTMR_SMCTRL_TRGSEL_2 | GTMR_SMCTRL_TRGSEL_1)  /*!< Filtered CH1 input (TI1FP1) is used as trigger input */
#define DDL_GTMR_TS_ETRF                            GTMR_SMCTRL_TRGSEL                             /*!< Filtered external Trigger (ETRF) is used as trigger input */
/**
 * @}
 */

/** @defgroup GTMR_DDL_EC_ETR_POLARITY External Trigger Polarity
  * @{
  */
#define DDL_GTMR_ETR_POLARITY_NONINVERTED           0x00000000U        /*!< ETR is non-inverted, active at high level or rising edge */
#define DDL_GTMR_ETR_POLARITY_INVERTED              GTMR_SMCTRL_ETPOL  /*!< ETR is inverted, active at low level or falling edge */
/**
  * @}
  */

/** @defgroup GTMR_DDL_EC_ETR_PRESCALER External Trigger Prescaler
  * @{
  */
#define DDL_GTMR_ETR_PRESCALER_DIV1                 0x00000000U           /*!< ETR prescaler OFF */
#define DDL_GTMR_ETR_PRESCALER_DIV2                 GTMR_SMCTRL_ETPCFG_0  /*!< ETR frequency is divided by 2 */
#define DDL_GTMR_ETR_PRESCALER_DIV4                 GTMR_SMCTRL_ETPCFG_1  /*!< ETR frequency is divided by 4 */
#define DDL_GTMR_ETR_PRESCALER_DIV8                 GTMR_SMCTRL_ETPCFG    /*!< ETR frequency is divided by 8 */
/**
  * @}
  */

/** @defgroup GTMR_DDL_EC_ETR_FILTER External Trigger Filter
  * @{
  */
#define DDL_GTMR_ETR_FILTER_FDIV1                   0x00000000U                                                           /*!< No filter, sampling is done at fDTS */
#define DDL_GTMR_ETR_FILTER_FDIV1_N2                GTMR_SMCTRL_ETFCFG_0                                                  /*!< fSAMPLING=fCK_INT, N=2 */
#define DDL_GTMR_ETR_FILTER_FDIV1_N4                GTMR_SMCTRL_ETFCFG_1                                                  /*!< fSAMPLING=fCK_INT, N=4 */
#define DDL_GTMR_ETR_FILTER_FDIV1_N8                (GTMR_SMCTRL_ETFCFG_1                        | GTMR_SMCTRL_ETFCFG_0)  /*!< fSAMPLING=fCK_INT, N=8 */
#define DDL_GTMR_ETR_FILTER_FDIV2_N6                GTMR_SMCTRL_ETFCFG_2                                                  /*!< fSAMPLING=fDTS/2, N=6 */
#define DDL_GTMR_ETR_FILTER_FDIV2_N8                (GTMR_SMCTRL_ETFCFG_2                        | GTMR_SMCTRL_ETFCFG_0)  /*!< fSAMPLING=fDTS/2, N=8 */
#define DDL_GTMR_ETR_FILTER_FDIV4_N6                (GTMR_SMCTRL_ETFCFG_2                        | GTMR_SMCTRL_ETFCFG_1)  /*!< fSAMPLING=fDTS/4, N=6 */
#define DDL_GTMR_ETR_FILTER_FDIV4_N8                (GTMR_SMCTRL_ETFCFG_2 | GTMR_SMCTRL_ETFCFG_1 | GTMR_SMCTRL_ETFCFG_0)  /*!< fSAMPLING=fDTS/4, N=8 */
#define DDL_GTMR_ETR_FILTER_FDIV8_N6                GTMR_SMCTRL_ETFCFG_3                                                  /*!< fSAMPLING=fDTS/8, N=6 */
#define DDL_GTMR_ETR_FILTER_FDIV8_N8                (GTMR_SMCTRL_ETFCFG_3                        | GTMR_SMCTRL_ETFCFG_0)  /*!< fSAMPLING=fDTS/8, N=8 */
#define DDL_GTMR_ETR_FILTER_FDIV16_N5               (GTMR_SMCTRL_ETFCFG_3                        | GTMR_SMCTRL_ETFCFG_1)  /*!< fSAMPLING=fDTS/16, N=5 */
#define DDL_GTMR_ETR_FILTER_FDIV16_N6               (GTMR_SMCTRL_ETFCFG_3 | GTMR_SMCTRL_ETFCFG_1 | GTMR_SMCTRL_ETFCFG_0)  /*!< fSAMPLING=fDTS/16, N=6 */
#define DDL_GTMR_ETR_FILTER_FDIV16_N8               (GTMR_SMCTRL_ETFCFG_3                        | GTMR_SMCTRL_ETFCFG_2)  /*!< fSAMPLING=fDTS/16, N=8 */
#define DDL_GTMR_ETR_FILTER_FDIV32_N5               (GTMR_SMCTRL_ETFCFG_3 | GTMR_SMCTRL_ETFCFG_2 | GTMR_SMCTRL_ETFCFG_0)  /*!< fSAMPLING=fDTS/32, N=5 */
#define DDL_GTMR_ETR_FILTER_FDIV32_N6               (GTMR_SMCTRL_ETFCFG_3 | GTMR_SMCTRL_ETFCFG_2 | GTMR_SMCTRL_ETFCFG_1)  /*!< fSAMPLING=fDTS/32, N=6 */
#define DDL_GTMR_ETR_FILTER_FDIV32_N8               GTMR_SMCTRL_ETFCFG                                                    /*!< fSAMPLING=fDTS/32, N=8 */
/**
  * @}
  */

/** @defgroup GTMR_DDL_EC_CLOCKSOURCE Clock Source
 * @{
 */
#define DDL_GTMR_CLOCKSOURCE_INTERNAL               0x00000000U         /*!< The timer is clocked by the internal clock provided from the RCC */
#define DDL_GTMR_CLOCKSOURCE_EXT_MODE1              GTMR_SMCTRL_SMFSEL  /*!< Counter counts at each rising or falling edge on a selected input */
#define DDL_GTMR_CLOCKSOURCE_EXT_MODE2              GTMR_SMCTRL_ECEN    /*!< Counter counts at each rising or falling edge on the external trigger input ETR */
/**
 * @}
 */

/** @defgroup GTMR_DDL_EC_ENCODERMODE Encoder Mode
 * @{
 */
#define DDL_GTMR_ENCODERMODE_X2_TI1                 GTMR_SMCTRL_SMFSEL_0                           /*!< Encoder mode 1: count on TI1FP1 edge depending on TI0FP0 level */
#define DDL_GTMR_ENCODERMODE_X2_TI2                 GTMR_SMCTRL_SMFSEL_1                           /*!< Encoder mode 2: count on TI0FP0 edge depending on TI1FP1 level */
#define DDL_GTMR_ENCODERMODE_X4_TI12                (GTMR_SMCTRL_SMFSEL_1 | GTMR_SMCTRL_SMFSEL_0)  /*!< Encoder mode 3: count on both TI0FP0 and TI1FP1 edges depending on the other input level */
/**
 * @}
 */


/** @defgroup GTMR_DDL_EC_OCPOLARITY Output Configuration Polarity
 * @{
 */
#define DDL_GTMR_OCPOLARITY_HIGH                    0x00000000U       /*!< OCxactive high */
#define DDL_GTMR_OCPOLARITY_LOW                     GTMR_CCEN_CC0POL  /*!< OCxactive low */
/**
 * @}
 */


/** @defgroup GTMR_DDL_EC_OCMODE Output Configuration Mode
 * @{
 */
#define DDL_GTMR_OCMODE_FROZEN                      0x00000000U                                /*!< The comparison between the output compare register TMRx_CCRy and the counter TMRx_CNT has no effect on the output channel level */
#define DDL_GTMR_OCMODE_ACTIVE                                           GTMR_CCM1_OC0MOD_0    /*!< OCyREF is forced high on compare match */
#define DDL_GTMR_OCMODE_INACTIVE                    GTMR_CCM1_OC0MOD_1                         /*!< OCyREF is forced low on compare match */
#define DDL_GTMR_OCMODE_TOGGLE                      (GTMR_CCM1_OC0MOD_1 | GTMR_CCM1_OC0MOD_0)  /*!< OCyREF toggles on compare match */
#define DDL_GTMR_OCMODE_FORCED_INACTIVE             GTMR_CCM1_OC0MOD_2                         /*!< OCyREF is forced low */
#define DDL_GTMR_OCMODE_FORCED_ACTIVE               (GTMR_CCM1_OC0MOD_2 | GTMR_CCM1_OC0MOD_0)  /*!< OCyREF is forced high */
#define DDL_GTMR_OCMODE_PWM1                        (GTMR_CCM1_OC0MOD_2 | GTMR_CCM1_OC0MOD_1)  /*!< In upcounting, channel y is active as long as TMRx_CNT<TMRx_CCRy else inactive.  In downcounting, channel y is inactive as long as TMRx_CNT>TMRx_CCRy else active */
#define DDL_GTMR_OCMODE_PWM2                        GTMR_CCM1_OC0MOD                           /*!< In upcounting, channel y is inactive as long as TMRx_CNT<TMRx_CCRy else active.  In downcounting, channel y is active as long as TMRx_CNT>TMRx_CCRy else inactive */
/**
 * @}
 */

/** @defgroup GTMR_DDL_EC_ACTIVEINPUT Active Input Selection
 * @{
 */
#define DDL_GTMR_ACTIVEINPUT_DIRECTTI               (GTMR_CCM1_CC0SEL_0 << 16U)  /*!< ICx is mapped on TIx */
#define DDL_GTMR_ACTIVEINPUT_INDIRECTTI             (GTMR_CCM1_CC0SEL_1 << 16U)  /*!< ICx is mapped on TIy */
#define DDL_GTMR_ACTIVEINPUT_TRC                    (GTMR_CCM1_CC0SEL << 16U)    /*!< ICx is mapped on TRC */
/**
 * @}
 */

/** @defgroup GTMR_DDL_EC_ICPSC Input Configuration Prescaler
 * @{
 */
#define DDL_GTMR_ICPSC_DIV1                         0x00000000U                  /*!< No prescaler, capture is done each time an edge is detected on the capture input */
#define DDL_GTMR_ICPSC_DIV2                         (GTMR_CCM1_IC0PSC_0 << 16U)  /*!< Capture is done once every 2 events */
#define DDL_GTMR_ICPSC_DIV4                         (GTMR_CCM1_IC0PSC_1 << 16U)  /*!< Capture is done once every 4 events */
#define DDL_GTMR_ICPSC_DIV8                         (GTMR_CCM1_IC0PSC << 16U)    /*!< Capture is done once every 8 events */
/**
 * @}
 */

/** @defgroup GTMR_DDL_EC_IC_FILTER Input Configuration Filter
 * @{
 */
#define DDL_GTMR_IC_FILTER_FDIV1                    0x00000000U                                                        /*!< No filter, sampling is done at fDTS */
#define DDL_GTMR_IC_FILTER_FDIV1_N2                 (GTMR_CCM1_IC0F_0 << 16U)                                          /*!< fSAMPLING=fCK_INT, N=2 */
#define DDL_GTMR_IC_FILTER_FDIV1_N4                 (GTMR_CCM1_IC0F_1 << 16U)                                          /*!< fSAMPLING=fCK_INT, N=4 */
#define DDL_GTMR_IC_FILTER_FDIV1_N8                 ((GTMR_CCM1_IC0F_1 | GTMR_CCM1_IC0F_0) << 16U)                     /*!< fSAMPLING=fCK_INT, N=8 */
#define DDL_GTMR_IC_FILTER_FDIV2_N6                 (GTMR_CCM1_IC0F_2 << 16U)                                          /*!< fSAMPLING=fDTS/2, N=6 */
#define DDL_GTMR_IC_FILTER_FDIV2_N8                 ((GTMR_CCM1_IC0F_2 | GTMR_CCM1_IC0F_0) << 16U)                     /*!< fSAMPLING=fDTS/2, N=8 */
#define DDL_GTMR_IC_FILTER_FDIV4_N6                 ((GTMR_CCM1_IC0F_2 | GTMR_CCM1_IC0F_1) << 16U)                     /*!< fSAMPLING=fDTS/4, N=6 */
#define DDL_GTMR_IC_FILTER_FDIV4_N8                 ((GTMR_CCM1_IC0F_2 | GTMR_CCM1_IC0F_1 | GTMR_CCM1_IC0F_0) << 16U)  /*!< fSAMPLING=fDTS/4, N=8 */
#define DDL_GTMR_IC_FILTER_FDIV8_N6                 (GTMR_CCM1_IC0F_3 << 16U)                                          /*!< fSAMPLING=fDTS/8, N=6 */
#define DDL_GTMR_IC_FILTER_FDIV8_N8                 ((GTMR_CCM1_IC0F_3 | GTMR_CCM1_IC0F_0) << 16U)                     /*!< fSAMPLING=fDTS/8, N=8 */
#define DDL_GTMR_IC_FILTER_FDIV16_N5                ((GTMR_CCM1_IC0F_3 | GTMR_CCM1_IC0F_1) << 16U)                     /*!< fSAMPLING=fDTS/16, N=5 */
#define DDL_GTMR_IC_FILTER_FDIV16_N6                ((GTMR_CCM1_IC0F_3 | GTMR_CCM1_IC0F_1 | GTMR_CCM1_IC0F_0) << 16U)  /*!< fSAMPLING=fDTS/16, N=6 */
#define DDL_GTMR_IC_FILTER_FDIV16_N8                ((GTMR_CCM1_IC0F_3 | GTMR_CCM1_IC0F_2) << 16U)                     /*!< fSAMPLING=fDTS/16, N=8 */
#define DDL_GTMR_IC_FILTER_FDIV32_N5                ((GTMR_CCM1_IC0F_3 | GTMR_CCM1_IC0F_2 | GTMR_CCM1_IC0F_0) << 16U)  /*!< fSAMPLING=fDTS/32, N=5 */
#define DDL_GTMR_IC_FILTER_FDIV32_N6                ((GTMR_CCM1_IC0F_3 | GTMR_CCM1_IC0F_2 | GTMR_CCM1_IC0F_1) << 16U)  /*!< fSAMPLING=fDTS/32, N=6 */
#define DDL_GTMR_IC_FILTER_FDIV32_N8                (GTMR_CCM1_IC0F << 16U)                                            /*!< fSAMPLING=fDTS/32, N=8 */
/**
 * @}
 */

/** @defgroup GTMR_DDL_EC_IC_POLARITY Input Configuration Polarity
 * @{
 */
#define DDL_GTMR_IC_POLARITY_RISING                 0x00000000U                             /*!< Rising edge; TIxFPx not inverted (CCPOL=0, CCNPOL=0) */
#define DDL_GTMR_IC_POLARITY_FALLING                GTMR_CCEN_CC0POL                        /*!< Falling edge; TIxFPx inverted (CCPOL=1, CCNPOL=0) */
#define DDL_GTMR_IC_POLARITY_BOTHEDGE               (GTMR_CCEN_CC0POL | GTMR_CCEN_CC0NPOL)  /*!< Both edges; TIxFPx not inverted (CCPOL=1, CCNPOL=1). Not for encoder mode. */
/**
 * @}
 */

/** @defgroup GTMR_DDL_EC_IC_COMPINPUT Input Capture Comparator Channel Input
  * @{
  */
#define DDL_GTMR_IC_COMPINPUT_DISABLE               0x00000000U
#define DDL_GTMR_IC_COMPINPUT_ENABLE                0x00000001U
/**
  * @}
  */

/** @defgroup GTMR_DDL_EC_IC_CAPTURE_EVENT_POLARITY Capture Event Polarity Status
 * @{
 */
#define DDL_GTMR_IC_CAPTURE_EVENT_POLARITY_RISING   0x00000000U
#define DDL_GTMR_IC_CAPTURE_EVENT_POLARITY_FALLING  GTMR_CAPSR_CAP0_STATUS
/**
 * @}
 */

/** @defgroup GTMR_DDL_EC_COMP COMP
  * @{
  */
#define DDL_GTMR_COMP_0                             0x00000000U
#define DDL_GTMR_COMP_1                             0x00000001U
#define DDL_GTMR_COMP_2                             0x00000002U
#define DDL_GTMR_COMP_3                             0x00000003U
/**
  * @}
  */

/** @defgroup GTMR_DDL_EC_OCREFCLEARSRC OCREF clear source from comparator
  * @{
  */
#define DDL_GTMR_OCREFCLEARSRC_NONE             0x00000000U                  /*!< No comparator OCREF clear source */
#define DDL_GTMR_OCREFCLEARSRC_COMP0            GTMR_COMPCTRL_COMP0_CLR_EN    /*!< COMP0 as OCREF clear source */
#define DDL_GTMR_OCREFCLEARSRC_COMP1            GTMR_COMPCTRL_COMP1_CLR_EN    /*!< COMP1 as OCREF clear source */
#define DDL_GTMR_OCREFCLEARSRC_COMP2            GTMR_COMPCTRL_COMP2_CLR_EN    /*!< COMP2 as OCREF clear source */
#define DDL_GTMR_OCREFCLEARSRC_COMP3            GTMR_COMPCTRL_COMP3_CLR_EN    /*!< COMP3 as OCREF clear source */
/**
  * @}
  */

/** @defgroup GTMR_DDL_EC_OCREFCLEAR_POL OCREF COMP Polarity
  * @{
  */
#define DDL_GTMR_OCREFCLEAR_POL_HIGH                0x00000000U
#define DDL_GTMR_OCREFCLEAR_POL_LOW                 GTMR_COMPCTRL_COMP0_CLR_POL
/**
  * @}
  */

/** @defgroup GTMR_DDL_EC_DMABURST_BASEADDR DMA Burst Base Address
 * @{
 */
#define DDL_GTMR_DMABURST_BASEADDR_CTRL1            0x00000000U                                                                              /*!< TMRx_CTRL1 register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_CTRL2            GTMR_DCTRL_DBADDR_0                                                                      /*!< TMRx_CTRL2 register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_SMCTRL           GTMR_DCTRL_DBADDR_1                                                                      /*!< TMRx_SMCTRL register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_DIEN             (GTMR_DCTRL_DBADDR_1                                             | GTMR_DCTRL_DBADDR_0)  /*!< TMRx_DIEN register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_STS              GTMR_DCTRL_DBADDR_2                                                                      /*!< TMRx_STS register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_CEG              (GTMR_DCTRL_DBADDR_2                                             | GTMR_DCTRL_DBADDR_0)  /*!< TMRx_CEG register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_CCM1             (GTMR_DCTRL_DBADDR_2                                             | GTMR_DCTRL_DBADDR_1)  /*!< TMRx_CCM1 register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_CCM2             (GTMR_DCTRL_DBADDR_2 | GTMR_DCTRL_DBADDR_1                       | GTMR_DCTRL_DBADDR_0)  /*!< TMRx_CCM2 register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_CCEN             GTMR_DCTRL_DBADDR_3                                                                      /*!< TMRx_CCEN register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_CNT              (GTMR_DCTRL_DBADDR_3                                             | GTMR_DCTRL_DBADDR_0)  /*!< TMRx_CNT register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_PSC              (GTMR_DCTRL_DBADDR_3                                             | GTMR_DCTRL_DBADDR_1)  /*!< TMRx_PSC register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_AUTORLD          (GTMR_DCTRL_DBADDR_3 | GTMR_DCTRL_DBADDR_1                       | GTMR_DCTRL_DBADDR_0)  /*!< TMRx_AUTORLD register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_CC0              (GTMR_DCTRL_DBADDR_3 | GTMR_DCTRL_DBADDR_2                       | GTMR_DCTRL_DBADDR_0)  /*!< TMRx_CC0 register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_CC1              (GTMR_DCTRL_DBADDR_3 | GTMR_DCTRL_DBADDR_2                       | GTMR_DCTRL_DBADDR_1)  /*!< TMRx_CC1 register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_CC2              (GTMR_DCTRL_DBADDR_3 | GTMR_DCTRL_DBADDR_2 | GTMR_DCTRL_DBADDR_1 | GTMR_DCTRL_DBADDR_0)  /*!< TMRx_CC2 register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_CC3              GTMR_DCTRL_DBADDR_4                                                                      /*!< TMRx_CC3 register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_COMPCTRL         (GTMR_DCTRL_DBADDR_4                                             | GTMR_DCTRL_DBADDR_0)  /*!< TMRx_COMPCTRL register is the DMA base address for DMA burst */
#define DDL_GTMR_DMABURST_BASEADDR_CAPSR            (GTMR_DCTRL_DBADDR_4                                             | GTMR_DCTRL_DBADDR_1)  /*!< TMRx_CAPSR register is the DMA base address for DMA burst */

/**
 * @}
 */

/** @defgroup GTMR_DDL_EC_DMABURST_LENGTH DMA Burst Length
 * @{
 */
#define DDL_GTMR_DMABURST_LENGTH_1TRANSFER          0x00000000U                                                                          /*!< Transfer is done to 1 register starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_2TRANSFERS         GTMR_DCTRL_DBLEN_0                                                                   /*!< Transfer is done to 2 registers starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_3TRANSFERS         GTMR_DCTRL_DBLEN_1                                                                   /*!< Transfer is done to 3 registers starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_4TRANSFERS         (GTMR_DCTRL_DBLEN_1                                           | GTMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 4 registers starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_5TRANSFERS         GTMR_DCTRL_DBLEN_2                                                                   /*!< Transfer is done to 5 registers starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_6TRANSFERS         (GTMR_DCTRL_DBLEN_2                                           | GTMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 6 registers starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_7TRANSFERS         (GTMR_DCTRL_DBLEN_2                                           | GTMR_DCTRL_DBLEN_1)  /*!< Transfer is done to 7 registers starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_8TRANSFERS         (GTMR_DCTRL_DBLEN_2 | GTMR_DCTRL_DBLEN_1                      | GTMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 8 registers starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_9TRANSFERS         GTMR_DCTRL_DBLEN_3                                                                   /*!< Transfer is done to 9 registers starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_10TRANSFERS        (GTMR_DCTRL_DBLEN_3                                           | GTMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 10 registers starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_11TRANSFERS        (GTMR_DCTRL_DBLEN_3                                           | GTMR_DCTRL_DBLEN_1)  /*!< Transfer is done to 11 registers starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_12TRANSFERS        (GTMR_DCTRL_DBLEN_3 | GTMR_DCTRL_DBLEN_1                      | GTMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 12 registers starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_13TRANSFERS        (GTMR_DCTRL_DBLEN_3                                           | GTMR_DCTRL_DBLEN_2)  /*!< Transfer is done to 13 registers starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_14TRANSFERS        (GTMR_DCTRL_DBLEN_3 | GTMR_DCTRL_DBLEN_2                      | GTMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 14 registers starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_15TRANSFERS        (GTMR_DCTRL_DBLEN_3 | GTMR_DCTRL_DBLEN_2                      | GTMR_DCTRL_DBLEN_1)  /*!< Transfer is done to 15 registers starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_16TRANSFERS        (GTMR_DCTRL_DBLEN_3 | GTMR_DCTRL_DBLEN_2 | GTMR_DCTRL_DBLEN_1 | GTMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 16 registers starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_17TRANSFERS        GTMR_DCTRL_DBLEN_4                                                                   /*!< Transfer is done to 17 registers starting from the DMA burst base address */
#define DDL_GTMR_DMABURST_LENGTH_18TRANSFERS        (GTMR_DCTRL_DBLEN_4                                           | GTMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 18 registers starting from the DMA burst base address */
/**
 * @}
 */

/**
  * @}
  */

/** @defgroup GTMR_DDL_Exported_Macros GTMR Exported Macros
  * @{
  */

/** @defgroup GTMR_DDL_EM_Exported_Macros Helper macros
  * @{
  */

/**
  * @brief  HELPER macro calculating the prescaler value to achieve the required counter clock frequency.
  * @note   ex: @ref __DDL_GTMR_CALC_PSC (80000000, 1000000);
  * @param  __GTMRCLK__ timer input clock frequency (in Hz)
  * @param  __CNTCLK__ counter clock frequency (in Hz)
  * @retval Prescaler value  (between Min_Data=0 and Max_Data=65535)
  */
#define __DDL_GTMR_CALC_PSC(__GTMRCLK__, __CNTCLK__)   \
  (((__GTMRCLK__) >= (__CNTCLK__)) ? (uint32_t)((((__GTMRCLK__) + (__CNTCLK__)/2U)/(__CNTCLK__)) - 1U) : 0U)

/**
  * @brief  HELPER macro calculating the auto-reload value to achieve the required output signal frequency.
  * @note   ex: @ref __DDL_GTMR_CALC_ARR (1000000, @ref DDL_GTMR_GetPrescaler (), 10000);
  * @param  __GTMRCLK__ timer input clock frequency (in Hz)
  * @param  __PSC__ prescaler
  * @param  __FREQ__ output signal frequency (in Hz)
  * @retval Auto-reload value  (between Min_Data=0 and Max_Data=65535)
  */
#define __DDL_GTMR_CALC_ARR(__GTMRCLK__, __PSC__, __FREQ__) \
  ((((__GTMRCLK__)/((__PSC__) + 1U)) >= (__FREQ__)) ? (((__GTMRCLK__)/((__FREQ__) * ((__PSC__) + 1U))) - 1U) : 0U)

/**
  * @brief  HELPER macro calculating the compare value required to achieve the required timer output compare
  *         active/inactive delay.
  * @note   ex: @ref __DDL_GTMR_CALC_DELAY (1000000, @ref DDL_GTMR_GetPrescaler (), 10);
  * @param  __GTMRCLK__ timer input clock frequency (in Hz)
  * @param  __PSC__ prescaler
  * @param  __DELAY__ timer output compare active/inactive delay (in us)
  * @retval Compare value  (between Min_Data=0 and Max_Data=65535)
  */
#define __DDL_GTMR_CALC_DELAY(__GTMRCLK__, __PSC__, __DELAY__)  \
  ((uint32_t)(((uint64_t)(__GTMRCLK__) * (uint64_t)(__DELAY__)) \
              / ((uint64_t)1000000U * (uint64_t)((__PSC__) + 1U))))

/**
  * @brief  HELPER macro calculating the auto-reload value to achieve the required pulse duration
  *         (when the timer operates in one pulse mode).
  * @note ex: @ref __DDL_GTMR_CALC_PULSE (1000000, @ref DDL_GTMR_GetPrescaler (), 10, 20);
  * @param  __GTMRCLK__ timer input clock frequency (in Hz)
  * @param  __PSC__ prescaler
  * @param  __DELAY__ timer output compare active/inactive delay (in us)
  * @param  __PULSE__ pulse duration (in us)
  * @retval Auto-reload value  (between Min_Data=0 and Max_Data=65535)
  */
#define __DDL_GTMR_CALC_PULSE(__GTMRCLK__, __PSC__, __DELAY__, __PULSE__)  \
  ((uint32_t)(__DDL_GTMR_CALC_DELAY((__GTMRCLK__), (__PSC__), (__PULSE__)) \
              + __DDL_GTMR_CALC_DELAY((__GTMRCLK__), (__PSC__), (__DELAY__))))

/**
  * @}
  */

/** @defgroup GTMR_DDL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in GTMR register
  * @param  __INSTANCE__ GTMR Instance
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */

#define DDL_GTMR_WriteReg(__INSTANCE__, __REG__, __VALUE__) WRITE_REG((__INSTANCE__)->__REG__, (__VALUE__))

/**
  * @brief  Read a value in GTMR register
  * @param  __INSTANCE__ GTMR Instance
  * @param  __REG__ Register to be read
  * @retval Register value
  */

#define DDL_GTMR_ReadReg(__INSTANCE__, __REG__)             READ_REG((__INSTANCE__)->__REG__)

/**
  * @}
  */
/**
  * @}
  */
/* Exported functions --------------------------------------------------------*/
/** @defgroup GTMR_DDL_Exported_Functions GTMR Exported Functions
  * @{
  */

/**
  * @brief  Enable timer counter.
  * @param  GTMRx GTMR Instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_EnableCounter(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->CTRL1, GTMR_CTRL1_CNTEN);
}

/**
  * @brief  Disable timer counter.
  * @param  GTMRx GTMR Instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_DisableCounter(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->CTRL1, GTMR_CTRL1_CNTEN);
}

/**
  * @brief  Check if timer counter is enabled.
  * @param  GTMRx GTMR Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledCounter(GTMR_TypeDef *GTMRx)
{
  return (READ_BIT(GTMRx->CTRL1, GTMR_CTRL1_CNTEN) == GTMR_CTRL1_CNTEN);
}

/**
  * @brief  Enable update event generation.
  * @param  GTMRx GTMR Instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_EnableUpdateEvent(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->CTRL1, GTMR_CTRL1_UD);
}

/**
  * @brief  Disable update event generation.
  * @param  GTMRx GTMR Instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_DisableUpdateEvent(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->CTRL1, GTMR_CTRL1_UD);
}

/**
  * @brief  Check if update event generation. is enabled.
  * @param  GTMRx GTMR Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledUpdateEvent(GTMR_TypeDef *GTMRx)
{
  return (READ_BIT(GTMRx->CTRL1, GTMR_CTRL1_UD) != GTMR_CTRL1_UD);
}

/**
  * @brief  Set update event source
  * @param  GTMRx Timer instance
  * @param  UpdateSource This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_UPDATESOURCE_REGULAR
  *         @arg @ref DDL_GTMR_UPDATESOURCE_COUNTER
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_SetUpdateSource(GTMR_TypeDef *GTMRx, uint32_t UpdateSource)
{
  MODIFY_REG(GTMRx->CTRL1, GTMR_CTRL1_URSSEL, UpdateSource);
}

/**
  * @brief  Get actual event update source
  * @param  GTMRx Timer instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_GTMR_UPDATESOURCE_REGULAR
  *         @arg @ref DDL_GTMR_UPDATESOURCE_COUNTER
  */
__STATIC_INLINE uint32_t DDL_GTMR_GetUpdateSource(GTMR_TypeDef *GTMRx)
{
  return (uint32_t)(READ_BIT(GTMRx->CTRL1, GTMR_CTRL1_URSSEL));
}

/**
  * @brief  Set one pulse mode (one shot v.s. repetitive).
  * @param  GTMRx Timer instance
  * @param  OnePulseMode This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_ONEPULSEMODE_SINGLE
  *         @arg @ref DDL_GTMR_ONEPULSEMODE_REPETITIVE
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_SetOnePulseMode(GTMR_TypeDef *GTMRx, uint32_t OnePulseMode)
{
  MODIFY_REG(GTMRx->CTRL1, GTMR_CTRL1_SPMEN, OnePulseMode);
}

/**
  * @brief  Get actual one pulse mode.
  * @param  GTMRx Timer instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_GTMR_ONEPULSEMODE_SINGLE
  *         @arg @ref DDL_GTMR_ONEPULSEMODE_REPETITIVE
  */
__STATIC_INLINE uint32_t DDL_GTMR_GetOnePulseMode(GTMR_TypeDef *GTMRx)
{
  return (uint32_t)(READ_BIT(GTMRx->CTRL1, GTMR_CTRL1_SPMEN));
}
/**
  * @brief  Set the timer counter counting mode.
  * @param  GTMRx Timer instance
  * @param  CounterMode This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_COUNTERMODE_UP
  *         @arg @ref DDL_GTMR_COUNTERMODE_DOWN
  *         @arg @ref DDL_GTMR_COUNTERMODE_CENTER_UP
  *         @arg @ref DDL_GTMR_COUNTERMODE_CENTER_DOWN
  *         @arg @ref DDL_GTMR_COUNTERMODE_CENTER_UP_DOWN
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_SetCounterMode(GTMR_TypeDef *GTMRx, uint32_t CounterMode)
{
  MODIFY_REG(GTMRx->CTRL1, (GTMR_CTRL1_CNTDIR | GTMR_CTRL1_CAMSEL), CounterMode);
}

/**
  * @brief  Get actual counter mode.
  * @param  GTMRx Timer instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_GTMR_COUNTERMODE_UP
  *         @arg @ref DDL_GTMR_COUNTERMODE_DOWN
  *         @arg @ref DDL_GTMR_COUNTERMODE_CENTER_UP
  *         @arg @ref DDL_GTMR_COUNTERMODE_CENTER_DOWN
  *         @arg @ref DDL_GTMR_COUNTERMODE_CENTER_UP_DOWN
  */
__STATIC_INLINE uint32_t DDL_GTMR_GetCounterMode(GTMR_TypeDef *GTMRx)
{
  uint32_t counter_mode;

  counter_mode = (uint32_t)(READ_BIT(GTMRx->CTRL1, GTMR_CTRL1_CAMSEL));

  if (counter_mode == 0U)
  {
    counter_mode = (uint32_t)(READ_BIT(GTMRx->CTRL1, GTMR_CTRL1_CNTDIR));
  }

  return counter_mode;
}
/**
  * @brief  Enable auto-reload (ARR) preload.
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_EnableARRPreload(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->CTRL1, GTMR_CTRL1_ARPEN);
}

/**
  * @brief  Disable auto-reload (ARR) preload.
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_DisableARRPreload(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->CTRL1, GTMR_CTRL1_ARPEN);
}

/**
  * @brief  Indicates whether auto-reload (ARR) preload is enabled.
  * @param  GTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledARRPreload(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->CTRL1, GTMR_CTRL1_ARPEN) == (GTMR_CTRL1_ARPEN)) ? 1UL : 0UL);
}

/**
  * @brief  Set the division ratio between the timer clock  and the sampling clock used by the dead-time generators
  *         (when supported) and the digital filters.
  * @param  GTMRx Timer instance
  * @param  ClockDivision This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_CLOCKDIVISION_DIV1
  *         @arg @ref DDL_GTMR_CLOCKDIVISION_DIV2
  *         @arg @ref DDL_GTMR_CLOCKDIVISION_DIV4
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_SetClockDivision(GTMR_TypeDef *GTMRx, uint32_t ClockDivision)
{
  MODIFY_REG(GTMRx->CTRL1, GTMR_CTRL1_CLKDIV, ClockDivision);
}

/**
  * @brief  Get the actual division ratio between the timer clock  and the sampling clock used by the dead-time
  *         generators (when supported) and the digital filters.
  * @param  GTMRx Timer instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_GTMR_CLOCKDIVISION_DIV1
  *         @arg @ref DDL_GTMR_CLOCKDIVISION_DIV2
  *         @arg @ref DDL_GTMR_CLOCKDIVISION_DIV4
  */
__STATIC_INLINE uint32_t DDL_GTMR_GetClockDivision(GTMR_TypeDef *GTMRx)
{
  return (uint32_t)(READ_BIT(GTMRx->CTRL1, GTMR_CTRL1_CLKDIV));
}


/**
  * @brief  Enable Synchronous mode.
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_EnableSynchronousMode(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->CTRL1, GTMR_CTRL1_SYNEN);
}

/**
  * @brief  Disable Synchronous mode.
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_DisableSynchronousMode(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->CTRL1, GTMR_CTRL1_SYNEN);
}

/**
  * @brief  Indicates whether Synchronous mode(SYNC) is enabled.
  * @param  GTMRx Timer instance
  * @retval State value(1 or 0)
  */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledSynchronousMode(GTMR_TypeDef *GTMRx)
{
  return (uint32_t)(READ_BIT(GTMRx->CTRL1, GTMR_CTRL1_SYNEN) == GTMR_CTRL1_SYNEN);
}

/**
  * @brief  Set the DMA request of the capture/compare control.
  * @param  GTMRx Timer instance
  * @param  CCDMARequest This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_CCDMAREQUEST_CC
  *         @arg @ref DDL_GTMR_CCDMAREQUEST_UPDATE
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_CC_SetDMARequest(GTMR_TypeDef *GTMRx, uint32_t CCDMARequest)
{
  MODIFY_REG(GTMRx->CTRL2, GTMR_CTRL2_CCDSEL, CCDMARequest);
}

/**
  * @brief  Get the DMA request of the capture/compare control.
  * @param  GTMRx Timer instance
  * @retval Value can be one of the following values:
  *         @arg @ref DDL_GTMR_CCDMAREQUEST_CC
  *         @arg @ref DDL_GTMR_CCDMAREQUEST_UPDATE
  */
__STATIC_INLINE uint32_t DDL_GTMR_CC_GetDMARequest(GTMR_TypeDef *GTMRx)
{
  return (uint32_t)(READ_BIT(GTMRx->CTRL2, GTMR_CTRL2_CCDSEL));
}

/**
  * @brief  Set the trigger output (TRGO) used for timer synchronization .
  * @param  GTMRx Timer instance
  * @param  Trgo This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_TRGO
  * @param  TimerSynchronization This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_TRGO_RESET
  *         @arg @ref DDL_GTMR_TRGO_ENABLE
  *         @arg @ref DDL_GTMR_TRGO_UPDATE
  *         @arg @ref DDL_GTMR_TRGO_CC0IF
  *         @arg @ref DDL_GTMR_TRGO_OC0REF
  *         @arg @ref DDL_GTMR_TRGO_OC1REF
  *         @arg @ref DDL_GTMR_TRGO_OC2REF
  *         @arg @ref DDL_GTMR_TRGO_OC3REF
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_SetTriggerOutput(GTMR_TypeDef *GTMRx, uint32_t Trgo, uint32_t TimerSynchronization)
{
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CTRL2) + (Trgo >> 16)));
  MODIFY_REG(*pReg, (GTMR_CTRL2_MMSEL << (Trgo & 0xF)), TimerSynchronization << (Trgo & 0xF));
}

/**
  * @brief  Get the trigger output (TRGO) used for timer synchronization .
  * @param  GTMRx Timer instance
  * @param  Trgo This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_TRGO
  * @retval  Value can be one of the following values:
  *         @arg @ref DDL_GTMR_TRGO_RESET
  *         @arg @ref DDL_GTMR_TRGO_ENABLE
  *         @arg @ref DDL_GTMR_TRGO_UPDATE
  *         @arg @ref DDL_GTMR_TRGO_CC0IF
  *         @arg @ref DDL_GTMR_TRGO_OC0REF
  *         @arg @ref DDL_GTMR_TRGO_OC1REF
  *         @arg @ref DDL_GTMR_TRGO_OC2REF
  *         @arg @ref DDL_GTMR_TRGO_OC3REF
  */
__STATIC_INLINE uint32_t DDL_GTMR_GetTriggerOutput(GTMR_TypeDef *GTMRx, uint32_t Trgo)
{
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CTRL2) + (Trgo >> 16)));
  return (uint32_t)(READ_BIT(*pReg, (GTMR_CTRL2_MMSEL << (Trgo & 0xF))) >> (Trgo & 0xF));
}

/**
 * @brief  Connect the TMRx_CH0, CH1 and CH2 pins  to the TI0 input (XOR combination).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_IC_EnableXORCombination(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->CTRL2, GTMR_CTRL2_TI0SEL);
}

/**
 * @brief  Disconnect the TMRx_CH0, CH1 and CH2 pins  from the TI0 input.
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_IC_DisableXORCombination(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->CTRL2, GTMR_CTRL2_TI0SEL);
}

/**
 * @brief  Indicates whether the TMRx_CH0, CH1 and CH2 pins are connectected to the TI0 input.
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IC_IsEnabledXORCombination(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->CTRL2, GTMR_CTRL2_TI0SEL) == (GTMR_CTRL2_TI0SEL)) ? 1UL : 0UL);
}


/**
  * @brief  Set the synchronization mode of a slave timer.
  * @param  GTMRx Timer instance
  * @param  SlaveMode This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_SLAVEMODE_DISABLED
  *         @arg @ref DDL_GTMR_SLAVEMODE_RESET
  *         @arg @ref DDL_GTMR_SLAVEMODE_GATED
  *         @arg @ref DDL_GTMR_SLAVEMODE_TRIGGER
  *         @arg @ref DDL_GTMR_SLAVEMODE_EXTERNAL1
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_SetSlaveMode(GTMR_TypeDef *GTMRx, uint32_t SlaveMode)
{
  MODIFY_REG(GTMRx->SMCTRL, GTMR_SMCTRL_SMFSEL, SlaveMode);
}

/**
  * @brief  Get the synchronization mode of a slave timer.
  * @param  GTMRx Timer instance
  * @retval Value can be one of the following values:
  *         @arg @ref DDL_GTMR_SLAVEMODE_DISABLED
  *         @arg @ref DDL_GTMR_SLAVEMODE_RESET
  *         @arg @ref DDL_GTMR_SLAVEMODE_GATED
  *         @arg @ref DDL_GTMR_SLAVEMODE_TRIGGER
  *         @arg @ref DDL_GTMR_SLAVEMODE_EXTERNAL1
  */
__STATIC_INLINE uint32_t DDL_GTMR_GetSlaveMode(GTMR_TypeDef *GTMRx)
{
  return READ_BIT(GTMRx->SMCTRL, GTMR_SMCTRL_SMFSEL);
}

/**
 * @brief  Set the encoder interface mode.
 * @note   Macro IS_GTMR_ENCODER_INTERFACE_INSTANCE(GTMRx) can be used to check
 *         whether or not a timer instance supports the encoder mode.
 * @param  GTMRx Timer instance
 * @param  EncoderMode This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_ENCODERMODE_X2_TI1
 *         @arg @ref DDL_GTMR_ENCODERMODE_X2_TI2
 *         @arg @ref DDL_GTMR_ENCODERMODE_X4_TI12
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_SetEncoderMode(GTMR_TypeDef *GTMRx, uint32_t EncoderMode)
{
  MODIFY_REG(GTMRx->SMCTRL, GTMR_SMCTRL_SMFSEL, EncoderMode);
}


/**
  * @brief  Set OCREF clear source.
  * @param  GTMRx GTMR Instance
  * @param  source This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_OCREF_CLEAR_SOURCE_COMP
  *         @arg @ref DDL_GTMR_OCREF_CLEAR_SOURCE_ETRF
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_SetOCREFClearSource(GTMR_TypeDef *GTMRx, uint32_t source)
{
  MODIFY_REG(GTMRx->SMCTRL, GTMR_SMCTRL_OCCSEL, source);
}

/**
  * @brief  Get OCREF clear source.
  * @param  GTMRx GTMR Instance
  * @retval Value can be one of the following values:
  *         @arg @ref DDL_GTMR_OCREF_CLEAR_SOURCE_COMP
  *         @arg @ref DDL_GTMR_OCREF_CLEAR_SOURCE_ETRF
  */
__STATIC_INLINE uint32_t DDL_GTMR_GetOCREFClearSource(GTMR_TypeDef *GTMRx)
{
  return READ_BIT(GTMRx->SMCTRL, GTMR_SMCTRL_OCCSEL);
}

/**
 * @brief  Set the selects the trigger input to be used to synchronize the counter.
 * @param  GTMRx Timer instance
 * @param  TriggerInput This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_TS_ITR0
 *         @arg @ref DDL_GTMR_TS_ITR1
 *         @arg @ref DDL_GTMR_TS_ITR2
 *         @arg @ref DDL_GTMR_TS_ITR3
 *         @arg @ref DDL_GTMR_TS_TI0F_ED
 *         @arg @ref DDL_GTMR_TS_TI0FP0
 *         @arg @ref DDL_GTMR_TS_TI1FP1
 *         @arg @ref DDL_GTMR_TS_ETRF
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_SetTriggerInput(GTMR_TypeDef *GTMRx, uint32_t TriggerInput)
{
  MODIFY_REG(GTMRx->SMCTRL, GTMR_SMCTRL_TRGSEL, TriggerInput);
}

/**
  * @brief  Get the trigger input of the timer.
  * @param  GTMRx Timer instance
  * @retval Value can be one of the following values:
  *         @arg @ref DDL_GTMR_TS_ITR0
  *         @arg @ref DDL_GTMR_TS_ITR1
  *         @arg @ref DDL_GTMR_TS_ITR2
  *         @arg @ref DDL_GTMR_TS_ITR3
  *         @arg @ref DDL_GTMR_TS_TI0F_ED
  *         @arg @ref DDL_GTMR_TS_TI0FP0
  *         @arg @ref DDL_GTMR_TS_TI1FP1
  *         @arg @ref DDL_GTMR_TS_ETRF
  * @retval Trigger input value
  */
__STATIC_INLINE uint32_t DDL_GTMR_GetTriggerInput(GTMR_TypeDef *GTMRx)
{
  return READ_BIT(GTMRx->SMCTRL, GTMR_SMCTRL_TRGSEL);
}

/**
  * @brief  Enable the Master/Slave mode.
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_EnableMasterSlaveMode(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->SMCTRL, GTMR_SMCTRL_MSMEN);
}

/**
  * @brief  Disable the Master/Slave mode.
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_DisableMasterSlaveMode(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->SMCTRL, GTMR_SMCTRL_MSMEN);
}

/**
  * @brief Indicates whether the Master/Slave mode is enabled.
  * @param  GTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledMasterSlaveMode(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->SMCTRL, GTMR_SMCTRL_MSMEN) == (GTMR_SMCTRL_MSMEN)) ? 1UL : 0UL);
}

/**
  * @brief  Configure the external trigger (ETR) input.
  * @param  GTMRx Timer instance
  * @param  ETRPolarity This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_ETR_POLARITY_NONINVERTED
  *         @arg @ref DDL_GTMR_ETR_POLARITY_INVERTED
  * @param  ETRPrescaler This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_ETR_PRESCALER_DIV1
  *         @arg @ref DDL_GTMR_ETR_PRESCALER_DIV2
  *         @arg @ref DDL_GTMR_ETR_PRESCALER_DIV4
  *         @arg @ref DDL_GTMR_ETR_PRESCALER_DIV8
  * @param  ETRFilter This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_ETR_FILTER_FDIV1
  *         @arg @ref DDL_GTMR_ETR_FILTER_FDIV1_N2
  *         @arg @ref DDL_GTMR_ETR_FILTER_FDIV1_N4
  *         @arg @ref DDL_GTMR_ETR_FILTER_FDIV1_N8
  *         @arg @ref DDL_GTMR_ETR_FILTER_FDIV2_N6
  *         @arg @ref DDL_GTMR_ETR_FILTER_FDIV2_N8
  *         @arg @ref DDL_GTMR_ETR_FILTER_FDIV4_N6
  *         @arg @ref DDL_GTMR_ETR_FILTER_FDIV4_N8
  *         @arg @ref DDL_GTMR_ETR_FILTER_FDIV8_N6
  *         @arg @ref DDL_GTMR_ETR_FILTER_FDIV8_N8
  *         @arg @ref DDL_GTMR_ETR_FILTER_FDIV16_N5
  *         @arg @ref DDL_GTMR_ETR_FILTER_FDIV16_N6
  *         @arg @ref DDL_GTMR_ETR_FILTER_FDIV16_N8
  *         @arg @ref DDL_GTMR_ETR_FILTER_FDIV32_N5
  *         @arg @ref DDL_GTMR_ETR_FILTER_FDIV32_N6
  *         @arg @ref DDL_GTMR_ETR_FILTER_FDIV32_N8
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_ConfigETR(GTMR_TypeDef *GTMRx, uint32_t ETRPolarity, uint32_t ETRPrescaler,
                                      uint32_t ETRFilter)
{
  MODIFY_REG(GTMRx->SMCTRL, GTMR_SMCTRL_ETPOL | GTMR_SMCTRL_ETPCFG | GTMR_SMCTRL_ETFCFG, ETRPolarity | ETRPrescaler | ETRFilter);
}

/**
 * @brief  Enable external clock mode 2.
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_EnableExternalClock(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->SMCTRL, GTMR_SMCTRL_ECEN);
}

/**
 * @brief  Disable external clock mode 2.
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_DisableExternalClock(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->SMCTRL, GTMR_SMCTRL_ECEN);
}

/**
 * @brief  Indicate whether external clock mode 2 is enabled.
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledExternalClock(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->SMCTRL, GTMR_SMCTRL_ECEN) == (GTMR_SMCTRL_ECEN)) ? 1UL : 0UL);
}

/**
 * @brief  Set the clock source of the counter clock.
 * @param  GTMRx Timer instance
 * @param  ClockSource This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CLOCKSOURCE_INTERNAL
 *         @arg @ref DDL_GTMR_CLOCKSOURCE_EXT_MODE1
 *         @arg @ref DDL_GTMR_CLOCKSOURCE_EXT_MODE2
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_SetClockSource(GTMR_TypeDef *GTMRx, uint32_t ClockSource)
{
  MODIFY_REG(GTMRx->SMCTRL, GTMR_SMCTRL_SMFSEL | GTMR_SMCTRL_ECEN, ClockSource);
}


/**
  * @brief  Enable update interrupt (UIE).
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_EnableIT_UPDATE(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->DIEN, GTMR_DIEN_UIEN);
}

/**
  * @brief  Disable update interrupt (UIE).
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_DisableIT_UPDATE(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->DIEN, GTMR_DIEN_UIEN);
}

/**
  * @brief  Indicates whether the update interrupt (UIE) is enabled.
  * @param  GTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledIT_UPDATE(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->DIEN, GTMR_DIEN_UIEN) == (GTMR_DIEN_UIEN)) ? 1UL : 0UL);
}


/**
  * @brief  Enable capture/compare 0 interrupt (CC0IE).
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_EnableIT_CC0(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->DIEN, GTMR_DIEN_CC0IEN);
}

/**
  * @brief  Disable capture/compare 0 interrupt (CC0IE).
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_DisableIT_CC0(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->DIEN, GTMR_DIEN_CC0IEN);
}

/**
  * @brief  Indicates whether the capture/compare 0 interrupt (CC0IE) is enabled.
  * @param  GTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledIT_CC0(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->DIEN, GTMR_DIEN_CC0IEN) == (GTMR_DIEN_CC0IEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable capture/compare 1 interrupt (CC1IE).
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_EnableIT_CC1(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->DIEN, GTMR_DIEN_CC1IEN);
}

/**
  * @brief  Disable capture/compare 1 interrupt (CC1IE).
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_DisableIT_CC1(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->DIEN, GTMR_DIEN_CC1IEN);
}

/**
  * @brief  Indicates whether the capture/compare 1 interrupt (CC1IE) is enabled.
  * @param  GTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledIT_CC1(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->DIEN, GTMR_DIEN_CC1IEN) == (GTMR_DIEN_CC1IEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable capture/compare 2 interrupt (CC2IE).
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_EnableIT_CC2(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->DIEN, GTMR_DIEN_CC2IEN);
}

/**
  * @brief  Disable capture/compare 2 interrupt (CC2IE).
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_DisableIT_CC2(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->DIEN, GTMR_DIEN_CC2IEN);
}

/**
  * @brief  Indicates whether the capture/compare 2 interrupt (CC2IE) is enabled.
  * @param  GTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledIT_CC2(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->DIEN, GTMR_DIEN_CC2IEN) == (GTMR_DIEN_CC2IEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable capture/compare 3 interrupt (CC3IE).
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_EnableIT_CC3(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->DIEN, GTMR_DIEN_CC3IEN);
}

/**
  * @brief  Disable capture/compare 3 interrupt (CC3IE).
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_DisableIT_CC3(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->DIEN, GTMR_DIEN_CC3IEN);
}

/**
  * @brief  Indicates whether the capture/compare 3 interrupt (CC3IE) is enabled.
  * @param  GTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledIT_CC3(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->DIEN, GTMR_DIEN_CC3IEN) == (GTMR_DIEN_CC3IEN)) ? 1UL : 0UL);
}


/**
  * @brief  Enable trigger interrupt (TIE).
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_EnableIT_TRIG(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->DIEN, GTMR_DIEN_TRGIEN);
}

/**
  * @brief  Disable trigger interrupt (TIE).
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_DisableIT_TRIG(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->DIEN, GTMR_DIEN_TRGIEN);
}

/**
  * @brief  Indicates whether the trigger interrupt (TIE) is enabled.
  * @param  GTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledIT_TRIG(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->DIEN, GTMR_DIEN_TRGIEN) == (GTMR_DIEN_TRGIEN)) ? 1UL : 0UL);
}

/**
 * @brief  Enable update DMA request (UDE).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_EnableDMAReq_UPDATE(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->DIEN, GTMR_DIEN_UDIEN);
}

/**
 * @brief  Disable update DMA request (UDE).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_DisableDMAReq_UPDATE(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->DIEN, GTMR_DIEN_UDIEN);
}

/**
 * @brief  Indicates whether the update DMA request (UDE) is enabled.
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledDMAReq_UPDATE(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->DIEN, GTMR_DIEN_UDIEN) == (GTMR_DIEN_UDIEN)) ? 1UL : 0UL);
}

/**
 * @brief  Enable capture/compare 0 DMA request (CC0DE).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_EnableDMAReq_CC0(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->DIEN, GTMR_DIEN_CC0DEN);
}

/**
 * @brief  Disable capture/compare 0 DMA request (CC0DE).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_DisableDMAReq_CC0(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->DIEN, GTMR_DIEN_CC0DEN);
}

/**
 * @brief  Indicates whether the capture/compare 0 DMA request (CC0DE) is enabled.
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledDMAReq_CC0(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->DIEN, GTMR_DIEN_CC0DEN) == (GTMR_DIEN_CC0DEN)) ? 1UL : 0UL);
}

/**
 * @brief  Enable capture/compare 1 DMA request (CC1DE).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_EnableDMAReq_CC1(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->DIEN, GTMR_DIEN_CC1DEN);
}

/**
 * @brief  Disable capture/compare 1 DMA request (CC1DE).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_DisableDMAReq_CC1(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->DIEN, GTMR_DIEN_CC1DEN);
}

/**
 * @brief  Indicates whether the capture/compare 1 DMA request (CC1DE) is enabled.
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledDMAReq_CC1(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->DIEN, GTMR_DIEN_CC1DEN) == (GTMR_DIEN_CC1DEN)) ? 1UL : 0UL);
}

/**
 * @brief  Enable capture/compare 2 DMA request (CC2DE).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_EnableDMAReq_CC2(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->DIEN, GTMR_DIEN_CC2DEN);
}

/**
 * @brief  Disable capture/compare 2 DMA request (CC2DE).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_DisableDMAReq_CC2(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->DIEN, GTMR_DIEN_CC2DEN);
}

/**
 * @brief  Indicates whether the capture/compare 2 DMA request (CC2DE) is enabled.
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledDMAReq_CC2(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->DIEN, GTMR_DIEN_CC2DEN) == (GTMR_DIEN_CC2DEN)) ? 1UL : 0UL);
}

/**
 * @brief  Enable capture/compare 3 DMA request (CC3DE).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_EnableDMAReq_CC3(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->DIEN, GTMR_DIEN_CC3DEN);
}

/**
 * @brief  Disable capture/compare 3 DMA request (CC3DE).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_DisableDMAReq_CC3(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->DIEN, GTMR_DIEN_CC3DEN);
}

/**
 * @brief  Indicates whether the capture/compare 3 DMA request (CC3DE) is enabled.
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledDMAReq_CC3(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->DIEN, GTMR_DIEN_CC3DEN) == (GTMR_DIEN_CC3DEN)) ? 1UL : 0UL);
}

/**
 * @brief  Enable trigger DMA request (TDE).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_EnableDMAReq_TRIG(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->DIEN, GTMR_DIEN_TRGDEN);
}

/**
 * @brief  Disable trigger DMA request (TDE).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_DisableDMAReq_TRIG(GTMR_TypeDef *GTMRx)
{
  CLEAR_BIT(GTMRx->DIEN, GTMR_DIEN_TRGDEN);
}

/**
 * @brief  Indicates whether the trigger DMA request (TDE) is enabled.
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledDMAReq_TRIG(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->DIEN, GTMR_DIEN_TRGDEN) == (GTMR_DIEN_TRGDEN)) ? 1UL : 0UL);
}


/**
 * @brief  Clear the update interrupt flag (UIF).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_ClearFlag_UPDATE(GTMR_TypeDef *GTMRx)
{
  WRITE_REG(GTMRx->STS, ~(GTMR_STS_UIFLG));
}

/**
 * @brief  Indicate whether update interrupt flag (UIF) is set (update interrupt is pending).
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsActiveFlag_UPDATE(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->STS, GTMR_STS_UIFLG) == (GTMR_STS_UIFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the Capture/Compare 0 interrupt flag (CC0F).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_ClearFlag_CC0(GTMR_TypeDef *GTMRx)
{
  WRITE_REG(GTMRx->STS, ~(GTMR_STS_CC0IFLG));
}

/**
 * @brief  Indicate whether Capture/Compare 0 interrupt flag (CC0F) is set (Capture/Compare 0 interrupt is pending).
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsActiveFlag_CC0(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->STS, GTMR_STS_CC0IFLG) == (GTMR_STS_CC0IFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the Capture/Compare 1 interrupt flag (CC1F).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_ClearFlag_CC1(GTMR_TypeDef *GTMRx)
{
  WRITE_REG(GTMRx->STS, ~(GTMR_STS_CC1IFLG));
}

/**
 * @brief  Indicate whether Capture/Compare 1 interrupt flag (CC1F) is set (Capture/Compare 1 interrupt is pending).
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsActiveFlag_CC1(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->STS, GTMR_STS_CC1IFLG) == (GTMR_STS_CC1IFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the Capture/Compare 2 interrupt flag (CC2F).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_ClearFlag_CC2(GTMR_TypeDef *GTMRx)
{
  WRITE_REG(GTMRx->STS, ~(GTMR_STS_CC2IFLG));
}

/**
 * @brief  Indicate whether Capture/Compare 2 interrupt flag (CC2F) is set (Capture/Compare 2 interrupt is pending).
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsActiveFlag_CC2(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->STS, GTMR_STS_CC2IFLG) == (GTMR_STS_CC2IFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the Capture/Compare 3 interrupt flag (CC3F).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_ClearFlag_CC3(GTMR_TypeDef *GTMRx)
{
  WRITE_REG(GTMRx->STS, ~(GTMR_STS_CC3IFLG));
}

/**
 * @brief  Indicate whether Capture/Compare 3 interrupt flag (CC3F) is set (Capture/Compare 3 interrupt is pending).
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsActiveFlag_CC3(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->STS, GTMR_STS_CC3IFLG) == (GTMR_STS_CC3IFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the trigger interrupt flag (TIF).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_ClearFlag_TRIG(GTMR_TypeDef *GTMRx)
{
  WRITE_REG(GTMRx->STS, ~(GTMR_STS_TRGIFLG));
}

/**
 * @brief  Indicate whether trigger interrupt flag (TIF) is set (trigger interrupt is pending).
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsActiveFlag_TRIG(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->STS, GTMR_STS_TRGIFLG) == (GTMR_STS_TRGIFLG)) ? 1UL : 0UL);
}


/**
 * @brief  Clear the Capture/Compare 0 over-capture interrupt flag (CC0OF).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_ClearFlag_CC0OVR(GTMR_TypeDef *GTMRx)
{
  WRITE_REG(GTMRx->STS, ~(GTMR_STS_CC0RCFLG));
}

/**
 * @brief  Indicate whether Capture/Compare 0 over-capture interrupt flag (CC0OF) is set
 *         (Capture/Compare 0 over-capture interrupt is pending).
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsActiveFlag_CC0OVR(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->STS, GTMR_STS_CC0RCFLG) == (GTMR_STS_CC0RCFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the Capture/Compare 1 over-capture interrupt flag (CC1OF).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_ClearFlag_CC1OVR(GTMR_TypeDef *GTMRx)
{
  WRITE_REG(GTMRx->STS, ~(GTMR_STS_CC1RCFLG));
}

/**
 * @brief  Indicate whether Capture/Compare 1 over-capture interrupt flag (CC1OF) is set
 *         (Capture/Compare 1 interrupt is pending).
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsActiveFlag_CC1OVR(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->STS, GTMR_STS_CC1RCFLG) == (GTMR_STS_CC1RCFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the Capture/Compare 2 over-capture interrupt flag (CC2OF).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_ClearFlag_CC2OVR(GTMR_TypeDef *GTMRx)
{
  WRITE_REG(GTMRx->STS, ~(GTMR_STS_CC2RCFLG));
}

/**
 * @brief  Indicate whether Capture/Compare 2 over-capture interrupt flag (CC2OF) is set
 *         (Capture/Compare 2 over-capture interrupt is pending).
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsActiveFlag_CC2OVR(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->STS, GTMR_STS_CC2RCFLG) == (GTMR_STS_CC2RCFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the Capture/Compare 3 over-capture interrupt flag (CC3OF).
 * @param  GTMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_ClearFlag_CC3OVR(GTMR_TypeDef *GTMRx)
{
  WRITE_REG(GTMRx->STS, ~(GTMR_STS_CC3RCFLG));
}

/**
 * @brief  Indicate whether Capture/Compare 3 over-capture interrupt flag (CC3OF) is set
 *         (Capture/Compare 3 over-capture interrupt is pending).
 * @param  GTMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsActiveFlag_CC3OVR(GTMR_TypeDef *GTMRx)
{
  return ((READ_BIT(GTMRx->STS, GTMR_STS_CC3RCFLG) == (GTMR_STS_CC3RCFLG)) ? 1UL : 0UL);
}


/**
  * @brief  Generate an update event.
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_GenerateEvent_UPDATE(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->CEG, GTMR_CEG_UEG);
}

/**
  * @brief  Generate Capture/Compare 0 event.
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_GenerateEvent_CC0(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->CEG, GTMR_CEG_CC0EG);
}

/**
  * @brief  Generate Capture/Compare 1 event.
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_GenerateEvent_CC1(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->CEG, GTMR_CEG_CC1EG);
}

/**
  * @brief  Generate Capture/Compare 2 event.
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_GenerateEvent_CC2(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->CEG, GTMR_CEG_CC2EG);
}

/**
  * @brief  Generate Capture/Compare 3 event.
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_GenerateEvent_CC3(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->CEG, GTMR_CEG_CC3EG);
}

/**
  * @brief  Generate trigger event.
  * @param  GTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_GenerateEvent_TRIG(GTMR_TypeDef *GTMRx)
{
  SET_BIT(GTMRx->CEG, GTMR_CEG_TEG);
}


/** @defgroup GTMR_DDL_EF_Output_Channel Output channel configuration
 * @{
 */
/**
 * @brief  Set the active output.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_OC_SetActiveOutput(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  CLEAR_BIT(*pReg, ((GTMR_CCM1_CC0SEL) << DDL_GTMR_SHIFT_TAB_OCxx[iChannel]));
}

/**
 * @brief  Define the behavior of the output reference signal OCxREF from which
 *         OCx and OCxN (when relevant) are derived.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @param  Mode This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_OCMODE_FROZEN
 *         @arg @ref DDL_GTMR_OCMODE_ACTIVE
 *         @arg @ref DDL_GTMR_OCMODE_INACTIVE
 *         @arg @ref DDL_GTMR_OCMODE_TOGGLE
 *         @arg @ref DDL_GTMR_OCMODE_FORCED_INACTIVE
 *         @arg @ref DDL_GTMR_OCMODE_FORCED_ACTIVE
 *         @arg @ref DDL_GTMR_OCMODE_PWM1
 *         @arg @ref DDL_GTMR_OCMODE_PWM2
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_OC_SetMode(GTMR_TypeDef *GTMRx, uint32_t Channel, uint32_t Mode)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  MODIFY_REG(*pReg, ((GTMR_CCM1_OC0MOD | GTMR_CCM1_CC0SEL) << DDL_GTMR_SHIFT_TAB_OCxx[iChannel]), Mode << DDL_GTMR_SHIFT_TAB_OCxx[iChannel]);
}

/**
 * @brief  Get the output compare mode of an output channel.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_GTMR_OCMODE_FROZEN
 *         @arg @ref DDL_GTMR_OCMODE_ACTIVE
 *         @arg @ref DDL_GTMR_OCMODE_INACTIVE
 *         @arg @ref DDL_GTMR_OCMODE_TOGGLE
 *         @arg @ref DDL_GTMR_OCMODE_FORCED_INACTIVE
 *         @arg @ref DDL_GTMR_OCMODE_FORCED_ACTIVE
 *         @arg @ref DDL_GTMR_OCMODE_PWM1
 *         @arg @ref DDL_GTMR_OCMODE_PWM2
 */
__STATIC_INLINE uint32_t DDL_GTMR_OC_GetMode(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  const __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  return (READ_BIT(*pReg, ((GTMR_CCM1_OC0MOD | GTMR_CCM1_CC0SEL) << DDL_GTMR_SHIFT_TAB_OCxx[iChannel])) >> DDL_GTMR_SHIFT_TAB_OCxx[iChannel]);
}

/**
 * @brief  Set the polarity of an output channel.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @param  Polarity This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_OCPOLARITY_HIGH
 *         @arg @ref DDL_GTMR_OCPOLARITY_LOW
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_OC_SetPolarity(GTMR_TypeDef *GTMRx, uint32_t Channel, uint32_t Polarity)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  MODIFY_REG(GTMRx->CCEN, (GTMR_CCEN_CC0POL << DDL_GTMR_SHIFT_TAB_CCxP[iChannel]), Polarity << DDL_GTMR_SHIFT_TAB_CCxP[iChannel]);
}

/**
 * @brief  Get the polarity of an output channel.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_GTMR_OCPOLARITY_HIGH
 *         @arg @ref DDL_GTMR_OCPOLARITY_LOW
 */
__STATIC_INLINE uint32_t DDL_GTMR_OC_GetPolarity(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  return (READ_BIT(GTMRx->CCEN, (GTMR_CCEN_CC0POL << DDL_GTMR_SHIFT_TAB_CCxP[iChannel])) >> DDL_GTMR_SHIFT_TAB_CCxP[iChannel]);
}

/**
 * @brief  Enable compare register preload for the output channel.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_OC_EnablePreload(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  SET_BIT(*pReg, (GTMR_CCM1_OC0PEN << DDL_GTMR_SHIFT_TAB_OCxx[iChannel]));
}

/**
 * @brief  Disable compare register preload for the output channel.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_OC_DisablePreload(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  CLEAR_BIT(*pReg, (GTMR_CCM1_OC0PEN << DDL_GTMR_SHIFT_TAB_OCxx[iChannel]));
}

/**
 * @brief  Indicates whether compare register preload is enabled for the output channel.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_OC_IsEnabledPreload(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  const __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  uint32_t bitfield = GTMR_CCM1_OC0PEN << DDL_GTMR_SHIFT_TAB_OCxx[iChannel];
  return ((READ_BIT(*pReg, bitfield) == bitfield) ? 1UL : 0UL);
}

/**
 * @brief  Enable clearing the output channel on an external event.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_OC_EnableClear(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  SET_BIT(*pReg, (GTMR_CCM1_OC0CEN << DDL_GTMR_SHIFT_TAB_OCxx[iChannel]));
}

/**
 * @brief  Disable clearing the output channel on an external event.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_OC_DisableClear(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  CLEAR_BIT(*pReg, (GTMR_CCM1_OC0CEN << DDL_GTMR_SHIFT_TAB_OCxx[iChannel]));
}

/**
 * @brief  Indicates clearing the output channel on an external event is enabled for the output channel.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_OC_IsEnabledClear(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  const __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  uint32_t bitfield = GTMR_CCM1_OC0CEN << DDL_GTMR_SHIFT_TAB_OCxx[iChannel];
  return ((READ_BIT(*pReg, bitfield) == bitfield) ? 1UL : 0UL);
}


/**
 * @brief  Enable compare register fast mode for the output channel.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_OC_EnableFast(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  SET_BIT(*pReg, (GTMR_CCM1_OC0FEN << DDL_GTMR_SHIFT_TAB_OCxx[iChannel]));
}

/**
 * @brief  Disable compare register fast mode for the output channel.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_OC_DisableFast(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  CLEAR_BIT(*pReg, (GTMR_CCM1_OC0FEN << DDL_GTMR_SHIFT_TAB_OCxx[iChannel]));
}

/**
 * @brief  Indicates whether compare register fast mode is enabled for the output channel.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_GTMR_OC_IsEnabledFast(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  const __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  uint32_t bitfield = GTMR_CCM1_OC0FEN << DDL_GTMR_SHIFT_TAB_OCxx[iChannel];
  return ((READ_BIT(*pReg, bitfield) == bitfield) ? 1UL : 0UL);
}

/**
 * @brief  Set compare value for output channel 0 (GTMRx_CC0).
 * @note   Macro IS_GTMR_32B_COUNTER_INSTANCE(GTMRx) can be used to check
 *         whether or not a timer instance supports a 32 bits counter.
 * @note   Macro IS_GTMR_CC0_INSTANCE(GTMRx) can be used to check whether or not
 *         output channel 0 is supported by a timer instance.
 * @param  GTMRx Timer instance
 * @param  CompareValue between Min_Data=0 and Max_Data=0xFFFFFFFF
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_OC_SetCompareCH0(GTMR_TypeDef *GTMRx, uint32_t CompareValue)
{
  WRITE_REG(GTMRx->CC0, CompareValue);
}

/**
 * @brief  Set compare value for output channel 1 (GTMRx_CC1).
 * @note   Macro IS_GTMR_32B_COUNTER_INSTANCE(GTMRx) can be used to check
 *         whether or not a timer instance supports a 32 bits counter.
 * @note   Macro IS_GTMR_CC1_INSTANCE(GTMRx) can be used to check whether or not
 *         output channel 1 is supported by a timer instance.
 * @param  GTMRx Timer instance
 * @param  CompareValue between Min_Data=0 and Max_Data=0xFFFFFFFF
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_OC_SetCompareCH1(GTMR_TypeDef *GTMRx, uint32_t CompareValue)
{
  WRITE_REG(GTMRx->CC1, CompareValue);
}

/**
 * @brief  Set compare value for output channel 2 (GTMRx_CC2).
 * @note   Macro IS_GTMR_32B_COUNTER_INSTANCE(GTMRx) can be used to check
 *         whether or not a timer instance supports a 32 bits counter.
 * @note   Macro IS_GTMR_CC2_INSTANCE(GTMRx) can be used to check whether or not
 *         output channel 2 is supported by a timer instance.
 * @param  GTMRx Timer instance
 * @param  CompareValue between Min_Data=0 and Max_Data=0xFFFFFFFF
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_OC_SetCompareCH2(GTMR_TypeDef *GTMRx, uint32_t CompareValue)
{
  WRITE_REG(GTMRx->CC2, CompareValue);
}

/**
 * @brief  Set compare value for output channel 3 (GTMRx_CC3).
 * @note   Macro IS_GTMR_32B_COUNTER_INSTANCE(GTMRx) can be used to check
 *         whether or not a timer instance supports a 32 bits counter.
 * @note   Macro IS_GTMR_CC3_INSTANCE(GTMRx) can be used to check whether or not
 *         output channel 3 is supported by a timer instance.
 * @param  GTMRx Timer instance
 * @param  CompareValue between Min_Data=0 and Max_Data=0xFFFFFFFF
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_OC_SetCompareCH3(GTMR_TypeDef *GTMRx, uint32_t CompareValue)
{
  WRITE_REG(GTMRx->CC3, CompareValue);
}

/**
 * @brief  Get compare value (GTMRx_CC0) set for  output channel 0.
 * @note   Macro IS_GTMR_32B_COUNTER_INSTANCE(GTMRx) can be used to check
 *         whether or not a timer instance supports a 32 bits counter.
 * @note   Macro IS_GTMR_CC0_INSTANCE(GTMRx) can be used to check whether or not
 *         output channel 0 is supported by a timer instance.
 * @param  GTMRx Timer instance
 * @retval CompareValue (between Min_Data=0 and Max_Data=0xFFFFFFFF)
 */
__STATIC_INLINE uint32_t DDL_GTMR_OC_GetCompareCH0(GTMR_TypeDef *GTMRx)
{
  return (uint32_t)(READ_REG(GTMRx->CC0));
}

/**
 * @brief  Get compare value (GTMRx_CC1) set for  output channel 1.
 * @note   Macro IS_GTMR_32B_COUNTER_INSTANCE(GTMRx) can be used to check
 *         whether or not a timer instance supports a 32 bits counter.
 * @note   Macro IS_GTMR_CC1_INSTANCE(GTMRx) can be used to check whether or not
 *         output channel 1 is supported by a timer instance.
 * @param  GTMRx Timer instance
 * @retval CompareValue (between Min_Data=0 and Max_Data=0xFFFFFFFF)
 */
__STATIC_INLINE uint32_t DDL_GTMR_OC_GetCompareCH1(GTMR_TypeDef *GTMRx)
{
  return (uint32_t)(READ_REG(GTMRx->CC1));
}

/**
 * @brief  Get compare value (GTMRx_CC2) set for  output channel 2.
 * @note   Macro IS_GTMR_32B_COUNTER_INSTANCE(GTMRx) can be used to check
 *         whether or not a timer instance supports a 32 bits counter.
 * @note   Macro IS_GTMR_CC2_INSTANCE(GTMRx) can be used to check whether or not
 *         output channel 2 is supported by a timer instance.
 * @param  GTMRx Timer instance
 * @retval CompareValue (between Min_Data=0 and Max_Data=0xFFFFFFFF)
 */
__STATIC_INLINE uint32_t DDL_GTMR_OC_GetCompareCH2(GTMR_TypeDef *GTMRx)
{
  return (uint32_t)(READ_REG(GTMRx->CC2));
}

/**
 * @brief  Get compare value (GTMRx_CC3) set for  output channel 3.
 * @note   Macro IS_GTMR_32B_COUNTER_INSTANCE(GTMRx) can be used to check
 *         whether or not a timer instance supports a 32 bits counter.
 * @note   Macro IS_GTMR_CC3_INSTANCE(GTMRx) can be used to check whether or not
 *         output channel 3 is supported by a timer instance.
 * @param  GTMRx Timer instance
 * @retval CompareValue (between Min_Data=0 and Max_Data=0xFFFFFFFF)
 */
__STATIC_INLINE uint32_t DDL_GTMR_OC_GetCompareCH3(GTMR_TypeDef *GTMRx)
{
  return (uint32_t)(READ_REG(GTMRx->CC3));
}

/**
 * @}
 */


/** @defgroup GTMR_DDL_EF_Input_Channel Input channel configuration
 * @{
 */

/**
 * @brief  Set the active input.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @param  ICActiveInput This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_ACTIVEINPUT_DIRECTTI
 *         @arg @ref DDL_GTMR_ACTIVEINPUT_INDIRECTTI
 *         @arg @ref DDL_GTMR_ACTIVEINPUT_TRC
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_IC_SetActiveInput(GTMR_TypeDef *GTMRx, uint32_t Channel, uint32_t ICActiveInput)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  MODIFY_REG(*pReg, ((GTMR_CCM1_CC0SEL) << DDL_GTMR_SHIFT_TAB_ICxx[iChannel]), (ICActiveInput >> 16U) << DDL_GTMR_SHIFT_TAB_ICxx[iChannel]);
}

/**
 * @brief  Get the current active input.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_GTMR_ACTIVEINPUT_DIRECTTI
 *         @arg @ref DDL_GTMR_ACTIVEINPUT_INDIRECTTI
 *         @arg @ref DDL_GTMR_ACTIVEINPUT_TRC
 */
__STATIC_INLINE uint32_t DDL_GTMR_IC_GetActiveInput(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  const __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  return ((READ_BIT(*pReg, ((GTMR_CCM1_CC0SEL) << DDL_GTMR_SHIFT_TAB_ICxx[iChannel])) >> DDL_GTMR_SHIFT_TAB_ICxx[iChannel]) << 16U);
}

/**
 * @brief  Set the prescaler of input channel.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @param  ICPrescaler This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_ICPSC_DIV1
 *         @arg @ref DDL_GTMR_ICPSC_DIV2
 *         @arg @ref DDL_GTMR_ICPSC_DIV4
 *         @arg @ref DDL_GTMR_ICPSC_DIV8
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_IC_SetPrescaler(GTMR_TypeDef *GTMRx, uint32_t Channel, uint32_t ICPrescaler)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  MODIFY_REG(*pReg, ((GTMR_CCM1_IC0PSC) << DDL_GTMR_SHIFT_TAB_ICxx[iChannel]), (ICPrescaler >> 16U) << DDL_GTMR_SHIFT_TAB_ICxx[iChannel]);
}

/**
 * @brief  Get the current prescaler value acting on an  input channel.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_GTMR_ICPSC_DIV1
 *         @arg @ref DDL_GTMR_ICPSC_DIV2
 *         @arg @ref DDL_GTMR_ICPSC_DIV4
 *         @arg @ref DDL_GTMR_ICPSC_DIV8
 */
__STATIC_INLINE uint32_t DDL_GTMR_IC_GetPrescaler(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  const __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  return ((READ_BIT(*pReg, ((GTMR_CCM1_IC0PSC) << DDL_GTMR_SHIFT_TAB_ICxx[iChannel])) >> DDL_GTMR_SHIFT_TAB_ICxx[iChannel]) << 16U);
}

/**
 * @brief  Set the input filter duration.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @param  ICFilter This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV1
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV1_N2
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV1_N4
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV1_N8
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV2_N6
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV2_N8
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV4_N6
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV4_N8
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV8_N6
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV8_N8
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV16_N5
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV16_N6
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV16_N8
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV32_N5
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV32_N6
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV32_N8
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_IC_SetFilter(GTMR_TypeDef *GTMRx, uint32_t Channel, uint32_t ICFilter)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  MODIFY_REG(*pReg, ((GTMR_CCM1_IC0F) << DDL_GTMR_SHIFT_TAB_ICxx[iChannel]), (ICFilter >> 16U) << DDL_GTMR_SHIFT_TAB_ICxx[iChannel]);
}

/**
 * @brief  Get the input filter duration.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV1
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV1_N2
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV1_N4
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV1_N8
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV2_N6
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV2_N8
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV4_N6
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV4_N8
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV8_N6
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV8_N8
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV16_N5
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV16_N6
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV16_N8
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV32_N5
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV32_N6
 *         @arg @ref DDL_GTMR_IC_FILTER_FDIV32_N8
 */
__STATIC_INLINE uint32_t DDL_GTMR_IC_GetFilter(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  const __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&GTMRx->CCM1) + DDL_GTMR_OFFSET_TAB_CCMRx[iChannel]));
  return ((READ_BIT(*pReg, ((GTMR_CCM1_IC0F) << DDL_GTMR_SHIFT_TAB_ICxx[iChannel])) >> DDL_GTMR_SHIFT_TAB_ICxx[iChannel]) << 16U);
}

/**
 * @brief  Set the input channel polarity.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @param  ICPolarity This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_IC_POLARITY_RISING
 *         @arg @ref DDL_GTMR_IC_POLARITY_FALLING
 *         @arg @ref DDL_GTMR_IC_POLARITY_BOTHEDGE
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_IC_SetPolarity(GTMR_TypeDef *GTMRx, uint32_t Channel, uint32_t ICPolarity)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  MODIFY_REG(GTMRx->CCEN, ((GTMR_CCEN_CC0POL | GTMR_CCEN_CC0NPOL) << DDL_GTMR_SHIFT_TAB_CCxP[iChannel]),
              ICPolarity << DDL_GTMR_SHIFT_TAB_CCxP[iChannel]);
}

/**
 * @brief  Get the current input channel polarity.
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_GTMR_IC_POLARITY_RISING
 *         @arg @ref DDL_GTMR_IC_POLARITY_FALLING
 *         @arg @ref DDL_GTMR_IC_POLARITY_BOTHEDGE
 */
__STATIC_INLINE uint32_t DDL_GTMR_IC_GetPolarity(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CHANNEL_INDEX(Channel);
  return (READ_BIT(GTMRx->CCEN, ((GTMR_CCEN_CC0POL | GTMR_CCEN_CC0NPOL) << DDL_GTMR_SHIFT_TAB_CCxP[iChannel])) >>
          DDL_GTMR_SHIFT_TAB_CCxP[iChannel]);
}

/**
 * @brief  Clear polarity status of the current capture event .
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_IC_ClearCaptureEventPolarity(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CAPTURE_EVENT_CHANNEL_INDEX(Channel);
  WRITE_REG(GTMRx->CAPSR, ~(GTMR_CAPSR_CAP0_STATUS << iChannel));
}

/**
 * @brief  Get polarity status of the current capture event .
 * @param  GTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_CHANNEL_CH0
 *         @arg @ref DDL_GTMR_CHANNEL_CH1
 *         @arg @ref DDL_GTMR_CHANNEL_CH2
 *         @arg @ref DDL_GTMR_CHANNEL_CH3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_GTMR_IC_CAPTURE_EVENT_POLARITY_RISING
 *         @arg @ref DDL_GTMR_IC_CAPTURE_EVENT_POLARITY_FALLING
 */
__STATIC_INLINE uint32_t DDL_GTMR_IC_GetCaptureEventPolarity(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint8_t iChannel = GTMR_GET_CAPTURE_EVENT_CHANNEL_INDEX(Channel);
  return (READ_BIT(GTMRx->CAPSR, GTMR_CAPSR_CAP0_STATUS << iChannel) >> iChannel);
}

/**
 * @brief  Get captured value for input channel 0.
 * @note   Macro IS_GTMR_32B_COUNTER_INSTANCE(GTMRx) can be used to check
 *         whether or not a timer instance supports a 32 bits counter.
 * @note   Macro IS_GTMR_CC0_INSTANCE(GTMRx) can be used to check whether or not
 *         input channel 0 is supported by a timer instance.
 * @param  GTMRx Timer instance
 * @retval CapturedValue (between Min_Data=0 and Max_Data=0xFFFFFFFF)
 */
__STATIC_INLINE uint32_t DDL_GTMR_IC_GetCaptureCH0(GTMR_TypeDef *GTMRx)
{
  return (uint32_t)(READ_REG(GTMRx->CC0));
}

/**
 * @brief  Get captured value for input channel 1.
 * @note   Macro IS_GTMR_32B_COUNTER_INSTANCE(GTMRx) can be used to check
 *         whether or not a timer instance supports a 32 bits counter.
 * @note   Macro IS_GTMR_CC1_INSTANCE(GTMRx) can be used to check whether or not
 *         input channel 1 is supported by a timer instance.
 * @param  GTMRx Timer instance
 * @retval CapturedValue (between Min_Data=0 and Max_Data=0xFFFFFFFF)
 */
__STATIC_INLINE uint32_t DDL_GTMR_IC_GetCaptureCH1(GTMR_TypeDef *GTMRx)
{
  return (uint32_t)(READ_REG(GTMRx->CC1));
}

/**
 * @brief  Get captured value for input channel 2.
 * @note   Macro IS_GTMR_32B_COUNTER_INSTANCE(GTMRx) can be used to check
 *         whether or not a timer instance supports a 32 bits counter.
 * @note   Macro IS_GTMR_CC2_INSTANCE(GTMRx) can be used to check whether or not
 *         input channel 2 is supported by a timer instance.
 * @param  GTMRx Timer instance
 * @retval CapturedValue (between Min_Data=0 and Max_Data=0xFFFFFFFF)
 */
__STATIC_INLINE uint32_t DDL_GTMR_IC_GetCaptureCH2(GTMR_TypeDef *GTMRx)
{
  return (uint32_t)(READ_REG(GTMRx->CC2));
}

/**
 * @brief  Get captured value for input channel 3.
 * @note   Macro IS_GTMR_32B_COUNTER_INSTANCE(GTMRx) can be used to check
 *         whether or not a timer instance supports a 32 bits counter.
 * @note   Macro IS_GTMR_CC3_INSTANCE(GTMRx) can be used to check whether or not
 *         input channel 3 is supported by a timer instance.
 * @param  GTMRx Timer instance
 * @retval CapturedValue (between Min_Data=0 and Max_Data=0xFFFFFFFF)
 */
__STATIC_INLINE uint32_t DDL_GTMR_IC_GetCaptureCH3(GTMR_TypeDef *GTMRx)
{
  return (uint32_t)(READ_REG(GTMRx->CC3));
}

/**
 * @}
 */

/**
  * @brief  Enable capture/compare channels.
  * @param  GTMRx Timer instance
  * @param  Channels This parameter can be a combination of the following values:
  *         @arg @ref DDL_GTMR_CHANNEL_CH0
  *         @arg @ref DDL_GTMR_CHANNEL_CH1
  *         @arg @ref DDL_GTMR_CHANNEL_CH2
  *         @arg @ref DDL_GTMR_CHANNEL_CH3
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_CC_EnableChannel(GTMR_TypeDef *GTMRx, uint32_t Channels)
{
  SET_BIT(GTMRx->CCEN, Channels);
}

/**
  * @brief  Disable capture/compare channels.
  * @param  GTMRx Timer instance
  * @param  Channels This parameter can be a combination of the following values:
  *         @arg @ref DDL_GTMR_CHANNEL_CH0
  *         @arg @ref DDL_GTMR_CHANNEL_CH1
  *         @arg @ref DDL_GTMR_CHANNEL_CH2
  *         @arg @ref DDL_GTMR_CHANNEL_CH3
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_CC_DisableChannel(GTMR_TypeDef *GTMRx, uint32_t Channels)
{
  CLEAR_BIT(GTMRx->CCEN, Channels);
}

/**
  * @brief  Indicate whether channel(s) is(are) enabled.
  * @param  GTMRx Timer instance
  * @param  Channels This parameter can be a combination of the following values:
  *         @arg @ref DDL_GTMR_CHANNEL_CH0
  *         @arg @ref DDL_GTMR_CHANNEL_CH1
  *         @arg @ref DDL_GTMR_CHANNEL_CH2
  *         @arg @ref DDL_GTMR_CHANNEL_CH3
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_GTMR_CC_IsEnabledChannel(GTMR_TypeDef *GTMRx, uint32_t Channels)
{
  return ((READ_BIT(GTMRx->CCEN, Channels) == (Channels)) ? 1UL : 0UL);
}


/**
  * @brief  Set the counter value.
  * @note   Macro IS_GTMR_32B_COUNTER_INSTANCE(GTMRx) can be used to check
  *         whether or not a timer instance supports a 32 bits counter.
  * @param  GTMRx Timer instance
  * @param  Counter Counter value (between Min_Data=0 and Max_Data=0xFFFFFFFF)
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_SetCounter(GTMR_TypeDef *GTMRx, uint32_t Counter)
{
  WRITE_REG(GTMRx->CNT, Counter);
}

/**
  * @brief  Get the counter value.
  * @note   Macro IS_GTMR_32B_COUNTER_INSTANCE(GTMRx) can be used to check
  *         whether or not a timer instance supports a 32 bits counter.
  * @param  GTMRx Timer instance
  * @retval Counter value (between Min_Data=0 and Max_Data=0xFFFFFFFF)
  */
__STATIC_INLINE uint32_t DDL_GTMR_GetCounter(GTMR_TypeDef *GTMRx)
{
  return (uint32_t)(READ_REG(GTMRx->CNT));
}

/**
  * @brief  Set Prescaler value.
  * @param  GTMRx GTMR Instance
  * @param  Prescaler between Min_Data=0 and Max_Data=65535
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_SetPrescaler(GTMR_TypeDef *GTMRx, uint16_t Prescaler)
{
  MODIFY_REG(GTMRx->PSC, GTMR_PSC_PSC, Prescaler);
}

/**
  * @brief  Get Prescaler value.
  * @param  GTMRx GTMR Instance
  * @retval Value between Min_Data=0 and Max_Data=65535
  */
__STATIC_INLINE uint16_t DDL_GTMR_GetPrescaler(GTMR_TypeDef *GTMRx)
{
  return (uint16_t)(READ_REG(GTMRx->PSC));
}

/**
  * @brief  Set Auto reload value.
  * @note   Macro IS_GTMR_32B_COUNTER_INSTANCE(GTMRx) can be used to check
  *         whether or not a timer instance supports a 32 bits counter.
  * @param  GTMRx GTMR Instance
  * @param  Value Value (between Min_Data=0 and Max_Data=0xFFFFFFFF)
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_SetAutoReload(GTMR_TypeDef *GTMRx, uint32_t Value)
{
  MODIFY_REG(GTMRx->AUTORLD, GTMR_AUTORLD_AUTORLD, Value);
}

/**
  * @brief  Get Auto reload value.
  * @note   Macro IS_GTMR_32B_COUNTER_INSTANCE(GTMRx) can be used to check
  *         whether or not a timer instance supports a 32 bits counter.
  * @param  GTMRx GTMR Instance
  * @retval Value (between Min_Data=0 and Max_Data=0xFFFFFFFF)
  */
__STATIC_INLINE uint32_t DDL_GTMR_GetAutoReload(GTMR_TypeDef *GTMRx)
{
  return (uint32_t)(READ_REG(GTMRx->AUTORLD));
}

/**
  * @brief  Set comparator OCREF clear source.
  * @note   Writes absolute CMPx_CLR_EN. A combination of
  *         @ref DDL_GTMR_OCREFCLEARSRC_COMPx is legal.
  *         Effective when OCCSEL selects comparator path
  *         (@ref DDL_GTMR_SetOCREFClearSource with @ref DDL_GTMR_OCREF_CLEAR_SOURCE_COMP).
  *         Pass @ref DDL_GTMR_OCREFCLEARSRC_NONE to clear all comparator clear-source enables.
  *         Does not change OCCSEL. Do not confuse with @ref DDL_GTMR_SetOCREFClearSource
  *         (OCCSEL: COMP bus vs ETRF).
  *         For a one-bit update that leaves the other comparators unchanged,
  *         use @ref DDL_GTMR_EnableOCREFClearSrc_COMP().
  * @param  GTMRx GTMR Instance
  * @param  ClearSrc This parameter can be a combination of the following values:
  *         @arg @ref DDL_GTMR_OCREFCLEARSRC_NONE
  *         @arg @ref DDL_GTMR_OCREFCLEARSRC_COMP0
  *         @arg @ref DDL_GTMR_OCREFCLEARSRC_COMP1
  *         @arg @ref DDL_GTMR_OCREFCLEARSRC_COMP2
  *         @arg @ref DDL_GTMR_OCREFCLEARSRC_COMP3
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_SetOCREFClearSrc(GTMR_TypeDef *GTMRx, uint32_t ClearSrc)
{
  MODIFY_REG(GTMRx->COMPCTRL,
              (GTMR_COMPCTRL_COMP0_CLR_EN | GTMR_COMPCTRL_COMP1_CLR_EN |
              GTMR_COMPCTRL_COMP2_CLR_EN | GTMR_COMPCTRL_COMP3_CLR_EN),
              ClearSrc);
}

/**
  * @brief  Get comparator OCREF clear source mask.
  * @param  GTMRx GTMR Instance
  * @retval Returned value can be a combination of the following values when configured via
  *         @ref DDL_GTMR_SetOCREFClearSrc():
  *         @arg @ref DDL_GTMR_OCREFCLEARSRC_NONE
  *         @arg @ref DDL_GTMR_OCREFCLEARSRC_COMP0
  *         @arg @ref DDL_GTMR_OCREFCLEARSRC_COMP1
  *         @arg @ref DDL_GTMR_OCREFCLEARSRC_COMP2
  *         @arg @ref DDL_GTMR_OCREFCLEARSRC_COMP3
  */
__STATIC_INLINE uint32_t DDL_GTMR_GetOCREFClearSrc(GTMR_TypeDef *GTMRx)
{
  return (READ_BIT(GTMRx->COMPCTRL,
                    (GTMR_COMPCTRL_COMP0_CLR_EN | GTMR_COMPCTRL_COMP1_CLR_EN |
                    GTMR_COMPCTRL_COMP2_CLR_EN | GTMR_COMPCTRL_COMP3_CLR_EN)));
}

/**
 * @brief  Set COMPx Polarity As OCREF Clear Source Polarity.
 * @param  GTMRx Timer instance
 * @param  Comp This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_COMP_0
 *         @arg @ref DDL_GTMR_COMP_1
 *         @arg @ref DDL_GTMR_COMP_2
 *         @arg @ref DDL_GTMR_COMP_3
 * @param  Polarity This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_OCREFCLEAR_POL_HIGH
 *         @arg @ref DDL_GTMR_OCREFCLEAR_POL_LOW
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_SetOCREFClearSrcPolarity_COMP(GTMR_TypeDef *GTMRx, uint32_t Comp, uint32_t Polarity)
{
  MODIFY_REG(GTMRx->COMPCTRL, GTMR_COMPCTRL_COMP0_CLR_POL << Comp, Polarity << Comp);
}

/**
 * @brief  Get COMPx Polarity As OCREF Clear Source Polarity.
 * @param  GTMRx Timer instance
 * @param  Comp This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_COMP_0
 *         @arg @ref DDL_GTMR_COMP_1
 *         @arg @ref DDL_GTMR_COMP_2
 *         @arg @ref DDL_GTMR_COMP_3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_GTMR_OCREFCLEAR_POL_HIGH
 *         @arg @ref DDL_GTMR_OCREFCLEAR_POL_LOW
 */
__STATIC_INLINE uint32_t DDL_GTMR_GetOCREFClearSrcPolarity_COMP(GTMR_TypeDef *GTMRx, uint32_t Comp)
{
  return (READ_BIT(GTMRx->COMPCTRL, GTMR_COMPCTRL_COMP0_CLR_POL << Comp) >> Comp);
}

/**
  * @brief  Enable the comparator bound to the selected channel as capture input.
  * @note   Writes only the COMPCTRL bit of this channel. Other channels are unchanged.
  *         Mapping follows the device header:
  *         CH0->CMP1_CH0_SEL, CH1->CMP2_CH1_SEL,
  *         CH2->CMP3_CH2_SEL, CH3->CMP0_CH3_SEL.
  * @param  GTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_CHANNEL_CH0
  *         @arg @ref DDL_GTMR_CHANNEL_CH1
  *         @arg @ref DDL_GTMR_CHANNEL_CH2
  *         @arg @ref DDL_GTMR_CHANNEL_CH3
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_IC_EnableCompInput(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint32_t mask;

  if (Channel == DDL_GTMR_CHANNEL_CH0)
  {
    mask = GTMR_COMPCTRL_COMP1_CH0_SEL;
  }
  else if (Channel == DDL_GTMR_CHANNEL_CH1)
  {
    mask = GTMR_COMPCTRL_COMP2_CH1_SEL;
  }
  else if (Channel == DDL_GTMR_CHANNEL_CH2)
  {
    mask = GTMR_COMPCTRL_COMP3_CH2_SEL;
  }
  else
  {
    mask = GTMR_COMPCTRL_COMP0_CH3_SEL;
  }

  SET_BIT(GTMRx->COMPCTRL, mask);
}

/**
  * @brief  Disable the comparator bound to the selected channel as capture input.
  * @param  GTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_CHANNEL_CH0
  *         @arg @ref DDL_GTMR_CHANNEL_CH1
  *         @arg @ref DDL_GTMR_CHANNEL_CH2
  *         @arg @ref DDL_GTMR_CHANNEL_CH3
  * @retval None
  */
__STATIC_INLINE void DDL_GTMR_IC_DisableCompInput(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint32_t mask;

  if (Channel == DDL_GTMR_CHANNEL_CH0)
  {
    mask = GTMR_COMPCTRL_COMP1_CH0_SEL;
  }
  else if (Channel == DDL_GTMR_CHANNEL_CH1)
  {
    mask = GTMR_COMPCTRL_COMP2_CH1_SEL;
  }
  else if (Channel == DDL_GTMR_CHANNEL_CH2)
  {
    mask = GTMR_COMPCTRL_COMP3_CH2_SEL;
  }
  else
  {
    mask = GTMR_COMPCTRL_COMP0_CH3_SEL;
  }

  CLEAR_BIT(GTMRx->COMPCTRL, mask);
}

/**
  * @brief  Check whether the comparator bound to the selected channel is enabled as capture input.
  * @param  GTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_CHANNEL_CH0
  *         @arg @ref DDL_GTMR_CHANNEL_CH1
  *         @arg @ref DDL_GTMR_CHANNEL_CH2
  *         @arg @ref DDL_GTMR_CHANNEL_CH3
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_GTMR_IC_IsEnabledCompInput(GTMR_TypeDef *GTMRx, uint32_t Channel)
{
  uint32_t mask;

  if (Channel == DDL_GTMR_CHANNEL_CH0)
  {
    mask = GTMR_COMPCTRL_COMP1_CH0_SEL;
  }
  else if (Channel == DDL_GTMR_CHANNEL_CH1)
  {
    mask = GTMR_COMPCTRL_COMP2_CH1_SEL;
  }
  else if (Channel == DDL_GTMR_CHANNEL_CH2)
  {
    mask = GTMR_COMPCTRL_COMP3_CH2_SEL;
  }
  else
  {
    mask = GTMR_COMPCTRL_COMP0_CH3_SEL;
  }

  return (READ_BIT(GTMRx->COMPCTRL, mask) == mask) ? 1UL : 0UL;
}

/**
 * @brief  Enable comparator as channel input.
 * @note   Legacy index-based API. Prefer @ref DDL_GTMR_IC_EnableCompInput().
 *         DDL_GTMR_COMP_x is a shift index from bit4 (device header):
 *         COMP_0->CMP1_CH0_SEL, COMP_1->CMP2_CH1_SEL,
 *         COMP_2->CMP3_CH2_SEL, COMP_3->CMP0_CH3_SEL.
 * @param  GTMRx Timer instance
 * @param  Comp This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_COMP_0
 *         @arg @ref DDL_GTMR_COMP_1
 *         @arg @ref DDL_GTMR_COMP_2
 *         @arg @ref DDL_GTMR_COMP_3
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_EnableChannelInput_COMP(GTMR_TypeDef *GTMRx, uint32_t Comp)
{
  SET_BIT(GTMRx->COMPCTRL, GTMR_COMPCTRL_COMP1_CH0_SEL << Comp);
}

/**
 * @brief  Disable comparator as channel input.
 * @note   Legacy index-based API. Prefer @ref DDL_GTMR_IC_DisableCompInput().
 *         DDL_GTMR_COMP_x is a shift index from bit4 (device header):
 *         COMP_0->CMP1_CH0_SEL, COMP_1->CMP2_CH1_SEL,
 *         COMP_2->CMP3_CH2_SEL, COMP_3->CMP0_CH3_SEL.
 * @param  GTMRx Timer instance
 * @param  Comp This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_COMP_0
 *         @arg @ref DDL_GTMR_COMP_1
 *         @arg @ref DDL_GTMR_COMP_2
 *         @arg @ref DDL_GTMR_COMP_3
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_DisableChannelInput_COMP(GTMR_TypeDef *GTMRx, uint32_t Comp)
{
  CLEAR_BIT(GTMRx->COMPCTRL, GTMR_COMPCTRL_COMP1_CH0_SEL << Comp);
}

/**
 * @brief  Check if comparator as channel input is enabled.
 * @note   Legacy index-based API. Prefer @ref DDL_GTMR_IC_IsEnabledCompInput().
 *         DDL_GTMR_COMP_x is a shift index from bit4 (device header):
 *         COMP_0->CMP1_CH0_SEL, COMP_1->CMP2_CH1_SEL,
 *         COMP_2->CMP3_CH2_SEL, COMP_3->CMP0_CH3_SEL.
 * @param  GTMRx Timer instance
 * @param  Comp This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_COMP_0
 *         @arg @ref DDL_GTMR_COMP_1
 *         @arg @ref DDL_GTMR_COMP_2
 *         @arg @ref DDL_GTMR_COMP_3
 * @retval 1 if enabled, 0 if disabled.
 */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledChannelInput_COMP(GTMR_TypeDef *GTMRx, uint32_t Comp)
{
  return (READ_BIT(GTMRx->COMPCTRL, GTMR_COMPCTRL_COMP1_CH0_SEL << Comp)
          == (GTMR_COMPCTRL_COMP1_CH0_SEL << Comp)) ? 1UL : 0UL;
}

/**
 * @brief  Enable select COMPx As OCREF Clear Source.
 * @note   Legacy index-based API. Prefer @ref DDL_GTMR_SetOCREFClearSrc().
 *         This call sets one CMPx_CLR_EN bit and leaves the others unchanged.
 * @param  GTMRx Timer instance
 * @param  Comp This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_COMP_0
 *         @arg @ref DDL_GTMR_COMP_1
 *         @arg @ref DDL_GTMR_COMP_2
 *         @arg @ref DDL_GTMR_COMP_3
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_EnableOCREFClearSrc_COMP(GTMR_TypeDef *GTMRx, uint32_t Comp)
{
  SET_BIT(GTMRx->COMPCTRL, GTMR_COMPCTRL_COMP0_CLR_EN << Comp);
}

/**
 * @brief  Disable select COMPx As OCREF Clear Source.
 * @param  GTMRx Timer instance
 * @param  Comp This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_COMP_0
 *         @arg @ref DDL_GTMR_COMP_1
 *         @arg @ref DDL_GTMR_COMP_2
 *         @arg @ref DDL_GTMR_COMP_3
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_DisableOCREFClearSrc_COMP(GTMR_TypeDef *GTMRx, uint32_t Comp)
{
  CLEAR_BIT(GTMRx->COMPCTRL, GTMR_COMPCTRL_COMP0_CLR_EN << Comp);
}

/**
  * @brief  Check if select COMPx As OCREF Clear Source is enabled.
  * @note   Legacy index-based API. Prefer @ref DDL_GTMR_GetOCREFClearSrc().
  * @param  GTMRx GTMR Instance
  * @param  Comp This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_COMP_0
  *         @arg @ref DDL_GTMR_COMP_1
  *         @arg @ref DDL_GTMR_COMP_2
  *         @arg @ref DDL_GTMR_COMP_3
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_GTMR_IsEnabledOCREFClearSrc_COMP(GTMR_TypeDef *GTMRx, uint32_t Comp)
{
  return (READ_BIT(GTMRx->COMPCTRL, (GTMR_COMPCTRL_COMP0_CLR_EN << Comp)) == (GTMR_COMPCTRL_COMP0_CLR_EN << Comp));
}

/**
 * @brief  Configures the timer DMA burst feature.
 * @param  GTMRx Timer instance
 * @param  DMABurstBaseAddress This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_CTRL1
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_CTRL2
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_SMCTRL
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_DIEN
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_STS
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_CEG
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_CCM1
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_CCM2
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_CCEN
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_CNT
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_PSC
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_AUTORLD
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_CC0
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_CC1
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_CC2
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_CC3
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_COMPCTRL
 *         @arg @ref DDL_GTMR_DMABURST_BASEADDR_CAPSR
 * @param  DMABurstLength This parameter can be one of the following values:
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_1TRANSFER
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_2TRANSFERS
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_3TRANSFERS
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_4TRANSFERS
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_5TRANSFERS
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_6TRANSFERS
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_7TRANSFERS
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_8TRANSFERS
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_9TRANSFERS
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_10TRANSFERS
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_11TRANSFERS
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_12TRANSFERS
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_13TRANSFERS
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_14TRANSFERS
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_15TRANSFERS
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_16TRANSFERS
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_17TRANSFERS
 *         @arg @ref DDL_GTMR_DMABURST_LENGTH_18TRANSFERS
 * @retval None
 */
__STATIC_INLINE void DDL_GTMR_ConfigDMABurst(GTMR_TypeDef *GTMRx, uint32_t DMABurstBaseAddress, uint32_t DMABurstLength)
{
  MODIFY_REG(GTMRx->DCTRL, (GTMR_DCTRL_DBLEN | GTMR_DCTRL_DBADDR), (DMABurstBaseAddress | DMABurstLength));
}

#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup GTMR_DDL_EF_Init Initialisation and deinitialisation functions
  * @{
  */
ErrorStatus DDL_GTMR_DeInit(GTMR_TypeDef *GTMRx);
void DDL_GTMR_StructInit(DDL_GTMR_InitTypeDef *TMR_InitStruct);
ErrorStatus DDL_GTMR_Init(GTMR_TypeDef *GTMRx, DDL_GTMR_InitTypeDef *TMR_InitStruct);
void DDL_GTMR_OC_StructInit(DDL_GTMR_OC_InitTypeDef *TMR_OC_InitStruct);
ErrorStatus DDL_GTMR_OC_Init(GTMR_TypeDef *GTMRx, uint32_t Channel, DDL_GTMR_OC_InitTypeDef *TMR_OCInitStruct);
void DDL_GTMR_IC_StructInit(DDL_GTMR_IC_InitTypeDef *GTMR_ICInitStruct);
ErrorStatus DDL_GTMR_IC_Init(GTMR_TypeDef *GTMRx, uint32_t Channel, DDL_GTMR_IC_InitTypeDef *GTMR_ICInitStruct);
void DDL_GTMR_ENCODER_StructInit(DDL_GTMR_ENCODER_InitTypeDef *TMR_EncoderInitStruct);
ErrorStatus DDL_GTMR_ENCODER_Init(GTMR_TypeDef *GTMRx, DDL_GTMR_ENCODER_InitTypeDef *TMR_EncoderInitStruct);
void DDL_GTMR_HALLSENSOR_StructInit(DDL_GTMR_HALLSENSOR_InitTypeDef *TMR_HallSensorInitStruct);
ErrorStatus DDL_GTMR_HALLSENSOR_Init(GTMR_TypeDef *GTMRx, DDL_GTMR_HALLSENSOR_InitTypeDef *TMR_HallSensorInitStruct);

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

#endif /* defined(GTMR0) || defined(GTMR1) || defined(GTMR2) || defined(GTMR3) */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* G32F401_DDL_GTMR_H */
