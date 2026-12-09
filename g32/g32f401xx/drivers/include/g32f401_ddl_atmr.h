
/**
  *
  * @file    g32f401_ddl_atmr.h
  * @brief   Header file of ATMR DDL module.
  * @version V1.0.1
  * @date    2026-11-16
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
#ifndef G32F401_DDL_ATMR_H
#define G32F401_DDL_ATMR_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "g32f4xx.h"
#include "Legacy/g32_ddl_legacy.h"

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined(ATMR)

/** @defgroup ATMR_DDL ATMR
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/** @defgroup ATMR_DDL_Private_Variables ATMR Private Variables
  * @{
  */
static const uint8_t DDL_ATMR_OFFSET_TAB_CCMRx[] =
{
  0x00U,         /* 0: CH0   -> ATMR_CCM1 (CCM1 + 0x00). OC: OC0MOD/OC0FEN/OC0PEN/OC0CEN; IC: CC0SEL/IC0PSC/IC0F */
  0x00U,         /* 1: CH0N  -> shares CH0 CCM1; no dedicated OCx/ICx fields */
  0x00U,         /* 2: CH1   -> ATMR_CCM1 (CCM1 + 0x00), high byte OC1/IC1 */
  0x00U,         /* 3: CH1N  -> shares CH1 CCM1 */
  0x04U,         /* 4: CH2   -> ATMR_CCM2 (CCM1 + 0x04). OC: OC2MOD/OC2FEN/OC2PEN/OC2CEN; IC: CC2SEL/IC2PSC/IC2F */
  0x04U,         /* 5: CH2N  -> shares CH2 CCM2 */
  0x04U,         /* 6: CH3   -> ATMR_CCM2 (CCM1 + 0x04), high byte OC3/IC3 */
  0x04U,         /* 7: CH3N  -> shares CH3 CCM2 */
  0x08U,         /* 8: CH4   -> ATMR_CCM3 (CCM1 + 0x08), output only: CC4EN/CC4POL/OC4FEN/OC4PEN/OC4MOD/OC4CEN */
  0x08U,         /* 9: CH5   -> ATMR_CCM3 (CCM1 + 0x08), output only: CC5EN/CC5POL/OC5FEN/OC5PEN/OC5MOD/OC5CEN */
};

static const int8_t DDL_ATMR_OFFSET_TAB_CCENRx[] =
{
  0x00U,         /* 0: CH0   -> ATMR_CCEN, CC0EN/CC0POL */
  0x00U,         /* 1: CH0N  -> ATMR_CCEN, CC0NEN/CC0NPOL */
  0x00U,         /* 2: CH1   -> ATMR_CCEN, CC1EN/CC1POL */
  0x00U,         /* 3: CH1N  -> ATMR_CCEN, CC1NEN/CC1NPOL */
  0x00U,         /* 4: CH2   -> ATMR_CCEN, CC2EN/CC2POL */
  0x00U,         /* 5: CH2N  -> ATMR_CCEN, CC2NEN/CC2NPOL */
  0x00U,         /* 6: CH3   -> ATMR_CCEN, CC3EN/CC3POL */
  0x00U,         /* 7: CH3N  -> ATMR_CCEN, CC3NEN/CC3NPOL */
  -0x04,         /* 8: CH4   -> CCEN-4 = ATMR_CCM3, CC4EN/CC4POL (not in CCEN) */
  -0x04,         /* 9: CH5   -> CCEN-4 = ATMR_CCM3, CC5EN/CC5POL */
};

static const uint8_t DDL_ATMR_SHIFT_TAB_OCxx[] =
{
  0U,            /* 0: CH0   CCM1[6:4] OC0MOD, [3] OC0PEN, [2] OC0FEN, [7] OC0CEN */
  0U,            /* 1: CH0N  no dedicated OCx fields, NA */
  8U,            /* 2: CH1   CCM1[14:12] OC1MOD, [11] OC1PEN, [10] OC1FEN, [15] OC1CEN */
  0U,            /* 3: CH1N  NA */
  0U,            /* 4: CH2   CCM2[6:4] OC2MOD, [3] OC2PEN, [2] OC2FEN, [7] OC2CEN */
  0U,            /* 5: CH2N  NA */
  8U,            /* 6: CH3   CCM2[14:12] OC3MOD, [11] OC3PEN, [10] OC3FEN, [15] OC3CEN */
  0U,            /* 7: CH3N  NA */
  0U,            /* 8: CH4   CCM3[6:4] OC4MOD, [3] OC4PEN, [2] OC4FEN, [7] OC4CEN (no IC) */
  8U,            /* 9: CH5   CCM3[14:12] OC5MOD, [11] OC5PEN, [10] OC5FEN, [15] OC5CEN (no IC) */
};

static const uint8_t DDL_ATMR_SHIFT_TAB_ICxx[] =
{
  0U,            /* 0: CH0   CCM1[1:0] CC0SEL, [3:2] IC0PSC, [7:4] IC0F */
  0U,            /* 1: CH0N  no input capture, NA */
  8U,            /* 2: CH1   CCM1[9:8] CC1SEL, [11:10] IC1PSC, [15:12] IC1F */
  0U,            /* 3: CH1N  NA */
  0U,            /* 4: CH2   CCM2[1:0] CC2SEL, [3:2] IC2PSC, [7:4] IC2F */
  0U,            /* 5: CH2N  NA */
  8U,            /* 6: CH3   CCM2[9:8] CC3SEL, [11:10] IC3PSC, [15:12] IC3F */
  0U,            /* 7: CH3N  NA */
  0U,            /* 8: CH4   output-only; do not use as IC (would hit CCM3.CC4EN) */
  0U,            /* 9: CH5   output-only; do not use as IC (would hit CCM3.CC5EN) */
};

static const uint8_t DDL_ATMR_SHIFT_TAB_CCxP[] =
{
  0U,            /* 0: CH0   CCEN[1]  CC0POL */
  2U,            /* 1: CH0N  CCEN[3]  CC0NPOL */
  4U,            /* 2: CH1   CCEN[5]  CC1POL */
  6U,            /* 3: CH1N  CCEN[7]  CC1NPOL */
  8U,            /* 4: CH2   CCEN[9]  CC2POL */
  10U,           /* 5: CH2N  CCEN[11] CC2NPOL */
  12U,           /* 6: CH3   CCEN[13] CC3POL */
  14U,           /* 7: CH3N  CCEN[15] CC3NPOL (not CC3PN) */
  0U,            /* 8: CH4   CCM3[1]  CC4POL (with OFFSET_TAB_CCENRx = -4) */
  8U,            /* 9: CH5   CCM3[9]  CC5POL */
};

static const uint8_t DDL_ATMR_SHIFT_TAB_OISx[] =
{
  0U,            /* 0: CH0   CTRL2[8]  OC0OIS   = OC0OIS << 0 */
  1U,            /* 1: CH0N  CTRL2[9]  OC0NOIS  = OC0OIS << 1 */
  2U,            /* 2: CH1   CTRL2[10] OC1OIS */
  3U,            /* 3: CH1N  CTRL2[11] OC1NOIS */
  4U,            /* 4: CH2   CTRL2[12] OC2OIS */
  5U,            /* 5: CH2N  CTRL2[13] OC2NOIS */
  6U,            /* 6: CH3   CTRL2[14] OC3OIS */
  7U,            /* 7: CH3N  CTRL2[15] OC3NOIS */
  6U,            /* 8: CH4   CTRL3[2]  OC4OIS; API uses OC0OIS(bit8) >> 6 = bit2 */
  5U,            /* 9: CH5   CTRL3[3]  OC5OIS; API uses OC0OIS(bit8) >> 5 = bit3 */
};
/**
  * @}
  */

/* Private constants ---------------------------------------------------------*/
/** @defgroup ATMR_DDL_Private_Constants ATMR Private Constants
  * @{
  */
/* Dead-time encoding for ATMR_DT.DTSR / ATMR_DT.DTSF */
#define DT_DELAY_1 ((uint8_t)0x7F)
#define DT_DELAY_2 ((uint8_t)0x3F)
#define DT_DELAY_3 ((uint8_t)0x1F)
#define DT_DELAY_4 ((uint8_t)0x1F)

#define DT_RANGE_1 ((uint8_t)0x00)
#define DT_RANGE_2 ((uint8_t)0x80)
#define DT_RANGE_3 ((uint8_t)0xC0)
#define DT_RANGE_4 ((uint8_t)0xE0)
/**
  * @}
  */
/* Private macros ------------------------------------------------------------*/
/** @defgroup ATMR_DDL_Private_Macros ATMR Private Macros
  * @{
  */
/** @brief  Convert channel id into channel index.
  * @param  __CHANNEL__ This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_CHANNEL_CH0
  *         @arg @ref DDL_ATMR_CHANNEL_CH0N
  *         @arg @ref DDL_ATMR_CHANNEL_CH1
  *         @arg @ref DDL_ATMR_CHANNEL_CH1N
  *         @arg @ref DDL_ATMR_CHANNEL_CH2
  *         @arg @ref DDL_ATMR_CHANNEL_CH2N
  *         @arg @ref DDL_ATMR_CHANNEL_CH3
  *         @arg @ref DDL_ATMR_CHANNEL_CH3N
  *         @arg @ref DDL_ATMR_CHANNEL_CH4
  *         @arg @ref DDL_ATMR_CHANNEL_CH5
  * @retval none
  */
#define ATMR_GET_CHANNEL_INDEX( __CHANNEL__) \
  (((__CHANNEL__) == DDL_ATMR_CHANNEL_CH0) ? 0U :\
   ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH0N) ? 1U :\
   ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH1) ? 2U :\
   ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH1N) ? 3U :\
   ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH2) ? 4U :\
   ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH2N) ? 5U :\
   ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH3) ? 6U :\
   ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH3N) ? 7U :\
   ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH4) ? 8U : 9U)

/** @brief  Calculate the deadtime sampling period(in ps).
  * @param  __ATMRCLK__ timer input clock frequency (in Hz).
  * @param  __CKD__ This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_CLOCKDIVISION_DIV1
  *         @arg @ref DDL_ATMR_CLOCKDIVISION_DIV2
  *         @arg @ref DDL_ATMR_CLOCKDIVISION_DIV4
  * @retval none
  */
#define ATMR_CALC_DTS(__ATMRCLK__, __CKD__)                                                        \
  (((__CKD__) == DDL_ATMR_CLOCKDIVISION_DIV1) ? ((uint64_t)1000000000000U/(__ATMRCLK__))         : \
   ((__CKD__) == DDL_ATMR_CLOCKDIVISION_DIV2) ? ((uint64_t)1000000000000U/((__ATMRCLK__) >> 1U)) : \
   ((uint64_t)1000000000000U/((__ATMRCLK__) >> 2U)))
/**
  * @}
  */

/* Exported types ------------------------------------------------------------*/
#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup ATMR_DDL_ES_INIT ATMR Exported Init structure
  * @{
  */

/**
  * @brief  ATMR Time Base configuration structure definition.
  */
typedef struct
{
  uint16_t Prescaler;         /*!< Specifies the prescaler value used to divide the ATMR clock.
                                   This parameter can be a number between Min_Data=0x0000 and Max_Data=0xFFFF.

                                   This feature can be modified afterwards using unitary function
                                   @ref DDL_ATMR_SetPrescaler().*/

  uint32_t CounterMode;       /*!< Specifies the counter mode.
                                   This parameter can be a value of @ref ATMR_DDL_EC_COUNTERMODE.

                                   This feature can be modified afterwards using unitary function
                                   @ref DDL_ATMR_SetCounterMode().*/

  uint32_t Autoreload;        /*!< Specifies the auto reload value to be loaded into the active
                                   Auto-Reload Register at the next update event.
                                   This parameter must be a number between Min_Data=0x0000 and Max_Data=0xFFFF.

                                   This feature can be modified afterwards using unitary function
                                   @ref DDL_ATMR_SetAutoReload().*/

  uint32_t ClockDivision;     /*!< Specifies the clock division.
                                   This parameter can be a value of @ref ATMR_DDL_EC_CLOCKDIVISION.

                                   This feature can be modified afterwards using unitary function
                                   @ref DDL_ATMR_SetClockDivision().*/

  uint32_t RepetitionCounter;  /*!< Specifies the repetition counter value. Each time the REPCNT downcounter
                                   reaches zero, an update event is generated and counting restarts
                                   from the REPCNT value (N).
                                   This means in PWM mode that (N+1) corresponds to:
                                      - the number of PWM periods in edge-aligned mode
                                      - the number of half PWM period in center-aligned mode
                                   this parameter must be a number between Min_Data = 0x00 and
                                   Max_Data = 0xFF.

                                   This feature can be modified afterwards using unitary function
                                   @ref DDL_ATMR_SetRepetitionCounter().*/
} DDL_ATMR_InitTypeDef;

/**
  * @brief  ATMR Output Compare configuration structure definition.
  */
typedef struct
{
  uint32_t OCMode;        /*!< Specifies the output mode.
                               This parameter can be a value of @ref ATMR_DDL_EC_OCMODE.

                               This feature can be modified afterwards using unitary function
                               @ref DDL_ATMR_OC_SetMode().*/

  uint32_t OCState;       /*!< Specifies the ATMR Output Compare state.
                               This parameter can be a value of @ref ATMR_DDL_EC_OCSTATE.

                               This feature can be modified afterwards using unitary functions
                               @ref DDL_ATMR_CC_EnableChannel() or @ref DDL_ATMR_CC_DisableChannel().*/

  uint32_t OCNState;      /*!< Specifies the ATMR complementary Output Compare state.
                               This parameter can be a value of @ref ATMR_DDL_EC_OCSTATE.

                               This feature can be modified afterwards using unitary functions
                               @ref DDL_ATMR_CC_EnableChannel() or @ref DDL_ATMR_CC_DisableChannel().*/

  uint32_t CompareValue;  /*!< Specifies the Compare value to be loaded into the Capture Compare Register.
                               This parameter can be a number between Min_Data=0x0000 and Max_Data=0xFFFF.

                               This feature can be modified afterwards using unitary function
                               DDL_ATMR_OC_SetCompareCHx. */

  uint32_t OCPolarity;    /*!< Specifies the output polarity.
                               This parameter can be a value of @ref ATMR_DDL_EC_OCPOLARITY.

                               This feature can be modified afterwards using unitary function
                               @ref DDL_ATMR_OC_SetPolarity().*/

  uint32_t OCNPolarity;   /*!< Specifies the complementary output polarity.
                               This parameter can be a value of @ref ATMR_DDL_EC_OCPOLARITY.

                               This feature can be modified afterwards using unitary function
                               @ref DDL_ATMR_OC_SetPolarity().*/


  uint32_t OCIdleState;   /*!< Specifies the ATMR Output Compare pin state during Idle state.
                               This parameter can be a value of @ref ATMR_DDL_EC_OCIDLESTATE.

                               This feature can be modified afterwards using unitary function
                               @ref DDL_ATMR_OC_SetIdleState().*/

  uint32_t OCNIdleState;  /*!< Specifies the ATMR Output Compare pin state during Idle state.
                               This parameter can be a value of @ref ATMR_DDL_EC_OCIDLESTATE.

                               This feature can be modified afterwards using unitary function
                               @ref DDL_ATMR_OC_SetIdleState().*/
} DDL_ATMR_OC_InitTypeDef;

/**
 * @brief  TMR Input Capture configuration structure definition.
 */

typedef struct
{

    uint32_t ICPolarity;    /*!< Specifies the active edge of the input signal.
                                 This parameter can be a value of @ref ATMR_DDL_EC_IC_POLARITY.

                                 This feature can be modified afterwards using unitary function
                                 @ref DDL_ATMR_IC_SetPolarity().*/

    uint32_t ICActiveInput; /*!< Specifies the input.
                                 This parameter can be a value of @ref ATMR_DDL_EC_ACTIVEINPUT.

                                 This feature can be modified afterwards using unitary function
                                 @ref DDL_ATMR_IC_SetActiveInput().*/

    uint32_t ICPrescaler;   /*!< Specifies the Input Capture Prescaler.
                                 This parameter can be a value of @ref ATMR_DDL_EC_ICPSC.

                                 This feature can be modified afterwards using unitary function
                                 @ref DDL_ATMR_IC_SetPrescaler().*/

    uint32_t ICFilter;      /*!< Specifies the input capture filter.
                                 This parameter can be a value of @ref ATMR_DDL_EC_IC_FILTER.

                                 This feature can be modified afterwards using unitary function
                                 @ref DDL_ATMR_IC_SetFilter().*/
} DDL_ATMR_IC_InitTypeDef;

/**
 * @brief  TMR Encoder interface configuration structure definition.
 */
typedef struct
{
    uint32_t EncoderMode;  /*!< Specifies the encoder resolution (x2 or x4).
                                This parameter can be a value of @ref ATMR_DDL_EC_ENCODERMODE.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_ATMR_SetEncoderMode().*/

    uint32_t IC1Polarity; /*!< Specifies the active edge of TI1 input.
                                This parameter can be a value of @ref ATMR_DDL_EC_IC_POLARITY.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_ATMR_IC_SetPolarity().*/

    uint32_t IC1ActiveInput;   /*!< Specifies the TI1 input source
                                    This parameter can be a value of @ref ATMR_DDL_EC_ACTIVEINPUT.

                                    This feature can be modified afterwards using unitary function
                                    @ref DDL_ATMR_IC_SetActiveInput().*/

    uint32_t IC1Prescaler; /*!< Specifies the TI1 input prescaler value.
                                This parameter can be a value of @ref ATMR_DDL_EC_ICPSC.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_ATMR_IC_SetPrescaler().*/

    uint32_t IC1Filter;    /*!< Specifies the TI1 input filter.
                                This parameter can be a value of @ref ATMR_DDL_EC_IC_FILTER.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_ATMR_IC_SetFilter().*/

    uint32_t IC2Polarity;  /*!< Specifies the active edge of TI2 input.
                                This parameter can be a value of @ref ATMR_DDL_EC_IC_POLARITY.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_ATMR_IC_SetPolarity().*/

    uint32_t IC2ActiveInput; /*!< Specifies the TI2 input source
                                    This parameter can be a value of @ref ATMR_DDL_EC_ACTIVEINPUT.

                                    This feature can be modified afterwards using unitary function
                                    @ref DDL_ATMR_IC_SetActiveInput().*/

    uint32_t IC2Prescaler; /*!< Specifies the TI2 input prescaler value.
                                This parameter can be a value of @ref ATMR_DDL_EC_ICPSC.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_ATMR_IC_SetPrescaler().*/

    uint32_t IC2Filter;    /*!< Specifies the TI2 input filter.
                                This parameter can be a value of @ref ATMR_DDL_EC_IC_FILTER.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_ATMR_IC_SetFilter().*/

} DDL_ATMR_ENCODER_InitTypeDef;

/**
 * @brief  TMR Hall sensor interface configuration structure definition.
 */
typedef struct
{

    uint32_t IC1Polarity; /*!< Specifies the active edge of TI1 input.
                                This parameter can be a value of @ref ATMR_DDL_EC_IC_POLARITY.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_ATMR_IC_SetPolarity().*/

    uint32_t IC1Prescaler; /*!< Specifies the TI1 input prescaler value.
                                Prescaler must be set to get a maximum counter period longer than the
                                time interval between 2 consecutive changes on the Hall inputs.
                                This parameter can be a value of @ref ATMR_DDL_EC_ICPSC.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_ATMR_IC_SetPrescaler().*/

    uint32_t IC1Filter; /*!< Specifies the TI1 input filter.
                                This parameter can be a value of
                                @ref ATMR_DDL_EC_IC_FILTER.

                                This feature can be modified afterwards using unitary function
                                @ref DDL_ATMR_IC_SetFilter().*/

    uint32_t CommutationDelay; /*!< Specifies the compare value to be loaded into the Capture Compare Register.
                                    A positive pulse (TRGO event) is generated with a programmable delay every time
                                    a change occurs on the Hall inputs.
                                    This parameter can be a number between Min_Data = 0x0000 and Max_Data = 0xFFFF.

                                    This feature can be modified afterwards using unitary function
                                    @ref DDL_ATMR_OC_SetCompareCH1().*/
} DDL_ATMR_HALLSENSOR_InitTypeDef;


/**
  * @brief  BDTR (Break and Dead Time) structure definition
  */
typedef struct
{
  uint32_t OSSRState;            /*!< Specifies the Off-State selection used in Run mode.
                                      This parameter can be a value of @ref ATMR_DDL_EC_OSSR

                                      This feature can be modified afterwards using unitary function
                                      @ref DDL_ATMR_SetOffStates() */

  uint32_t OSSIState;            /*!< Specifies the Off-State used in Idle state.
                                      This parameter can be a value of @ref ATMR_DDL_EC_OSSI

                                      This feature can be modified afterwards using unitary function
                                      @ref DDL_ATMR_SetOffStates() */

  uint32_t LockLevel;            /*!< Specifies the LOCK level parameters.
                                      This parameter can be a value of @ref ATMR_DDL_EC_LOCKLEVEL */

  uint8_t DeadTime_Rising;      /*!< Specifies the delay time between the switching-off and the
                                      switching-on of the outputs.
                                      This parameter can be a number between Min_Data = 0x00 and Max_Data = 0xFF.

                                      This feature can be modified afterwards using unitary function
                                      @ref DDL_ATMR_OC_SetDeadTime() */

  uint8_t DeadTime_Falling;      /*!< Specifies the delay time between the switching-off and the
                                      switching-on of the outputs.
                                      This parameter can be a number between Min_Data = 0x00 and Max_Data = 0xFF.

                                      This feature can be modified afterwards using unitary function
                                      @ref DDL_ATMR_OC_SetDeadTime() */

  uint16_t BreakState;           /*!< Specifies whether the ATMR Break input is enabled or not.
                                      This parameter can be a value of @ref ATMR_DDL_EC_BREAK_ENABLE

                                      This feature can be modified afterwards using unitary functions
                                      @ref DDL_ATMR_EnableBRK() or @ref DDL_ATMR_DisableBRK() */

  uint8_t BreakFilter;           /*!< This parameter can be a value of @ref ATMR_DDL_EC_BREAKFILTER */

  uint32_t BreakPolarity;        /*!< Specifies the ATMR Break Input pin polarity.
                                      This parameter can be a value of @ref ATMR_DDL_EC_BREAK_POLARITY

                                      This feature can be modified afterwards using unitary function
                                      @ref DDL_ATMR_SetBrkPolarity() */

  uint32_t BreakSource;          /*!< Specifies one additional break source (mutually exclusive).
                                      BKIN and internal events remain the default sources when break
                                      is enabled (@ref DDL_ATMR_BREAK_ENABLE).
                                      This parameter can be a value of @ref ATMR_DDL_EC_BREAKSOURCE
                                      This feature can be modified afterwards using unitary function
                                      @ref DDL_ATMR_SetBreakSource() */

  uint32_t BreakSourcePolarity;  /*!< Specifies polarity of the selected additional break source.
                                      Encoding differs from BreakPolarity (BKFT.BRKPOL).
                                      Ignored when BreakSource is @ref DDL_ATMR_BREAKSOURCE_NONE.
                                      This parameter can be a value of @ref ATMR_DDL_EC_BREAKSOURCE_POLARITY
                                      This feature can be modified afterwards using unitary function
                                      @ref DDL_ATMR_SetBreakSourcePolarity() */

  uint32_t AutomaticOutput;      /*!< Specifies whether the ATMR Automatic Output feature is enabled or not.
                                      This parameter can be a value of @ref ATMR_DDL_EC_AUTOMATICOUTPUT_ENABLE

                                      This feature can be modified afterwards using unitary functions
                                      @ref DDL_ATMR_EnableAutomaticOutput() or @ref DDL_ATMR_DisableAutomaticOutput() */
} DDL_ATMR_BDT_InitTypeDef;

/**
  * @}
  */
#endif /* USE_FULL_DDL_DRIVER */
/* Exported constants --------------------------------------------------------*/
/* Exported macro ------------------------------------------------------------*/
/** @defgroup ATMR_DDL_Exported_Constants ATMR Exported Constants
  * @{
  */

/** @defgroup ATMR_DDL_EC_CHANNEL Channel
  * @{
  */
#define DDL_ATMR_CHANNEL_CH0                    ATMR_CCEN_CC0EN               /*!< Timer input/output channel 0 */
#define DDL_ATMR_CHANNEL_CH0N                   ATMR_CCEN_CC0NEN              /*!< Timer complementary output channel 0 */
#define DDL_ATMR_CHANNEL_CH1                    ATMR_CCEN_CC1EN               /*!< Timer input/output channel 1 */
#define DDL_ATMR_CHANNEL_CH1N                   ATMR_CCEN_CC1NEN              /*!< Timer complementary output channel 1 */
#define DDL_ATMR_CHANNEL_CH2                    ATMR_CCEN_CC2EN               /*!< Timer input/output channel 2 */
#define DDL_ATMR_CHANNEL_CH2N                   ATMR_CCEN_CC2NEN              /*!< Timer complementary output channel 2 */
#define DDL_ATMR_CHANNEL_CH3                    ATMR_CCEN_CC3EN               /*!< Timer input/output channel 3 */
#define DDL_ATMR_CHANNEL_CH3N                   ATMR_CCEN_CC3NEN              /*!< Timer complementary output channel 3 */
#define DDL_ATMR_CHANNEL_CH4                    (ATMR_CCM3_CC4EN | 0xFF0000)  /*!< Timer output channel 4 */
#define DDL_ATMR_CHANNEL_CH5                    (ATMR_CCM3_CC5EN | 0xFF0000)  /*!< Timer output channel 5 */
/**
  * @}
  */

#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup ATMR_DDL_EC_OCSTATE Output Configuration State
  * @{
  */
#define DDL_ATMR_OCSTATE_DISABLE                0x00000000U      /*!< OCx is not active */
#define DDL_ATMR_OCSTATE_ENABLE                 ATMR_CCEN_CC0EN  /*!< OCx signal is output on the corresponding output pin */
/**
  * @}
  */
#endif /* USE_FULL_DDL_DRIVER */

/** @defgroup ATMR_DDL_EC_UPDATESOURCE Update Source
  * @{
  */
#define DDL_ATMR_UPDATESOURCE_REGULAR           0x00000000U        /*!< Counter overflow/underflow, Setting the UG bit or Update generation through the slave mode controller generates an update request */
#define DDL_ATMR_UPDATESOURCE_COUNTER           ATMR_CTRL1_URSSEL  /*!< Only counter overflow/underflow generates an update request */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_ONEPULSEMODE One Pulse Mode
  * @{
  */
#define DDL_ATMR_ONEPULSEMODE_SINGLE            ATMR_CTRL1_SPMEN  /*!< Counter stops counting at the next update event */
#define DDL_ATMR_ONEPULSEMODE_REPETITIVE        0x00000000U       /*!< Counter is not stopped at update event */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_COUNTERMODE Counter Mode
  * @{
  */
#define DDL_ATMR_COUNTERMODE_UP                 0x00000000U          /*!< Counter used as upcounter */
#define DDL_ATMR_COUNTERMODE_DOWN               ATMR_CTRL1_CNTDIR    /*!< Counter used as downcounter */
#define DDL_ATMR_COUNTERMODE_CENTER_DOWN        ATMR_CTRL1_CAMSEL_0  /*!< The counter counts up and down alternatively. Output compare interrupt flags of output channels  are set only when the counter is counting down. */
#define DDL_ATMR_COUNTERMODE_CENTER_UP          ATMR_CTRL1_CAMSEL_1  /*!< The counter counts up and down alternatively. Output compare interrupt flags of output channels  are set only when the counter is counting up */
#define DDL_ATMR_COUNTERMODE_CENTER_UP_DOWN     ATMR_CTRL1_CAMSEL    /*!< The counter counts up and down alternatively. Output compare interrupt flags of output channels  are set only when the counter is counting up or down. */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_COUNTERDIRECTION Counter Direction
  * @{
  */
#define DDL_ATMR_COUNTERDIRECTION_UP            0x00000000U        /*!< Timer counter counts up */
#define DDL_ATMR_COUNTERDIRECTION_DOWN          ATMR_CTRL1_CNTDIR  /*!< Timer counter counts down */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_CLOCKDIVISION Clock Division
  * @{
  */
#define DDL_ATMR_CLOCKDIVISION_DIV1             0x00000000U          /*!< tDTS=tCK_INT */
#define DDL_ATMR_CLOCKDIVISION_DIV2             ATMR_CTRL1_CLKDIV_0  /*!< tDTS=2*tCK_INT */
#define DDL_ATMR_CLOCKDIVISION_DIV4             ATMR_CTRL1_CLKDIV_1  /*!< tDTS=4*tCK_INT */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_CCUPDATESOURCE Capture Compare  Update Source
  * @{
  */
#define DDL_ATMR_CCUPDATESOURCE_COMG_ONLY       0x00000000U        /*!< Capture/compare control bits are updated by setting the COMG bit only */
#define DDL_ATMR_CCUPDATESOURCE_COMG_AND_TRGI   ATMR_CTRL2_CCUSEL  /*!< Capture/compare control bits are updated by setting the COMG bit or when a rising edge occurs on trigger input (TRGI) */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_CCDMAREQUEST Capture Compare DMA Request
  * @{
  */
#define DDL_ATMR_CCDMAREQUEST_CC                0x00000000U        /*!< When CCx event occurs, send capture/compare DMA Request    */
#define DDL_ATMR_CCDMAREQUEST_UPDATE            ATMR_CTRL2_CCDSEL  /*!< When update event occurs, send capture/compare DMA Request */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_OCIDLESTATE Output Configuration Idle State
  * @{
  */
#define DDL_ATMR_OCIDLESTATE_LOW                0x00000000U        /*!<OCx=0 (after a dead-time if OC is implemented) when MOE=0 */
#define DDL_ATMR_OCIDLESTATE_HIGH               ATMR_CTRL2_OC0OIS  /*!<OCx=1 (after a dead-time if OC is implemented) when MOE=0 */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_TRGO Trigger Output Signal
  * @{
  */
#define DDL_ATMR_TRGO0                          0x00000000U
#define DDL_ATMR_TRGO1                          0x00040000U
#define DDL_ATMR_TRGO2                          0x00040008U
/**
  * @}
  */
/** @defgroup ATMR_DDL_EC_TRGO Trigger Output
  * @{
  */
#define DDL_ATMR_TRGO_RESET                     0x00000000U                                                     /*!< UG bit from the ATMR_CEG register is used as trigger output */
#define DDL_ATMR_TRGO_ENABLE                    ATMR_CTRL3_MMSEL_0                                              /*!< Counter Enable signal (CNT_EN) is used as trigger output */
#define DDL_ATMR_TRGO_UPDATE                    ATMR_CTRL3_MMSEL_1                                              /*!< Update event is used as trigger output */
#define DDL_ATMR_TRGO_CC0IF                     (ATMR_CTRL3_MMSEL_1                      | ATMR_CTRL3_MMSEL_0)  /*!< CC0 capture or a compare match is used as trigger output */
#define DDL_ATMR_TRGO_OC0REF                    ATMR_CTRL3_MMSEL_2                                              /*!< OC0REF signal is used as trigger output */
#define DDL_ATMR_TRGO_OC1REF                    (ATMR_CTRL3_MMSEL_2                      | ATMR_CTRL3_MMSEL_0)  /*!< OC1REF signal is used as trigger output */
#define DDL_ATMR_TRGO_OC2REF                    (ATMR_CTRL3_MMSEL_2                      | ATMR_CTRL3_MMSEL_1)  /*!< OC2REF signal is used as trigger output */
#define DDL_ATMR_TRGO_OC4REF                    (ATMR_CTRL3_MMSEL_2 | ATMR_CTRL3_MMSEL_1 | ATMR_CTRL3_MMSEL_0)  /*!< OC4REF signal is used as trigger output */
#define DDL_ATMR_TRGO_SZE_SPE                   ATMR_CTRL3_MMSEL_3                                              /*!< MMSZE and MMSPE signal are used as trigger output */
#define DDL_ATMR_TRGO_OC5REF                    (ATMR_CTRL3_MMSEL_3                      | ATMR_CTRL3_MMSEL_0)  /*!< OC5REF signal is used as trigger output */
#define DDL_ATMR_TRGO_OC4UP_OC4DOWN             (ATMR_CTRL3_MMSEL_3                      | ATMR_CTRL3_MMSEL_1)  /*!< OC4REF up edge signal and OC4REF down edge signal are used as trigger output */
#define DDL_ATMR_TRGO_OC5UP_OC5DOWN             (ATMR_CTRL3_MMSEL_3 | ATMR_CTRL3_MMSEL_1 | ATMR_CTRL3_MMSEL_0)  /*!< OC5REF up edge signal and OC5REF down edge signal are used as trigger output */
#define DDL_ATMR_TRGO_OC4UP_OC5UP               (ATMR_CTRL3_MMSEL_3                      | ATMR_CTRL3_MMSEL_2)  /*!< OC4REF up edge signal and OC5REF up edge signal are used as trigger output */
#define DDL_ATMR_TRGO_OC4DOWN_OC5DOWN           (ATMR_CTRL3_MMSEL_3 | ATMR_CTRL3_MMSEL_2 | ATMR_CTRL3_MMSEL_0)  /*!< OC4REF down edge signal and OC5REF down edge signal are used as trigger output */
#define DDL_ATMR_TRGO_OC4UP_OC5DOWN             (ATMR_CTRL3_MMSEL_3 | ATMR_CTRL3_MMSEL_2 | ATMR_CTRL3_MMSEL_1)  /*!< OC4REF up edge signal and OC5REF down edge signal are used as trigger output */
#define DDL_ATMR_TRGO_OC4DOWN_OC5UP             ATMR_CTRL3_MMSEL                                                /*!< OC4REF down edge signal and OC5REF up edge signal are used as trigger output */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_PWM_ASYMMETRIC_OUTPUT_MODE PWM asymmetric output mode
  * @{
  */
#define DDL_ATMR_PWMASYMMETRIC_OC0              ATMR_CTRL3_OC0AEN  /*!< Channel 0 asymmetric PWM output mode */
#define DDL_ATMR_PWMASYMMETRIC_OC1              ATMR_CTRL3_OC1AEN  /*!< Channel 1 asymmetric PWM output mode */
#define DDL_ATMR_PWMASYMMETRIC_OC2              ATMR_CTRL3_OC2AEN  /*!< Channel 2 asymmetric PWM output mode */
#define DDL_ATMR_PWMASYMMETRIC_OC3              ATMR_CTRL3_OC3AEN  /*!< Channel 3 asymmetric PWM output mode */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_INDEPENDENT_OUTPUT_MODE Independent output mode
  * @{
  */
#define DDL_ATMR_INDEPENDENT_OC0                ATMR_CTRL3_OC0SM  /*!< Channel 0 independent output mode */
#define DDL_ATMR_INDEPENDENT_OC1                ATMR_CTRL3_OC1SM  /*!< Channel 1 independent output mode */
#define DDL_ATMR_INDEPENDENT_OC2                ATMR_CTRL3_OC2SM  /*!< Channel 2 independent output mode */
#define DDL_ATMR_INDEPENDENT_OC3                ATMR_CTRL3_OC3SM  /*!< Channel 3 independent output mode */
/**
  * @}
  */


/** @defgroup ATMR_DDL_EC_SLAVEMODE Slave Mode
  * @{
  */
#define DDL_ATMR_SLAVEMODE_DISABLED             0x00000000U                                                           /*!< Slave mode disabled */
#define DDL_ATMR_SLAVEMODE_RESET                ATMR_SMCTRL_SMFSEL_2                                                  /*!< Reset Mode - Rising edge of the selected trigger input (TRGI) reinitializes the counter */
#define DDL_ATMR_SLAVEMODE_GATED                (ATMR_SMCTRL_SMFSEL_2                        | ATMR_SMCTRL_SMFSEL_0)  /*!< Gated Mode - The counter clock is enabled when the trigger input (TRGI) is high */
#define DDL_ATMR_SLAVEMODE_TRIGGER              (ATMR_SMCTRL_SMFSEL_2                        | ATMR_SMCTRL_SMFSEL_1)  /*!< Trigger Mode - The counter starts at a rising edge of the trigger TRGI */
#define DDL_ATMR_SLAVEMODE_EXTERNAL1            (ATMR_SMCTRL_SMFSEL_2 | ATMR_SMCTRL_SMFSEL_1 | ATMR_SMCTRL_SMFSEL_0)  /*!< External clock mode 1: TRGI rising edges clock the counter */
/**
  * @}
  */


/** @defgroup ATMR_DDL_EC_OCREF_CLEAR_SOURCE OCREF Clear Source
  * @{
  */
#define DDL_ATMR_OCREF_CLEAR_SOURCE_COMP        0x00000000U
#define DDL_ATMR_OCREF_CLEAR_SOURCE_ETRF        ATMR_SMCTRL_OCCSEL
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_TS Trigger Selection
 * @{
 */
#define DDL_ATMR_TS_ITR0                        0x00000000U                                    /*!< Internal Trigger 0 (ITR0) is used as trigger input */
#define DDL_ATMR_TS_ITR1                                               ATMR_SMCTRL_TRGSEL_0    /*!< Internal Trigger 1 (ITR1) is used as trigger input */
#define DDL_ATMR_TS_ITR2                        ATMR_SMCTRL_TRGSEL_1                           /*!< Internal Trigger 2 (ITR2) is used as trigger input */
#define DDL_ATMR_TS_ITR3                        (ATMR_SMCTRL_TRGSEL_1 | ATMR_SMCTRL_TRGSEL_0)  /*!< Internal Trigger 3 (ITR3) is used as trigger input */
#define DDL_ATMR_TS_TI0F_ED                     ATMR_SMCTRL_TRGSEL_2                           /*!< TI0 Edge Detector (TI0F_ED) is used as trigger input */
#define DDL_ATMR_TS_TI0FP1                      (ATMR_SMCTRL_TRGSEL_2 | ATMR_SMCTRL_TRGSEL_0)  /*!< Filtered Timer Input 1 (TI0FP1) is used as trigger input */
#define DDL_ATMR_TS_TI1FP2                      (ATMR_SMCTRL_TRGSEL_2 | ATMR_SMCTRL_TRGSEL_1)  /*!< Filtered Timer Input 2 (TI1FP2) is used as trigger input */
#define DDL_ATMR_TS_ETRF                        ATMR_SMCTRL_TRGSEL                             /*!< Filtered external Trigger (ETRF) is used as trigger input */
/**
 * @}
 */

/** @defgroup ATMR_DDL_EC_ETR_POLARITY External Trigger Polarity
  * @{
  */
#define DDL_ATMR_ETR_POLARITY_NONINVERTED       0x00000000U        /*!< ETR is non-inverted, active at high level or rising edge */
#define DDL_ATMR_ETR_POLARITY_INVERTED          ATMR_SMCTRL_ETPOL  /*!< ETR is inverted, active at low level or falling edge */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_ETR_PRESCALER External Trigger Prescaler
  * @{
  */
#define DDL_ATMR_ETR_PRESCALER_DIV1             0x00000000U           /*!< ETR prescaler OFF */
#define DDL_ATMR_ETR_PRESCALER_DIV2             ATMR_SMCTRL_ETPCFG_0  /*!< ETR frequency is divided by 2 */
#define DDL_ATMR_ETR_PRESCALER_DIV4             ATMR_SMCTRL_ETPCFG_1  /*!< ETR frequency is divided by 4 */
#define DDL_ATMR_ETR_PRESCALER_DIV8             ATMR_SMCTRL_ETPCFG    /*!< ETR frequency is divided by 8 */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_ETR_FILTER External Trigger Filter
  * @{
  */
#define DDL_ATMR_ETR_FILTER_FDIV1               0x00000000U                                                           /*!< No filter, sampling is done at fDTS */
#define DDL_ATMR_ETR_FILTER_FDIV1_N2            ATMR_SMCTRL_ETFCFG_0                                                  /*!< fSAMPLING=fCK_INT, N=2 */
#define DDL_ATMR_ETR_FILTER_FDIV1_N4            ATMR_SMCTRL_ETFCFG_1                                                  /*!< fSAMPLING=fCK_INT, N=4 */
#define DDL_ATMR_ETR_FILTER_FDIV1_N8            (ATMR_SMCTRL_ETFCFG_1                        | ATMR_SMCTRL_ETFCFG_0)  /*!< fSAMPLING=fCK_INT, N=8 */
#define DDL_ATMR_ETR_FILTER_FDIV2_N6            ATMR_SMCTRL_ETFCFG_2                                                  /*!< fSAMPLING=fDTS/2, N=6 */
#define DDL_ATMR_ETR_FILTER_FDIV2_N8            (ATMR_SMCTRL_ETFCFG_2                        | ATMR_SMCTRL_ETFCFG_0)  /*!< fSAMPLING=fDTS/2, N=8 */
#define DDL_ATMR_ETR_FILTER_FDIV4_N6            (ATMR_SMCTRL_ETFCFG_2                        | ATMR_SMCTRL_ETFCFG_1)  /*!< fSAMPLING=fDTS/4, N=6 */
#define DDL_ATMR_ETR_FILTER_FDIV4_N8            (ATMR_SMCTRL_ETFCFG_2 | ATMR_SMCTRL_ETFCFG_1 | ATMR_SMCTRL_ETFCFG_0)  /*!< fSAMPLING=fDTS/4, N=8 */
#define DDL_ATMR_ETR_FILTER_FDIV8_N6            ATMR_SMCTRL_ETFCFG_3                                                  /*!< fSAMPLING=fDTS/8, N=6 */
#define DDL_ATMR_ETR_FILTER_FDIV8_N8            (ATMR_SMCTRL_ETFCFG_3                        | ATMR_SMCTRL_ETFCFG_0)  /*!< fSAMPLING=fDTS/8, N=8 */
#define DDL_ATMR_ETR_FILTER_FDIV16_N5           (ATMR_SMCTRL_ETFCFG_3                        | ATMR_SMCTRL_ETFCFG_1)  /*!< fSAMPLING=fDTS/16, N=5 */
#define DDL_ATMR_ETR_FILTER_FDIV16_N6           (ATMR_SMCTRL_ETFCFG_3 | ATMR_SMCTRL_ETFCFG_1 | ATMR_SMCTRL_ETFCFG_0)  /*!< fSAMPLING=fDTS/16, N=6 */
#define DDL_ATMR_ETR_FILTER_FDIV16_N8           (ATMR_SMCTRL_ETFCFG_3                        | ATMR_SMCTRL_ETFCFG_2)  /*!< fSAMPLING=fDTS/16, N=8 */
#define DDL_ATMR_ETR_FILTER_FDIV32_N5           (ATMR_SMCTRL_ETFCFG_3 | ATMR_SMCTRL_ETFCFG_2 | ATMR_SMCTRL_ETFCFG_0)  /*!< fSAMPLING=fDTS/32, N=5 */
#define DDL_ATMR_ETR_FILTER_FDIV32_N6           (ATMR_SMCTRL_ETFCFG_3 | ATMR_SMCTRL_ETFCFG_2 | ATMR_SMCTRL_ETFCFG_1)  /*!< fSAMPLING=fDTS/32, N=6 */
#define DDL_ATMR_ETR_FILTER_FDIV32_N8           ATMR_SMCTRL_ETFCFG                                                    /*!< fSAMPLING=fDTS/32, N=8 */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_CLOCKSOURCE Clock Source
 * @{
 */
#define DDL_ATMR_CLOCKSOURCE_INTERNAL           0x00000000U         /*!< The timer is clocked by the internal clock provided from the RCC */
#define DDL_ATMR_CLOCKSOURCE_EXT_MODE1          ATMR_SMCTRL_SMFSEL  /*!< Counter counts at each rising or falling edge on a selected input */
#define DDL_ATMR_CLOCKSOURCE_EXT_MODE2          ATMR_SMCTRL_ECEN    /*!< Counter counts at each rising or falling edge on the external trigger input ETR */
/**
 * @}
 */

/** @defgroup ATMR_DDL_EC_ENCODERMODE Encoder Mode
 * @{
 */
#define DDL_ATMR_ENCODERMODE_X2_TI1             ATMR_SMCTRL_SMFSEL_0                           /*!< Quadrature encoder mode 1, x2 mode - counter counts on TI1FP2 edges, direction from TI0FP1 level */
#define DDL_ATMR_ENCODERMODE_X2_TI2             ATMR_SMCTRL_SMFSEL_1                           /*!< Quadrature encoder mode 2, x2 mode - counter counts on TI0FP1 edges, direction from TI1FP2 level */
#define DDL_ATMR_ENCODERMODE_X4_TI12            (ATMR_SMCTRL_SMFSEL_1 | ATMR_SMCTRL_SMFSEL_0)  /*!< Quadrature encoder mode 3, x4 mode - counter counts on both TI0FP1 and TI1FP2 edges, direction from the other input level */
/**
 * @}
 */


/** @defgroup ATMR_DDL_EC_OCPOLARITY Output Configuration Polarity
 * @{
 */
#define DDL_ATMR_OCPOLARITY_HIGH                0x00000000U       /*!< OCxactive high */
#define DDL_ATMR_OCPOLARITY_LOW                 ATMR_CCEN_CC0POL  /*!< OCxactive low */
/**
 * @}
 */


/** @defgroup ATMR_DDL_EC_OCMODE Output Configuration Mode
 * @{
 */
#define DDL_ATMR_OCMODE_FROZEN                  0x00000000U                                /*!<  Compare of ATMRx_CCy vs ATMRx_CNT has no effect on OCyREF */
#define DDL_ATMR_OCMODE_ACTIVE                                       ATMR_CCM1_OC0MOD_0    /*!< OCyREF is forced high on compare match */
#define DDL_ATMR_OCMODE_INACTIVE                ATMR_CCM1_OC0MOD_1                         /*!< OCyREF is forced low on compare match */
#define DDL_ATMR_OCMODE_TOGGLE                  (ATMR_CCM1_OC0MOD_1 | ATMR_CCM1_OC0MOD_0)  /*!< OCyREF toggles on compare match */
#define DDL_ATMR_OCMODE_FORCED_INACTIVE         ATMR_CCM1_OC0MOD_2                         /*!< OCyREF is forced low */
#define DDL_ATMR_OCMODE_FORCED_ACTIVE           (ATMR_CCM1_OC0MOD_2 | ATMR_CCM1_OC0MOD_0)  /*!< OCyREF is forced high */
#define DDL_ATMR_OCMODE_PWM1                    (ATMR_CCM1_OC0MOD_2 | ATMR_CCM1_OC0MOD_1)  /*!< In upcounting, active while CNT<CCy; down: inactive while CNT>CCy */
#define DDL_ATMR_OCMODE_PWM2                    ATMR_CCM1_OC0MOD                           /*!< In upcounting, inactive while CNT<CCy; down: active while CNT>CCy */
/**
 * @}
 */

/** @defgroup ATMR_DDL_EC_ACTIVEINPUT Active Input Selection
 * @{
 */
#define DDL_ATMR_ACTIVEINPUT_DIRECTTI           (ATMR_CCM1_CC0SEL_0 << 16U)  /*!< ICx is mapped on TIx */
#define DDL_ATMR_ACTIVEINPUT_INDIRECTTI         (ATMR_CCM1_CC0SEL_1 << 16U)  /*!< ICx is mapped on TIy */
#define DDL_ATMR_ACTIVEINPUT_TRC                (ATMR_CCM1_CC0SEL << 16U)    /*!< ICx is mapped on TRC */
/**
 * @}
 */

/** @defgroup ATMR_DDL_EC_ICPSC Input Configuration Prescaler
 * @{
 */
#define DDL_ATMR_ICPSC_DIV1                     0x00000000U                  /*!< No prescaler, capture is done each time an edge is detected on the capture input */
#define DDL_ATMR_ICPSC_DIV2                     (ATMR_CCM1_IC0PSC_0 << 16U)  /*!< Capture is done once every 2 events */
#define DDL_ATMR_ICPSC_DIV4                     (ATMR_CCM1_IC0PSC_1 << 16U)  /*!< Capture is done once every 4 events */
#define DDL_ATMR_ICPSC_DIV8                     (ATMR_CCM1_IC0PSC << 16U)    /*!< Capture is done once every 8 events */
/**
 * @}
 */

/** @defgroup ATMR_DDL_EC_IC_FILTER Input Configuration Filter
 * @{
 */
#define DDL_ATMR_IC_FILTER_FDIV1                0x00000000U                                                        /*!< No filter, sampling is done at fDTS */
#define DDL_ATMR_IC_FILTER_FDIV1_N2             (ATMR_CCM1_IC0F_0 << 16U)                                          /*!< fSAMPLING=fCK_INT, N=2 */
#define DDL_ATMR_IC_FILTER_FDIV1_N4             (ATMR_CCM1_IC0F_1 << 16U)                                          /*!< fSAMPLING=fCK_INT, N=4 */
#define DDL_ATMR_IC_FILTER_FDIV1_N8             ((ATMR_CCM1_IC0F_1 | ATMR_CCM1_IC0F_0) << 16U)                     /*!< fSAMPLING=fCK_INT, N=8 */
#define DDL_ATMR_IC_FILTER_FDIV2_N6             (ATMR_CCM1_IC0F_2 << 16U)                                          /*!< fSAMPLING=fDTS/2, N=6 */
#define DDL_ATMR_IC_FILTER_FDIV2_N8             ((ATMR_CCM1_IC0F_2 | ATMR_CCM1_IC0F_0) << 16U)                     /*!< fSAMPLING=fDTS/2, N=8 */
#define DDL_ATMR_IC_FILTER_FDIV4_N6             ((ATMR_CCM1_IC0F_2 | ATMR_CCM1_IC0F_1) << 16U)                     /*!< fSAMPLING=fDTS/4, N=6 */
#define DDL_ATMR_IC_FILTER_FDIV4_N8             ((ATMR_CCM1_IC0F_2 | ATMR_CCM1_IC0F_1 | ATMR_CCM1_IC0F_0) << 16U)  /*!< fSAMPLING=fDTS/4, N=8 */
#define DDL_ATMR_IC_FILTER_FDIV8_N6             (ATMR_CCM1_IC0F_3 << 16U)                                          /*!< fSAMPLING=fDTS/8, N=6 */
#define DDL_ATMR_IC_FILTER_FDIV8_N8             ((ATMR_CCM1_IC0F_3 | ATMR_CCM1_IC0F_0) << 16U)                     /*!< fSAMPLING=fDTS/8, N=8 */
#define DDL_ATMR_IC_FILTER_FDIV16_N5            ((ATMR_CCM1_IC0F_3 | ATMR_CCM1_IC0F_1) << 16U)                     /*!< fSAMPLING=fDTS/16, N=5 */
#define DDL_ATMR_IC_FILTER_FDIV16_N6            ((ATMR_CCM1_IC0F_3 | ATMR_CCM1_IC0F_1 | ATMR_CCM1_IC0F_0) << 16U)  /*!< fSAMPLING=fDTS/16, N=6 */
#define DDL_ATMR_IC_FILTER_FDIV16_N8            ((ATMR_CCM1_IC0F_3 | ATMR_CCM1_IC0F_2) << 16U)                     /*!< fSAMPLING=fDTS/16, N=8 */
#define DDL_ATMR_IC_FILTER_FDIV32_N5            ((ATMR_CCM1_IC0F_3 | ATMR_CCM1_IC0F_2 | ATMR_CCM1_IC0F_0) << 16U)  /*!< fSAMPLING=fDTS/32, N=5 */
#define DDL_ATMR_IC_FILTER_FDIV32_N6            ((ATMR_CCM1_IC0F_3 | ATMR_CCM1_IC0F_2 | ATMR_CCM1_IC0F_1) << 16U)  /*!< fSAMPLING=fDTS/32, N=6 */
#define DDL_ATMR_IC_FILTER_FDIV32_N8            (ATMR_CCM1_IC0F << 16U)                                            /*!< fSAMPLING=fDTS/32, N=8 */
/**
 * @}
 */

/** @defgroup ATMR_DDL_EC_IC_POLARITY Input Configuration Polarity
 * @{
 */
#define DDL_ATMR_IC_POLARITY_RISING             0x00000000U                             /*!< The circuit is sensitive to TIxFPx rising edge, TIxFPx is not inverted */
#define DDL_ATMR_IC_POLARITY_FALLING            ATMR_CCEN_CC0POL                        /*!< The circuit is sensitive to TIxFPx falling edge, TIxFPx is inverted */
#define DDL_ATMR_IC_POLARITY_BOTHEDGE           (ATMR_CCEN_CC0POL | ATMR_CCEN_CC0NPOL)  /*!< The circuit is sensitive to TIxFPx rising and falling edge, TIxFPx is not inverted */
/**
 * @}
 */

/** @defgroup ATMR_DDL_EC_DEADTIME_EDGE Dead time edge
 * @{
 */
#define DDL_ATMR_DEADTIME_RISING                0
#define DDL_ATMR_DEADTIME_FALLING               8
/**
 * @}
 */

/** @defgroup ATMR_DDL_EC_BREAK_ENABLE Break Enable
  * @{
  */
#define DDL_ATMR_BREAK_DISABLE                  0x00000000U     /*!< Break function disabled */
#define DDL_ATMR_BREAK_ENABLE                   ATMR_BDT_BRKEN  /*!< Break function enabled */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_AUTOMATICOUTPUT_ENABLE Automatic output enable
  * @{
  */
#define DDL_ATMR_AUTOMATICOUTPUT_DISABLE        0x00000000U    /*!< MOE can be set only by software */
#define DDL_ATMR_AUTOMATICOUTPUT_ENABLE         ATMR_BDT_AOEN  /*!< MOE can be set by software or automatically at the next update event */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_BREAKFILTER Break filter
 * @{
 */
#define DDL_ATMR_BREAKFILTER_NONE               0
#define DDL_ATMR_BREAKFILTER_DIV1_N2            ATMR_BKFT_BKF_0
#define DDL_ATMR_BREAKFILTER_DIV1_N4            ATMR_BKFT_BKF_1
#define DDL_ATMR_BREAKFILTER_DIV1_N8            (ATMR_BKFT_BKF_1 | ATMR_BKFT_BKF_0)
#define DDL_ATMR_BREAKFILTER_DIV2_N6            ATMR_BKFT_BKF_2
#define DDL_ATMR_BREAKFILTER_DIV2_N8            (ATMR_BKFT_BKF_2 | ATMR_BKFT_BKF_0)
#define DDL_ATMR_BREAKFILTER_DIV4_N6            (ATMR_BKFT_BKF_2 | ATMR_BKFT_BKF_1)
#define DDL_ATMR_BREAKFILTER_DIV4_N8            (ATMR_BKFT_BKF_2 | ATMR_BKFT_BKF_1 | ATMR_BKFT_BKF_0)
#define DDL_ATMR_BREAKFILTER_DIV8_N6            ATMR_BKFT_BKF_3
#define DDL_ATMR_BREAKFILTER_DIV8_N8            (ATMR_BKFT_BKF_3 | ATMR_BKFT_BKF_0)
#define DDL_ATMR_BREAKFILTER_DIV16_N5           (ATMR_BKFT_BKF_3 | ATMR_BKFT_BKF_1)
#define DDL_ATMR_BREAKFILTER_DIV16_N6           (ATMR_BKFT_BKF_3 | ATMR_BKFT_BKF_1 | ATMR_BKFT_BKF_0)
#define DDL_ATMR_BREAKFILTER_DIV16_N8           (ATMR_BKFT_BKF_3 | ATMR_BKFT_BKF_2)
#define DDL_ATMR_BREAKFILTER_DIV32_N5           (ATMR_BKFT_BKF_3 | ATMR_BKFT_BKF_2 | ATMR_BKFT_BKF_0)
#define DDL_ATMR_BREAKFILTER_DIV32_N6           (ATMR_BKFT_BKF_3 | ATMR_BKFT_BKF_2 | ATMR_BKFT_BKF_1)
#define DDL_ATMR_BREAKFILTER_DIV32_N8           ATMR_BKFT_BKF
/**
 * @}
 */

/** @defgroup ATMR_DDL_EC_BREAK_POLARITY break polarity
  * @{
  */
#define DDL_ATMR_BREAK_POLARITY_LOW             0x00000000U       /*!< Break input BRK is active low */
#define DDL_ATMR_BREAK_POLARITY_HIGH            ATMR_BKFT_BRKPOL  /*!< Break input BRK is active high */
/**
  * @}
  */


/** @defgroup ATMR_DDL_EC_BREAKSOURCE Break source (additional, mutually exclusive)
  * @{
  */
#define DDL_ATMR_BREAKSOURCE_NONE               0x00000000U                  /*!< No additional break source */
#define DDL_ATMR_BREAKSOURCE_COMP0              ATMR_COMPCTRL_COMP0_BRK_SEL    /*!< COMP0 as additional break source */
#define DDL_ATMR_BREAKSOURCE_COMP1              ATMR_COMPCTRL_COMP1_BRK_SEL    /*!< COMP1 as additional break source */
#define DDL_ATMR_BREAKSOURCE_COMP2              ATMR_COMPCTRL_COMP2_BRK_SEL    /*!< COMP2 as additional break source */
#define DDL_ATMR_BREAKSOURCE_COMP3              ATMR_COMPCTRL_COMP3_BRK_SEL    /*!< COMP3 as additional break source */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_BREAKSOURCE_POLARITY Additional break source polarity
  * @{
  */
#define DDL_ATMR_BREAKSOURCE_POLARITY_LOW      0x00000000U                  /*!< Additional break source active low (CMPx_BRK_POL = 0) */
#define DDL_ATMR_BREAKSOURCE_POLARITY_HIGH     ATMR_COMPCTRL_COMP0_BRK_POL    /*!< Additional break source active high (CMPx_BRK_POL = 1) */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_OCREFCLEARSRC OCREF clear source from comparator (mutually exclusive)
  * @{
  */
#define DDL_ATMR_OCREFCLEARSRC_NONE             0x00000000U                  /*!< No comparator OCREF clear source */
#define DDL_ATMR_OCREFCLEARSRC_COMP0            ATMR_COMPCTRL_COMP0_CLR_SEL    /*!< COMP0 as OCREF clear source */
#define DDL_ATMR_OCREFCLEARSRC_COMP1            ATMR_COMPCTRL_COMP1_CLR_SEL    /*!< COMP1 as OCREF clear source */
#define DDL_ATMR_OCREFCLEARSRC_COMP2            ATMR_COMPCTRL_COMP2_CLR_SEL    /*!< COMP2 as OCREF clear source */
#define DDL_ATMR_OCREFCLEARSRC_COMP3            ATMR_COMPCTRL_COMP3_CLR_SEL    /*!< COMP3 as OCREF clear source */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_OCREFCLEARSRC_POLARITY OCREF clear source polarity
  * @{
  */
#define DDL_ATMR_OCREFCLEARSRC_POLARITY_HIGH    0x00000000U                  /*!< OCREF clear source active high */
#define DDL_ATMR_OCREFCLEARSRC_POLARITY_LOW     ATMR_COMPCTRL_COMP0_CLR_POL    /*!< OCREF clear source active low */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_LOCKLEVEL Lock Level
  * @{
  */
#define DDL_ATMR_LOCKLEVEL_OFF                  0x00000000U         /*!< LOCK OFF - No bit is write protected */
#define DDL_ATMR_LOCKLEVEL_1                    ATMR_BDT_LOCKCFG_0  /*!< LOCK Level 1 */
#define DDL_ATMR_LOCKLEVEL_2                    ATMR_BDT_LOCKCFG_1  /*!< LOCK Level 2 */
#define DDL_ATMR_LOCKLEVEL_3                    ATMR_BDT_LOCKCFG    /*!< LOCK Level 3 */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_OSSI OSSI
  * @{
  */
#define DDL_ATMR_OSSI_DISABLE                   0x00000000U    /*!< When inactive, OCx/OCxN outputs are disabled */
#define DDL_ATMR_OSSI_ENABLE                    ATMR_BDT_IMOS  /*!< When inactive, OxC/OCxN outputs are first forced with their inactive level then forced to their idle level after the deadtime */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_OSSR OSSR
  * @{
  */
#define DDL_ATMR_OSSR_DISABLE                   0x00000000U    /*!< When inactive, OCx/OCxN outputs are disabled */
#define DDL_ATMR_OSSR_ENABLE                    ATMR_BDT_RMOS  /*!< When inactive, OC/OCN outputs are enabled with their inactive level as soon as CCxE=1 or CCxNE=1 */
/**
  * @}
  */


/** @defgroup ATMR_DDL_EC_DMABURST_BASEADDR DMA Burst Base Address
 * @{
 */
#define DDL_ATMR_DMABURST_BASEADDR_CTRL1        0x00000000U
#define DDL_ATMR_DMABURST_BASEADDR_CTRL2        ATMR_DCTRL_DBADDR_0
#define DDL_ATMR_DMABURST_BASEADDR_CTRL3        ATMR_DCTRL_DBADDR_1
#define DDL_ATMR_DMABURST_BASEADDR_CTRL4        (ATMR_DCTRL_DBADDR_1 | ATMR_DCTRL_DBADDR_0)
#define DDL_ATMR_DMABURST_BASEADDR_SMCTRL       ATMR_DCTRL_DBADDR_2
#define DDL_ATMR_DMABURST_BASEADDR_DIEN         (ATMR_DCTRL_DBADDR_2 | ATMR_DCTRL_DBADDR_0)
#define DDL_ATMR_DMABURST_BASEADDR_STS          (ATMR_DCTRL_DBADDR_2 | ATMR_DCTRL_DBADDR_1)
#define DDL_ATMR_DMABURST_BASEADDR_CEG          (ATMR_DCTRL_DBADDR_2 | ATMR_DCTRL_DBADDR_1 | ATMR_DCTRL_DBADDR_0)
#define DDL_ATMR_DMABURST_BASEADDR_CCM1         ATMR_DCTRL_DBADDR_3
#define DDL_ATMR_DMABURST_BASEADDR_CCM2         (ATMR_DCTRL_DBADDR_3 | ATMR_DCTRL_DBADDR_0)
#define DDL_ATMR_DMABURST_BASEADDR_CCM3         (ATMR_DCTRL_DBADDR_3 | ATMR_DCTRL_DBADDR_1)
#define DDL_ATMR_DMABURST_BASEADDR_CCEN         (ATMR_DCTRL_DBADDR_3 | ATMR_DCTRL_DBADDR_1 | ATMR_DCTRL_DBADDR_0)
#define DDL_ATMR_DMABURST_BASEADDR_CNT          (ATMR_DCTRL_DBADDR_3 | ATMR_DCTRL_DBADDR_2)
#define DDL_ATMR_DMABURST_BASEADDR_PSC          (ATMR_DCTRL_DBADDR_3 | ATMR_DCTRL_DBADDR_2 | ATMR_DCTRL_DBADDR_0)
#define DDL_ATMR_DMABURST_BASEADDR_AUTORLD      (ATMR_DCTRL_DBADDR_3 | ATMR_DCTRL_DBADDR_2 | ATMR_DCTRL_DBADDR_1)
#define DDL_ATMR_DMABURST_BASEADDR_REPCNT       (ATMR_DCTRL_DBADDR_3 | ATMR_DCTRL_DBADDR_2 | ATMR_DCTRL_DBADDR_1 | ATMR_DCTRL_DBADDR_0)
#define DDL_ATMR_DMABURST_BASEADDR_CC0          ATMR_DCTRL_DBADDR_4
#define DDL_ATMR_DMABURST_BASEADDR_CC1          (ATMR_DCTRL_DBADDR_4 | ATMR_DCTRL_DBADDR_0)
#define DDL_ATMR_DMABURST_BASEADDR_CC2          (ATMR_DCTRL_DBADDR_4 | ATMR_DCTRL_DBADDR_1)
#define DDL_ATMR_DMABURST_BASEADDR_CC3          (ATMR_DCTRL_DBADDR_4 | ATMR_DCTRL_DBADDR_1 | ATMR_DCTRL_DBADDR_0)
#define DDL_ATMR_DMABURST_BASEADDR_CC0C         (ATMR_DCTRL_DBADDR_4 | ATMR_DCTRL_DBADDR_2)
#define DDL_ATMR_DMABURST_BASEADDR_CC1C         (ATMR_DCTRL_DBADDR_4 | ATMR_DCTRL_DBADDR_2 | ATMR_DCTRL_DBADDR_0)
#define DDL_ATMR_DMABURST_BASEADDR_CC2C         (ATMR_DCTRL_DBADDR_4 | ATMR_DCTRL_DBADDR_2 | ATMR_DCTRL_DBADDR_1)
#define DDL_ATMR_DMABURST_BASEADDR_CC3C         (ATMR_DCTRL_DBADDR_4 | ATMR_DCTRL_DBADDR_2 | ATMR_DCTRL_DBADDR_1 | ATMR_DCTRL_DBADDR_0)
#define DDL_ATMR_DMABURST_BASEADDR_CC4          (ATMR_DCTRL_DBADDR_4 | ATMR_DCTRL_DBADDR_3)
#define DDL_ATMR_DMABURST_BASEADDR_CC5          (ATMR_DCTRL_DBADDR_4 | ATMR_DCTRL_DBADDR_3 | ATMR_DCTRL_DBADDR_0)
#define DDL_ATMR_DMABURST_BASEADDR_DT           (ATMR_DCTRL_DBADDR_4 | ATMR_DCTRL_DBADDR_3 | ATMR_DCTRL_DBADDR_1)
#define DDL_ATMR_DMABURST_BASEADDR_BKFT         (ATMR_DCTRL_DBADDR_4 | ATMR_DCTRL_DBADDR_3 | ATMR_DCTRL_DBADDR_1 | ATMR_DCTRL_DBADDR_0)
#define DDL_ATMR_DMABURST_BASEADDR_BDT          (ATMR_DCTRL_DBADDR_4 | ATMR_DCTRL_DBADDR_3 | ATMR_DCTRL_DBADDR_2)
#define DDL_ATMR_DMABURST_BASEADDR_OUTPUTCTRL1  (ATMR_DCTRL_DBADDR_4 | ATMR_DCTRL_DBADDR_3 | ATMR_DCTRL_DBADDR_2 | ATMR_DCTRL_DBADDR_0)
#define DDL_ATMR_DMABURST_BASEADDR_OUTPUTCTRL2  (ATMR_DCTRL_DBADDR_4 | ATMR_DCTRL_DBADDR_3 | ATMR_DCTRL_DBADDR_2 | ATMR_DCTRL_DBADDR_1)
#define DDL_ATMR_DMABURST_BASEADDR_COMPCTRL      (ATMR_DCTRL_DBADDR_4 | ATMR_DCTRL_DBADDR_3 | ATMR_DCTRL_DBADDR_2 | ATMR_DCTRL_DBADDR_1 | ATMR_DCTRL_DBADDR_0)
/**
 * @}
 */

/** @defgroup ATMR_DDL_EC_DMABURST_LENGTH DMA Burst Length
 * @{
 */
#define DDL_ATMR_DMABURST_LENGTH_1TRANSFER      0x00000000U                                                                                               /*!< Transfer is done to 1 register starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_2TRANSFERS     ATMR_DCTRL_DBLEN_0                                                                                        /*!< Transfer is done to 2 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_3TRANSFERS     ATMR_DCTRL_DBLEN_1                                                                                        /*!< Transfer is done to 3 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_4TRANSFERS     (ATMR_DCTRL_DBLEN_1                                                                | ATMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 4 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_5TRANSFERS     ATMR_DCTRL_DBLEN_2                                                                                        /*!< Transfer is done to 5 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_6TRANSFERS     (ATMR_DCTRL_DBLEN_2                                                                | ATMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 6 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_7TRANSFERS     (ATMR_DCTRL_DBLEN_2                                                                | ATMR_DCTRL_DBLEN_1)  /*!< Transfer is done to 7 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_8TRANSFERS     (ATMR_DCTRL_DBLEN_2 | ATMR_DCTRL_DBLEN_1                                           | ATMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 8 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_9TRANSFERS     ATMR_DCTRL_DBLEN_3                                                                                        /*!< Transfer is done to 9 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_10TRANSFERS    (ATMR_DCTRL_DBLEN_3                                                                | ATMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 10 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_11TRANSFERS    (ATMR_DCTRL_DBLEN_3                                                                | ATMR_DCTRL_DBLEN_1)  /*!< Transfer is done to 11 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_12TRANSFERS    (ATMR_DCTRL_DBLEN_3 | ATMR_DCTRL_DBLEN_1                                           | ATMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 12 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_13TRANSFERS    (ATMR_DCTRL_DBLEN_3                                                                | ATMR_DCTRL_DBLEN_2)  /*!< Transfer is done to 13 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_14TRANSFERS    (ATMR_DCTRL_DBLEN_3 | ATMR_DCTRL_DBLEN_2                                           | ATMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 14 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_15TRANSFERS    (ATMR_DCTRL_DBLEN_3 | ATMR_DCTRL_DBLEN_2                                           | ATMR_DCTRL_DBLEN_1)  /*!< Transfer is done to 15 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_16TRANSFERS    (ATMR_DCTRL_DBLEN_3 | ATMR_DCTRL_DBLEN_2 | ATMR_DCTRL_DBLEN_1                      | ATMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 16 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_17TRANSFERS    ATMR_DCTRL_DBLEN_4                                                                                        /*!< Transfer is done to 17 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_18TRANSFERS    (ATMR_DCTRL_DBLEN_4                                                                | ATMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 18 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_19TRANSFERS    (ATMR_DCTRL_DBLEN_4                                                                | ATMR_DCTRL_DBLEN_1)  /*!< Transfer is done to 19 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_20TRANSFERS    (ATMR_DCTRL_DBLEN_4 | ATMR_DCTRL_DBLEN_1                                           | ATMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 20 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_21TRANSFERS    (ATMR_DCTRL_DBLEN_4                                                                | ATMR_DCTRL_DBLEN_2)  /*!< Transfer is done to 21 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_22TRANSFERS    (ATMR_DCTRL_DBLEN_4 | ATMR_DCTRL_DBLEN_2                                           | ATMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 22 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_23TRANSFERS    (ATMR_DCTRL_DBLEN_4 | ATMR_DCTRL_DBLEN_2                                           | ATMR_DCTRL_DBLEN_1)  /*!< Transfer is done to 23 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_24TRANSFERS    (ATMR_DCTRL_DBLEN_4 | ATMR_DCTRL_DBLEN_2 | ATMR_DCTRL_DBLEN_1                      | ATMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 24 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_25TRANSFERS    (ATMR_DCTRL_DBLEN_4                                                                | ATMR_DCTRL_DBLEN_3)  /*!< Transfer is done to 25 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_26TRANSFERS    (ATMR_DCTRL_DBLEN_4 | ATMR_DCTRL_DBLEN_3                                           | ATMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 26 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_27TRANSFERS    (ATMR_DCTRL_DBLEN_4 | ATMR_DCTRL_DBLEN_3                                           | ATMR_DCTRL_DBLEN_1)  /*!< Transfer is done to 27 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_28TRANSFERS    (ATMR_DCTRL_DBLEN_4 | ATMR_DCTRL_DBLEN_3 | ATMR_DCTRL_DBLEN_1                      | ATMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 28 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_29TRANSFERS    (ATMR_DCTRL_DBLEN_4 | ATMR_DCTRL_DBLEN_3                                           | ATMR_DCTRL_DBLEN_2)  /*!< Transfer is done to 29 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_30TRANSFERS    (ATMR_DCTRL_DBLEN_4 | ATMR_DCTRL_DBLEN_3 | ATMR_DCTRL_DBLEN_2                      | ATMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 30 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_31TRANSFERS    (ATMR_DCTRL_DBLEN_4 | ATMR_DCTRL_DBLEN_3 | ATMR_DCTRL_DBLEN_2                      | ATMR_DCTRL_DBLEN_1)  /*!< Transfer is done to 31 registers starting from the DMA burst base address */
#define DDL_ATMR_DMABURST_LENGTH_32TRANSFERS    (ATMR_DCTRL_DBLEN_4 | ATMR_DCTRL_DBLEN_3 | ATMR_DCTRL_DBLEN_2 | ATMR_DCTRL_DBLEN_1 | ATMR_DCTRL_DBLEN_0)  /*!< Transfer is done to 32 registers starting from the DMA burst base address */
/**
 * @}
 */

/** @defgroup ATMR_DDL_EC_FORCE_OUTPUT_CHANNEL Force Output channel
  * @{
  */
#define DDL_ATMR_FORCE_OUTPUT_CH0               ATMR_OUTPUTCTRL1_CH0_FORCE_EN_Pos   /*!< Force Output for channel 0 */
#define DDL_ATMR_FORCE_OUTPUT_CH0N              ATMR_OUTPUTCTRL1_CH0N_FORCE_EN_Pos  /*!< Force Output for complementary channel 0 */
#define DDL_ATMR_FORCE_OUTPUT_CH1               ATMR_OUTPUTCTRL1_CH1_FORCE_EN_Pos   /*!< Force Output for channel 1 */
#define DDL_ATMR_FORCE_OUTPUT_CH1N              ATMR_OUTPUTCTRL1_CH1N_FORCE_EN_Pos  /*!< Force Output for complementary channel 1 */
#define DDL_ATMR_FORCE_OUTPUT_CH2               ATMR_OUTPUTCTRL1_CH2_FORCE_EN_Pos   /*!< Force Output for channel 2 */
#define DDL_ATMR_FORCE_OUTPUT_CH2N              ATMR_OUTPUTCTRL1_CH2N_FORCE_EN_Pos  /*!< Force Output for complementary channel 2 */
#define DDL_ATMR_FORCE_OUTPUT_CH3               ATMR_OUTPUTCTRL1_CH3_FORCE_EN_Pos   /*!< Force Output for channel 3 */
#define DDL_ATMR_FORCE_OUTPUT_CH3N              ATMR_OUTPUTCTRL1_CH3N_FORCE_EN_Pos  /*!< Force Output for complementary channel 3 */
#define DDL_ATMR_FORCE_OUTPUT_CH4               ATMR_OUTPUTCTRL1_CH4_FORCE_EN_Pos   /*!< Force Output for channel 4 */
#define DDL_ATMR_FORCE_OUTPUT_CH5               ATMR_OUTPUTCTRL1_CH5_FORCE_EN_Pos   /*!< Force Output for channel 5 */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_FORCE_OUTPUT_VALUE Force Output Value
  * @{
  */
#define DDL_ATMR_FORCE_OUTPUT_LOW               0x00000000U                       /*!< Force Output LOW */
#define DDL_ATMR_FORCE_OUTPUT_HIGH              ATMR_OUTPUTCTRL2_CH0_FORCE_VALUE  /*!< Force Output HIGH */
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_COMP COMPx
  * @note  Legacy index constants for *_COMP APIs. Prefer @ref ATMR_DDL_EC_BREAKSOURCE
  *        / @ref ATMR_DDL_EC_OCREFCLEARSRC.
  * @{
  */
#define DDL_ATMR_COMP_0                         0
#define DDL_ATMR_COMP_1                         1
#define DDL_ATMR_COMP_2                         2
#define DDL_ATMR_COMP_3                         3
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_BRKINPUT_POL Break Input Polarity
  * @note  Legacy polarity for @ref DDL_ATMR_SetBrkInputPolarity_COMP.
  *        Prefer @ref ATMR_DDL_EC_BREAKSOURCE_POLARITY.
  * @{
  */
#define DDL_ATMR_BRKINPUT_POL_LOW                0x00000000U
#define DDL_ATMR_BRKINPUT_POL_HIGH               ATMR_COMPCTRL_COMP0_BRK_POL
/**
  * @}
  */

/** @defgroup ATMR_DDL_EC_OCREFCLEAR_POL OCREF Clear Source Polarity
  * @note  Legacy polarity for @ref DDL_ATMR_SetOCREFClearSrcPolarity_COMP.
  *        Prefer @ref ATMR_DDL_EC_OCREFCLEARSRC_POLARITY.
  * @{
  */
#define DDL_ATMR_OCREFCLEAR_POL_HIGH            0x00000000U
#define DDL_ATMR_OCREFCLEAR_POL_LOW             ATMR_COMPCTRL_COMP0_CLR_POL
/**
  * @}
  */

/**
  * @}
  */

/** @defgroup ATMR_DDL_Exported_Macros ATMR Exported Macros
  * @{
  */

/** @defgroup ATMR_DDL_EM_Exported_Macros Helper macros
  * @{
  */
/**
  * @brief  HELPER macro calculating DTSR/DTSF[7:0] in ATMR_DT for the requested dead time.
  * @param  __ATMRCLK__ timer input clock frequency (in Hz)
  * @param  __CKD__ This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_CLOCKDIVISION_DIV1
  *         @arg @ref DDL_ATMR_CLOCKDIVISION_DIV2
  *         @arg @ref DDL_ATMR_CLOCKDIVISION_DIV4
  * @param  __DT__ deadtime duration (in ns)
  * @retval Encoded 8-bit dead-time value
  */
#define __DDL_ATMR_CALC_DEADTIME(__ATMRCLK__, __CKD__, __DT__)  \
  ( (((uint64_t)((__DT__)*1000U)) < ((DT_DELAY_1+1U) * ATMR_CALC_DTS((__ATMRCLK__), (__CKD__))))    ?  \
    (uint8_t)(((uint64_t)((__DT__)*1000U) / ATMR_CALC_DTS((__ATMRCLK__), (__CKD__)))  & DT_DELAY_1) :      \
    (((uint64_t)((__DT__)*1000U)) < ((64U + (DT_DELAY_2+1U)) * 2U * ATMR_CALC_DTS((__ATMRCLK__), (__CKD__))))  ?  \
    (uint8_t)(DT_RANGE_2 | ((uint8_t)((uint8_t)((((uint64_t)((__DT__)*1000U))/ ATMR_CALC_DTS((__ATMRCLK__),   \
                                                 (__CKD__))) >> 1U) - (uint8_t) 64) & DT_DELAY_2)) :\
    (((uint64_t)((__DT__)*1000U)) < ((32U + (DT_DELAY_3+1U)) * 8U * ATMR_CALC_DTS((__ATMRCLK__), (__CKD__))))  ?  \
    (uint8_t)(DT_RANGE_3 | ((uint8_t)((uint8_t)(((((uint64_t)(__DT__)*1000U))/ ATMR_CALC_DTS((__ATMRCLK__),  \
                                                 (__CKD__))) >> 3U) - (uint8_t) 32) & DT_DELAY_3)) :\
    (((uint64_t)((__DT__)*1000U)) < ((32U + (DT_DELAY_4+1U)) * 16U * ATMR_CALC_DTS((__ATMRCLK__), (__CKD__)))) ?  \
    (uint8_t)(DT_RANGE_4 | ((uint8_t)((uint8_t)(((((uint64_t)(__DT__)*1000U))/ ATMR_CALC_DTS((__ATMRCLK__),  \
                                                 (__CKD__))) >> 4U) - (uint8_t) 32) & DT_DELAY_4)) :\
    0U)

/**
  * @brief  HELPER macro calculating the prescaler value to achieve the required counter clock frequency.
  * @note   ex: @ref __DDL_ATMR_CALC_PSC (80000000, 1000000);
  * @param  __ATMRCLK__ timer input clock frequency (in Hz)
  * @param  __CNTCLK__ counter clock frequency (in Hz)
  * @retval Prescaler value  (between Min_Data=0 and Max_Data=65535)
  */
#define __DDL_ATMR_CALC_PSC(__ATMRCLK__, __CNTCLK__)   \
  (((__ATMRCLK__) >= (__CNTCLK__)) ? (uint32_t)((((__ATMRCLK__) + (__CNTCLK__)/2U)/(__CNTCLK__)) - 1U) : 0U)

/**
  * @brief  HELPER macro calculating the auto-reload value to achieve the required output signal frequency.
  * @note   ex: @ref __DDL_ATMR_CALC_ARR (1000000, @ref DDL_ATMR_GetPrescaler (), 10000);
  * @param  __ATMRCLK__ timer input clock frequency (in Hz)
  * @param  __PSC__ prescaler
  * @param  __FREQ__ output signal frequency (in Hz)
  * @retval  Auto-reload value  (between Min_Data=0 and Max_Data=65535)
  */
#define __DDL_ATMR_CALC_ARR(__ATMRCLK__, __PSC__, __FREQ__) \
  ((((__ATMRCLK__)/((__PSC__) + 1U)) >= (__FREQ__)) ? (((__ATMRCLK__)/((__FREQ__) * ((__PSC__) + 1U))) - 1U) : 0U)

/**
  * @brief  HELPER macro calculating the compare value required to achieve the required timer output compare
  *         active/inactive delay.
  * @note   ex: @ref __DDL_ATMR_CALC_DELAY (1000000, @ref DDL_ATMR_GetPrescaler (), 10);
  * @param  __ATMRCLK__ timer input clock frequency (in Hz)
  * @param  __PSC__ prescaler
  * @param  __DELAY__ timer output compare active/inactive delay (in us)
  * @retval Compare value  (between Min_Data=0 and Max_Data=65535)
  */
#define __DDL_ATMR_CALC_DELAY(__ATMRCLK__, __PSC__, __DELAY__)  \
  ((uint32_t)(((uint64_t)(__ATMRCLK__) * (uint64_t)(__DELAY__)) \
              / ((uint64_t)1000000U * (uint64_t)((__PSC__) + 1U))))

/**
  * @brief  HELPER macro calculating the auto-reload value to achieve the required pulse duration
  *         (when the timer operates in one pulse mode).
  * @note   ex: @ref __DDL_ATMR_CALC_PULSE (1000000, @ref DDL_ATMR_GetPrescaler (), 10, 20);
  * @param  __ATMRCLK__ timer input clock frequency (in Hz)
  * @param  __PSC__ prescaler
  * @param  __DELAY__ timer output compare active/inactive delay (in us)
  * @param  __PULSE__ pulse duration (in us)
  * @retval Auto-reload value  (between Min_Data=0 and Max_Data=65535)
  */
#define __DDL_ATMR_CALC_PULSE(__ATMRCLK__, __PSC__, __DELAY__, __PULSE__)  \
  ((uint32_t)(__DDL_ATMR_CALC_DELAY((__ATMRCLK__), (__PSC__), (__PULSE__)) \
              + __DDL_ATMR_CALC_DELAY((__ATMRCLK__), (__PSC__), (__DELAY__))))

/**
  * @}
  */


/** @defgroup ATMR_DDL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in ATMR register
  * @param  __INSTANCE__ ATMR Instance
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */

#define DDL_ATMR_WriteReg(__INSTANCE__, __REG__, __VALUE__) WRITE_REG((__INSTANCE__)->__REG__, (__VALUE__))

/**
  * @brief  Read a value in ATMR register
  * @param  __INSTANCE__ ATMR Instance
  * @param  __REG__ Register to be read
  * @retval Register value
  */

#define DDL_ATMR_ReadReg(__INSTANCE__, __REG__)             READ_REG((__INSTANCE__)->__REG__)

/**
  * @}
  */

/**
  * @}
  */

/* Exported functions --------------------------------------------------------*/
/** @defgroup ATMR_DDL_Exported_Functions ATMR Exported Functions
  * @{
  */

/** @defgroup ATMR_DDL_EF_Configuration Configuration
  * @{
  */
/**
  * @brief  Enable timer counter.
  * @param  ATMRx ATMR Instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableCounter(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->CTRL1, ATMR_CTRL1_CNTEN);
}

/**
  * @brief  Disable timer counter.
  * @param  ATMRx ATMR Instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableCounter(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->CTRL1, ATMR_CTRL1_CNTEN);
}

/**
  * @brief  Check if timer counter is enabled.
  * @param  ATMRx ATMR Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledCounter(ATMR_TypeDef *ATMRx)
{
  return (READ_BIT(ATMRx->CTRL1, ATMR_CTRL1_CNTEN) == ATMR_CTRL1_CNTEN);
}

/**
  * @brief  Enable update event generation.
  * @param  ATMRx ATMR Instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableUpdateEvent(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->CTRL1, ATMR_CTRL1_UD);
}

/**
  * @brief  Disable update event generation.
  * @param  ATMRx ATMR Instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableUpdateEvent(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->CTRL1, ATMR_CTRL1_UD);
}

/**
  * @brief  Check if update event generation. is enabled.
  * @param  ATMRx ATMR Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledUpdateEvent(ATMR_TypeDef *ATMRx)
{
  return (READ_BIT(ATMRx->CTRL1, ATMR_CTRL1_UD) != ATMR_CTRL1_UD);
}

/**
  * @brief  Set update event source
  * @param  ATMRx Timer instance
  * @param  UpdateSource This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_UPDATESOURCE_REGULAR
  *         @arg @ref DDL_ATMR_UPDATESOURCE_COUNTER
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetUpdateSource(ATMR_TypeDef *ATMRx, uint32_t UpdateSource)
{
  MODIFY_REG(ATMRx->CTRL1, ATMR_CTRL1_URSSEL, UpdateSource);
}

/**
  * @brief  Get actual event update source
  * @param  ATMRx Timer instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_ATMR_UPDATESOURCE_REGULAR
  *         @arg @ref DDL_ATMR_UPDATESOURCE_COUNTER
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetUpdateSource(ATMR_TypeDef *ATMRx)
{
  return (uint32_t)(READ_BIT(ATMRx->CTRL1, ATMR_CTRL1_URSSEL));
}

/**
  * @brief  Set one pulse mode (one shot v.s. repetitive).
  * @param  ATMRx Timer instance
  * @param  OnePulseMode This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_ONEPULSEMODE_SINGLE
  *         @arg @ref DDL_ATMR_ONEPULSEMODE_REPETITIVE
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetOnePulseMode(ATMR_TypeDef *ATMRx, uint32_t OnePulseMode)
{
  MODIFY_REG(ATMRx->CTRL1, ATMR_CTRL1_SPMEN, OnePulseMode);
}

/**
  * @brief  Get actual one pulse mode.
  * @param  ATMRx Timer instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_ATMR_ONEPULSEMODE_SINGLE
  *         @arg @ref DDL_ATMR_ONEPULSEMODE_REPETITIVE
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetOnePulseMode(ATMR_TypeDef *ATMRx)
{
  return (uint32_t)(READ_BIT(ATMRx->CTRL1, ATMR_CTRL1_SPMEN));
}
/**
  * @brief  Set the timer counter counting mode.
  * @param  ATMRx Timer instance
  * @param  CounterMode This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_COUNTERMODE_UP
  *         @arg @ref DDL_ATMR_COUNTERMODE_DOWN
  *         @arg @ref DDL_ATMR_COUNTERMODE_CENTER_UP
  *         @arg @ref DDL_ATMR_COUNTERMODE_CENTER_DOWN
  *         @arg @ref DDL_ATMR_COUNTERMODE_CENTER_UP_DOWN
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetCounterMode(ATMR_TypeDef *ATMRx, uint32_t CounterMode)
{
  MODIFY_REG(ATMRx->CTRL1, (ATMR_CTRL1_CNTDIR | ATMR_CTRL1_CAMSEL), CounterMode);
}

/**
  * @brief  Get actual counter mode.
  * @param  ATMRx Timer instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_ATMR_COUNTERMODE_UP
  *         @arg @ref DDL_ATMR_COUNTERMODE_DOWN
  *         @arg @ref DDL_ATMR_COUNTERMODE_CENTER_UP
  *         @arg @ref DDL_ATMR_COUNTERMODE_CENTER_DOWN
  *         @arg @ref DDL_ATMR_COUNTERMODE_CENTER_UP_DOWN
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetCounterMode(ATMR_TypeDef *ATMRx)
{
  uint32_t counter_mode;

  counter_mode = (uint32_t)(READ_BIT(ATMRx->CTRL1, ATMR_CTRL1_CAMSEL));

  if (counter_mode == 0U)
  {
    counter_mode = (uint32_t)(READ_BIT(ATMRx->CTRL1, ATMR_CTRL1_CNTDIR));
  }

  return counter_mode;
}

/**
  * @brief  Get the current direction of the counter.
  * @param  ATMRx Timer instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_ATMR_COUNTERDIRECTION_UP
  *         @arg @ref DDL_ATMR_COUNTERDIRECTION_DOWN
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetDirection(ATMR_TypeDef *ATMRx)
{
  return (uint32_t)(READ_BIT(ATMRx->CTRL1, ATMR_CTRL1_CNTDIR));
}

/**
  * @brief  Enable auto-reload (ARR) preload.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableARRPreload(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->CTRL1, ATMR_CTRL1_ARPEN);
}

/**
  * @brief  Disable auto-reload (ARR) preload.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableARRPreload(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->CTRL1, ATMR_CTRL1_ARPEN);
}

/**
  * @brief  Indicates whether auto-reload (ARR) preload is enabled.
  * @param  ATMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledARRPreload(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->CTRL1, ATMR_CTRL1_ARPEN) == (ATMR_CTRL1_ARPEN)) ? 1UL : 0UL);
}

/**
  * @brief  Set the division ratio between the timer clock  and the sampling clock used by the dead-time generators
  *         (when supported) and the digital filters.
  * @param  ATMRx Timer instance
  * @param  ClockDivision This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_CLOCKDIVISION_DIV1
  *         @arg @ref DDL_ATMR_CLOCKDIVISION_DIV2
  *         @arg @ref DDL_ATMR_CLOCKDIVISION_DIV4
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetClockDivision(ATMR_TypeDef *ATMRx, uint32_t ClockDivision)
{
  MODIFY_REG(ATMRx->CTRL1, ATMR_CTRL1_CLKDIV, ClockDivision);
}

/**
  * @brief  Get the actual division ratio between the timer clock  and the sampling clock used by the dead-time
  *         generators (when supported) and the digital filters.
  * @param  ATMRx Timer instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_ATMR_CLOCKDIVISION_DIV1
  *         @arg @ref DDL_ATMR_CLOCKDIVISION_DIV2
  *         @arg @ref DDL_ATMR_CLOCKDIVISION_DIV4
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetClockDivision(ATMR_TypeDef *ATMRx)
{
  return (uint32_t)(READ_BIT(ATMRx->CTRL1, ATMR_CTRL1_CLKDIV));
}

/**
  * @brief  Enable Synchronous mode.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableSynchronousMode(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->CTRL1, ATMR_CTRL1_SYNEN);
}

/**
  * @brief  Disable Synchronous mode.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableSynchronousMode(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->CTRL1, ATMR_CTRL1_SYNEN);
}

/**
  * @brief  Indicates whether Synchronous mode(SYNC) is enabled.
  * @param  ATMRx Timer instance
  * @retval State value(1 or 0)
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledSynchronousMode(ATMR_TypeDef *ATMRx)
{
  return (uint32_t)(READ_BIT(ATMRx->CTRL1, ATMR_CTRL1_SYNEN) == ATMR_CTRL1_SYNEN);
}

/**
  * @brief Enable the capture/compare control bits preload.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_CC_EnablePreload(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->CTRL2, ATMR_CTRL2_CCPEN);
}

/**
  * @brief  Disable  the capture/compare control bits (CCxE, CCxNE and OCxM) preload.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_CC_DisablePreload(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->CTRL2, ATMR_CTRL2_CCPEN);
}

/**
  * @brief  Indicate whether capture/compare control bits preload is enabled.
  * @param  ATMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_CC_IsEnabledPreload(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->CTRL2, ATMR_CTRL2_CCPEN) == (ATMR_CTRL2_CCPEN)) ? 1UL : 0UL);
}

/**
  * @brief Set the updated source of the capture/compare control bits (CCxE, CCxNE and OCxM).
  * @param  ATMRx Timer instance
  * @param  CCUpdateSource This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_CCUPDATESOURCE_COMG_ONLY
  *         @arg @ref DDL_ATMR_CCUPDATESOURCE_COMG_AND_TRGI
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_CC_SetUpdate(ATMR_TypeDef *ATMRx, uint32_t CCUpdateSource)
{
  MODIFY_REG(ATMRx->CTRL2, ATMR_CTRL2_CCUSEL, CCUpdateSource);
}

/**
  * @brief  Get the updated source of the capture/compare control bits (CCxE, CCxNE and OCxM).
  * @param  ATMRx Timer instance
  * @retval This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_CCUPDATESOURCE_COMG_ONLY
  *         @arg @ref DDL_ATMR_CCUPDATESOURCE_COMG_AND_TRGI
  */
__STATIC_INLINE uint32_t DDL_ATMR_CC_GetUpdate(ATMR_TypeDef *ATMRx)
{
  return (uint32_t)(READ_BIT(ATMRx->CTRL2, ATMR_CTRL2_CCUSEL));
}
/**
  * @}
  */

/** @defgroup ATMR_DDL_EF_DMA_Management DMA_Management
  * @{
  */
/**
  * @brief  Set the DMA request of the capture/compare control.
  * @param  ATMRx Timer instance
  * @param  CCDMARequest This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_CCDMAREQUEST_CC
  *         @arg @ref DDL_ATMR_CCDMAREQUEST_UPDATE
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_CC_SetDMARequest(ATMR_TypeDef *ATMRx, uint32_t CCDMARequest)
{
  MODIFY_REG(ATMRx->CTRL2, ATMR_CTRL2_CCDSEL, CCDMARequest);
}

/**
  * @brief  Get the DMA request of the capture/compare control.
  * @param  ATMRx Timer instance
  * @retval Value can be one of the following values:
  *         @arg @ref DDL_ATMR_CCDMAREQUEST_CC
  *         @arg @ref DDL_ATMR_CCDMAREQUEST_UPDATE
  */
__STATIC_INLINE uint32_t DDL_ATMR_CC_GetDMARequest(ATMR_TypeDef *ATMRx)
{
  return (uint32_t)(READ_BIT(ATMRx->CTRL2, ATMR_CTRL2_CCDSEL));
}
/**
  * @}
  */

/** @addtogroup ATMR_DDL_EF_Configuration
  * @{
  */
/**
 * @brief  Connect the TMRx_CH0, CH1 and CH2 pins to the TI1 input (XOR combination).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_IC_EnableXORCombination(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->CTRL2, ATMR_CTRL2_TI0SEL);
}

/**
 * @brief  Disconnect the TMRx_CH0, CH1 and CH2 pins from the TI1 input.
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_IC_DisableXORCombination(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->CTRL2, ATMR_CTRL2_TI0SEL);
}

/**
 * @brief  Indicates whether the TMRx_CH0, CH1 and CH2 pins are connected to the TI1 input.
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IC_IsEnabledXORCombination(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->CTRL2, ATMR_CTRL2_TI0SEL) == (ATMR_CTRL2_TI0SEL)) ? 1UL : 0UL);
}

/**
  * @brief  Set the IDLE state of an output channel
  * @note   This function is significant only for the timer instances
  *         supporting the break feature. Macro IS_ATMR_BREAK_INSTANCE(ATMRx)
  *         can be used to check whether or not a timer instance provides
  *         a break input.
  * @param  ATMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_CHANNEL_CH0
  *         @arg @ref DDL_ATMR_CHANNEL_CH0N
  *         @arg @ref DDL_ATMR_CHANNEL_CH1
  *         @arg @ref DDL_ATMR_CHANNEL_CH1N
  *         @arg @ref DDL_ATMR_CHANNEL_CH2
  *         @arg @ref DDL_ATMR_CHANNEL_CH2N
  *         @arg @ref DDL_ATMR_CHANNEL_CH3
  *         @arg @ref DDL_ATMR_CHANNEL_CH3N
  *         @arg @ref DDL_ATMR_CHANNEL_CH4
  *         @arg @ref DDL_ATMR_CHANNEL_CH5
  * @param  IdleState This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_OCIDLESTATE_LOW
  *         @arg @ref DDL_ATMR_OCIDLESTATE_HIGH
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_OC_SetIdleState(ATMR_TypeDef *ATMRx, uint32_t Channel, uint32_t IdleState)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  if((Channel != DDL_ATMR_CHANNEL_CH4) && (Channel != DDL_ATMR_CHANNEL_CH5))
  {
      MODIFY_REG(ATMRx->CTRL2, (ATMR_CTRL2_OC0OIS << DDL_ATMR_SHIFT_TAB_OISx[iChannel]),  IdleState << DDL_ATMR_SHIFT_TAB_OISx[iChannel]);
  }
  else
  {
      MODIFY_REG(ATMRx->CTRL3, (ATMR_CTRL2_OC0OIS >> DDL_ATMR_SHIFT_TAB_OISx[iChannel]),  IdleState >> DDL_ATMR_SHIFT_TAB_OISx[iChannel]);
  }
}

/**
  * @brief  Get the IDLE state of an output channel
  * @param  ATMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_CHANNEL_CH0
  *         @arg @ref DDL_ATMR_CHANNEL_CH0N
  *         @arg @ref DDL_ATMR_CHANNEL_CH1
  *         @arg @ref DDL_ATMR_CHANNEL_CH1N
  *         @arg @ref DDL_ATMR_CHANNEL_CH2
  *         @arg @ref DDL_ATMR_CHANNEL_CH2N
  *         @arg @ref DDL_ATMR_CHANNEL_CH3
  *         @arg @ref DDL_ATMR_CHANNEL_CH3N
  *         @arg @ref DDL_ATMR_CHANNEL_CH4
  *         @arg @ref DDL_ATMR_CHANNEL_CH5
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_ATMR_OCIDLESTATE_LOW
  *         @arg @ref DDL_ATMR_OCIDLESTATE_HIGH
  */
__STATIC_INLINE uint32_t DDL_ATMR_OC_GetIdleState(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  if((Channel != DDL_ATMR_CHANNEL_CH4) && (Channel != DDL_ATMR_CHANNEL_CH5))
  {
      return (READ_BIT(ATMRx->CTRL2, (ATMR_CTRL2_OC0OIS << DDL_ATMR_SHIFT_TAB_OISx[iChannel])) >> DDL_ATMR_SHIFT_TAB_OISx[iChannel]);
  }
  else
  {
      return (READ_BIT(ATMRx->CTRL3, (ATMR_CTRL2_OC0OIS >> DDL_ATMR_SHIFT_TAB_OISx[iChannel])) << DDL_ATMR_SHIFT_TAB_OISx[iChannel]);
  }
}

/**
  * @brief Enable the generation of a TRGO signal when the counter reset to zero.
  * @param  ATMRx Timer instance
  * @param  trgo This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_TRGO0
  *         @arg @ref DDL_ATMR_TRGO1
  *         @arg @ref DDL_ATMR_TRGO2
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableCounterResetToZeroTrigger(ATMR_TypeDef *ATMRx, uint32_t trgo)
{
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CTRL3) + (trgo >> 16)));
  SET_BIT(*pReg, (ATMR_CTRL3_MMSZE << (trgo & 0xF)));
}

/**
  * @brief  Disable the generation of a TRGO signal when the counter reset to zero.
  * @param  ATMRx Timer instance
  * @param  trgo This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_TRGO0
  *         @arg @ref DDL_ATMR_TRGO1
  *         @arg @ref DDL_ATMR_TRGO2
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableCounterResetToZeroTrigger(ATMR_TypeDef *ATMRx, uint32_t trgo)
{
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CTRL3) + (trgo >> 16)));
  CLEAR_BIT(*pReg, (ATMR_CTRL3_MMSZE << (trgo & 0xF)));
}

/**
  * @brief  Indicates the generation of a TRGO signal when the counter reset to zero is enabled.
  * @param  ATMRx Timer instance
  * @param  trgo This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_TRGO0
  *         @arg @ref DDL_ATMR_TRGO1
  *         @arg @ref DDL_ATMR_TRGO2
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledCounterResetToZeroTrigger(ATMR_TypeDef *ATMRx, uint32_t trgo)
{
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CTRL3) + (trgo >> 16)));
  return ((READ_BIT(*pReg, (ATMR_CTRL3_MMSZE << (trgo & 0xF))) == (ATMR_CTRL3_MMSZE << (trgo & 0xF))) ? 1UL : 0UL);
}

/**
  * @brief  Enable the generation of a TRGO signal when the counter matches the auto-reload register.
  * @param  ATMRx Timer instance
  * @param  trgo This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_TRGO0
  *         @arg @ref DDL_ATMR_TRGO1
  *         @arg @ref DDL_ATMR_TRGO2
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableCounterMatchAutoReloadTrigger(ATMR_TypeDef *ATMRx, uint32_t trgo)
{
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CTRL3) + (trgo >> 16)));
  SET_BIT(*pReg, (ATMR_CTRL3_MMSPE << (trgo & 0xF)));
}

/**
  * @brief  Disable the generation of a TRGO signal when the counter matches the auto-reload register.
  * @param  ATMRx Timer instance
  * @param  trgo This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_TRGO0
  *         @arg @ref DDL_ATMR_TRGO1
  *         @arg @ref DDL_ATMR_TRGO2
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableCounterMatchAutoReloadTrigger(ATMR_TypeDef *ATMRx, uint32_t trgo)
{
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CTRL3) + (trgo >> 16)));
  CLEAR_BIT(*pReg, (ATMR_CTRL3_MMSPE << (trgo & 0xF)));
}

/**
  * @brief  Indicates the generation of a TRGO signal when the counter matches the auto-reload register is enabled.
  * @param  ATMRx Timer instance
  * @param  trgo This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_TRGO0
  *         @arg @ref DDL_ATMR_TRGO1
  *         @arg @ref DDL_ATMR_TRGO2
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledCounterMatchAutoReloadTrigger(ATMR_TypeDef *ATMRx, uint32_t trgo)
{
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CTRL3) + (trgo >> 16)));
  return ((READ_BIT(*pReg, (ATMR_CTRL3_MMSPE << (trgo & 0xF))) == (ATMR_CTRL3_MMSPE << (trgo & 0xF))) ? 1UL : 0UL);
}

/**
  * @brief  Set the trigger output (TRGO) used for timer synchronization .
  * @note   Macro IS_ATMR_MASTER_INSTANCE(ATMRx) can be used to check
  *         whether or not a timer instance can operate as a master timer.
  * @param  ATMRx Timer instance
  * @param  trgo This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_TRGO0
  *         @arg @ref DDL_ATMR_TRGO1
  *         @arg @ref DDL_ATMR_TRGO2
  * @param  TimerSynchronization This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_TRGO_RESET
  *         @arg @ref DDL_ATMR_TRGO_ENABLE
  *         @arg @ref DDL_ATMR_TRGO_UPDATE
  *         @arg @ref DDL_ATMR_TRGO_CC0IF
  *         @arg @ref DDL_ATMR_TRGO_OC0REF
  *         @arg @ref DDL_ATMR_TRGO_OC1REF
  *         @arg @ref DDL_ATMR_TRGO_OC2REF
  *         @arg @ref DDL_ATMR_TRGO_OC4REF
  *         @arg @ref DDL_ATMR_TRGO_SZE_SPE
  *         @arg @ref DDL_ATMR_TRGO_OC5REF
  *         @arg @ref DDL_ATMR_TRGO_OC4UP_OC4DOWN
  *         @arg @ref DDL_ATMR_TRGO_OC5UP_OC5DOWN
  *         @arg @ref DDL_ATMR_TRGO_OC4UP_OC5UP
  *         @arg @ref DDL_ATMR_TRGO_OC4DOWN_OC5DOWN
  *         @arg @ref DDL_ATMR_TRGO_OC4UP_OC5DOWN
  *         @arg @ref DDL_ATMR_TRGO_OC4DOWN_OC5UP
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetTriggerOutput(ATMR_TypeDef *ATMRx, uint32_t trgo, uint32_t TimerSynchronization)
{
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CTRL3) + (trgo >> 16)));
  MODIFY_REG(*pReg, (ATMR_CTRL3_MMSEL << (trgo & 0xF)), TimerSynchronization << (trgo & 0xF));
}

/**
  * @brief  Get the trigger output (TRGO) used for timer synchronization .
  * @note   Macro IS_ATMR_MASTER_INSTANCE(ATMRx) can be used to check
  *       whether or not a timer instance can operate as a master timer.
  * @param  ATMRx Timer instance
  * @param  trgo This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_TRGO0
  *         @arg @ref DDL_ATMR_TRGO1
  *         @arg @ref DDL_ATMR_TRGO2
  * @retval  Value can be one of the following values:
  *         @arg @ref DDL_ATMR_TRGO_RESET
  *         @arg @ref DDL_ATMR_TRGO_ENABLE
  *         @arg @ref DDL_ATMR_TRGO_UPDATE
  *         @arg @ref DDL_ATMR_TRGO_CC0IF
  *         @arg @ref DDL_ATMR_TRGO_OC0REF
  *         @arg @ref DDL_ATMR_TRGO_OC1REF
  *         @arg @ref DDL_ATMR_TRGO_OC2REF
  *         @arg @ref DDL_ATMR_TRGO_OC4REF
  *         @arg @ref DDL_ATMR_TRGO_SZE_SPE
  *         @arg @ref DDL_ATMR_TRGO_OC5REF
  *         @arg @ref DDL_ATMR_TRGO_OC4UP_OC4DOWN
  *         @arg @ref DDL_ATMR_TRGO_OC5UP_OC5DOWN
  *         @arg @ref DDL_ATMR_TRGO_OC4UP_OC5UP
  *         @arg @ref DDL_ATMR_TRGO_OC4DOWN_OC5DOWN
  *         @arg @ref DDL_ATMR_TRGO_OC4UP_OC5DOWN
  *         @arg @ref DDL_ATMR_TRGO_OC4DOWN_OC5UP
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetTriggerOutput(ATMR_TypeDef *ATMRx, uint32_t trgo)
{
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CTRL3) + (trgo >> 16)));
  return READ_BIT(*pReg, (ATMR_CTRL3_MMSEL << (trgo & 0xF))) >> (trgo & 0xF);
}


/**
  * @brief  Enable asymmetric PWM output mode.
  * @param  ATMRx Timer instance(ATMR)
  * @param  Channel This value can be one of the following values:
  *         @arg @ref DDL_ATMR_PWMASYMMETRIC_OC0
  *         @arg @ref DDL_ATMR_PWMASYMMETRIC_OC1
  *         @arg @ref DDL_ATMR_PWMASYMMETRIC_OC2
  *         @arg @ref DDL_ATMR_PWMASYMMETRIC_OC3
  * @retval None.
  */
__STATIC_INLINE void DDL_ATMR_EnableAsymmetricPWMOutputMode(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  SET_BIT(ATMRx->CTRL3, Channel);
}

/**
  * @brief  Disable asymmetric PWM output mode.
  * @param  ATMRx Timer instance(ATMR)
  * @param  Channel This value can be one of the following values:
  *         @arg @ref DDL_ATMR_PWMASYMMETRIC_OC0
  *         @arg @ref DDL_ATMR_PWMASYMMETRIC_OC1
  *         @arg @ref DDL_ATMR_PWMASYMMETRIC_OC2
  *         @arg @ref DDL_ATMR_PWMASYMMETRIC_OC3
  * @retval None.
  */
__STATIC_INLINE void DDL_ATMR_DisableAsymmetricPWMOutputMode(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  CLEAR_BIT(ATMRx->CTRL3, Channel);
}

/**
  * @brief  Indicate whether asymmetric PWM output mode is enabled.
  * @param  ATMRx Timer instance
  * @param  Channel This value can be one of the following values:
  *         @arg @ref DDL_ATMR_PWMASYMMETRIC_OC0
  *         @arg @ref DDL_ATMR_PWMASYMMETRIC_OC1
  *         @arg @ref DDL_ATMR_PWMASYMMETRIC_OC2
  *         @arg @ref DDL_ATMR_PWMASYMMETRIC_OC3
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledAsymmetricPWMOutputMode(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  return ((READ_BIT(ATMRx->CTRL3, Channel) == (Channel)) ? 1UL : 0UL);
}

/**
  * @brief  Enable independent output mode.
  * @param  ATMRx Timer instance(ATMR)
  * @param  Channel This value can be one of the following values:
  *         @arg @ref DDL_ATMR_INDEPENDENT_OC0
  *         @arg @ref DDL_ATMR_INDEPENDENT_OC1
  *         @arg @ref DDL_ATMR_INDEPENDENT_OC2
  *         @arg @ref DDL_ATMR_INDEPENDENT_OC3
  * @retval None.
  */
__STATIC_INLINE void DDL_ATMR_EnableIndependentOutputMode(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  SET_BIT(ATMRx->CTRL3, Channel);
}

/**
  * @brief  Disable independent output mode.
  * @param  ATMRx Timer instance(ATMR)
  * @param  Channel This value can be one of the following values:
  *         @arg @ref DDL_ATMR_INDEPENDENT_OC0
  *         @arg @ref DDL_ATMR_INDEPENDENT_OC1
  *         @arg @ref DDL_ATMR_INDEPENDENT_OC2
  *         @arg @ref DDL_ATMR_INDEPENDENT_OC3
  * @retval None.
  */
__STATIC_INLINE void DDL_ATMR_DisableIndependentOutputMode(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  CLEAR_BIT(ATMRx->CTRL3, Channel);
}

/**
  * @brief  Indicate whether independent output mode is enabled.
  * @param  ATMRx Timer instance
  * @param  Channel This value can be one of the following values:
  *         @arg @ref DDL_ATMR_INDEPENDENT_OC0
  *         @arg @ref DDL_ATMR_INDEPENDENT_OC1
  *         @arg @ref DDL_ATMR_INDEPENDENT_OC2
  *         @arg @ref DDL_ATMR_INDEPENDENT_OC3
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledIndependentOutputMode(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  return ((READ_BIT(ATMRx->CTRL3, Channel) == (Channel)) ? 1UL : 0UL);
}

/**
  * @brief  Set the synchronization mode of a slave timer.
  * @param  ATMRx Timer instance
  * @param  SlaveMode This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_SLAVEMODE_DISABLED
  *         @arg @ref DDL_ATMR_SLAVEMODE_RESET
  *         @arg @ref DDL_ATMR_SLAVEMODE_GATED
  *         @arg @ref DDL_ATMR_SLAVEMODE_TRIGGER
  *         @arg @ref DDL_ATMR_SLAVEMODE_EXTERNAL1
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetSlaveMode(ATMR_TypeDef *ATMRx, uint32_t SlaveMode)
{
  MODIFY_REG(ATMRx->SMCTRL, ATMR_SMCTRL_SMFSEL, SlaveMode);
}

/**
  * @brief  Get the synchronization mode of a slave timer.
  * @param  ATMRx Timer instance
  * @retval  Value can be one of the following values:
  *         @arg @ref DDL_ATMR_SLAVEMODE_DISABLED
  *         @arg @ref DDL_ATMR_SLAVEMODE_RESET
  *         @arg @ref DDL_ATMR_SLAVEMODE_GATED
  *         @arg @ref DDL_ATMR_SLAVEMODE_TRIGGER
  *         @arg @ref DDL_ATMR_SLAVEMODE_EXTERNAL1
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetSlaveMode(ATMR_TypeDef *ATMRx)
{
  return READ_BIT(ATMRx->SMCTRL, ATMR_SMCTRL_SMFSEL);
}

/**
 * @brief  Set the encoder interface mode.
 * @note   Macro IS_ATMR_ENCODER_INTERFACE_INSTANCE(ATMRx) can be used to check
 *       whether or not a timer instance supports the encoder mode.
 * @param  ATMRx Timer instance
 * @param  EncoderMode This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_ENCODERMODE_X2_TI1
 *         @arg @ref DDL_ATMR_ENCODERMODE_X2_TI2
 *         @arg @ref DDL_ATMR_ENCODERMODE_X4_TI12
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_SetEncoderMode(ATMR_TypeDef *ATMRx, uint32_t EncoderMode)
{
  MODIFY_REG(ATMRx->SMCTRL, ATMR_SMCTRL_SMFSEL, EncoderMode);
}

/**
 * @brief  Get the encoder interface mode.
 * @note   Macro IS_ATMR_ENCODER_INTERFACE_INSTANCE(ATMRx) can be used to check
 *       whether or not a timer instance supports the encoder mode.
 * @param  ATMRx Timer instance
 * @retval Value can be one of the following values:
 *         @arg @ref DDL_ATMR_ENCODERMODE_X2_TI1
 *         @arg @ref DDL_ATMR_ENCODERMODE_X2_TI2
 *         @arg @ref DDL_ATMR_ENCODERMODE_X4_TI12
 */
__STATIC_INLINE uint32_t DDL_ATMR_GetEncoderMode(ATMR_TypeDef *ATMRx)
{
  return READ_BIT(ATMRx->SMCTRL, ATMR_SMCTRL_SMFSEL);
}

/**
  * @brief  Set OCREF clear source.
  * @param  ATMRx ATMR Instance
  * @param  Source This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_OCREF_CLEAR_SOURCE_COMP
  *         @arg @ref DDL_ATMR_OCREF_CLEAR_SOURCE_ETRF
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetOCREFClearSource(ATMR_TypeDef *ATMRx, uint32_t Source)
{
  MODIFY_REG(ATMRx->SMCTRL, ATMR_SMCTRL_OCCSEL, Source);
}

/**
  * @brief  Get OCREF clear source.
  * @param  ATMRx ATMR Instance
  * @retval Value can be one of the following values:
  *         @arg @ref DDL_ATMR_OCREF_CLEAR_SOURCE_COMP
  *         @arg @ref DDL_ATMR_OCREF_CLEAR_SOURCE_ETRF
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetOCREFClearSource(ATMR_TypeDef *ATMRx)
{
  return READ_BIT(ATMRx->SMCTRL, ATMR_SMCTRL_OCCSEL);
}

/**
 * @brief  Set the selects the trigger input to be used to synchronize the counter.
 * @param  ATMRx Timer instance
 * @param  TriggerInput This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_TS_ITR0
 *         @arg @ref DDL_ATMR_TS_ITR1
 *         @arg @ref DDL_ATMR_TS_ITR2
 *         @arg @ref DDL_ATMR_TS_ITR3
 *         @arg @ref DDL_ATMR_TS_TI0F_ED
 *         @arg @ref DDL_ATMR_TS_TI0FP1
 *         @arg @ref DDL_ATMR_TS_TI1FP2
 *         @arg @ref DDL_ATMR_TS_ETRF
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_SetTriggerInput(ATMR_TypeDef *ATMRx, uint32_t TriggerInput)
{
  MODIFY_REG(ATMRx->SMCTRL, ATMR_SMCTRL_TRGSEL, TriggerInput);
}

/**
  * @brief  Get the trigger input (TRGI) used to synchronize the counter.
  * @param  ATMRx Timer instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_ATMR_TS_ITR0
  *         @arg @ref DDL_ATMR_TS_ITR1
  *         @arg @ref DDL_ATMR_TS_ITR2
  *         @arg @ref DDL_ATMR_TS_ITR3
  *         @arg @ref DDL_ATMR_TS_TI0F_ED
  *         @arg @ref DDL_ATMR_TS_TI0FP1
  *         @arg @ref DDL_ATMR_TS_TI1FP2
  *         @arg @ref DDL_ATMR_TS_ETRF
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetTriggerInput(ATMR_TypeDef *ATMRx)
{
  return (uint32_t)(READ_BIT(ATMRx->SMCTRL, ATMR_SMCTRL_TRGSEL));
}

/**
  * @brief  Enable the Master/Slave mode.
  * @note   Macro IS_ATMR_SLAVE_INSTANCE(ATMRx) can be used to check whether or not
  *       a timer instance can operate as a slave timer.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableMasterSlaveMode(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->SMCTRL, ATMR_SMCTRL_MSMEN);
}

/**
  * @brief  Disable the Master/Slave mode.
  * @note   Macro IS_ATMR_SLAVE_INSTANCE(ATMRx) can be used to check whether or not
  *       a timer instance can operate as a slave timer.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableMasterSlaveMode(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->SMCTRL, ATMR_SMCTRL_MSMEN);
}
/**
  * @}
  */

/** @addtogroup ATMR_DDL_EF_DMA_Management
  * @{
  */
/**
  * @brief  Indicates whether the Master/Slave mode is enabled.
  * @note   Macro IS_ATMR_SLAVE_INSTANCE(ATMRx) can be used to check whether or not
  * a timer instance can operate as a slave timer.
  * @param  ATMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledMasterSlaveMode(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->SMCTRL, ATMR_SMCTRL_MSMEN) == (ATMR_SMCTRL_MSMEN)) ? 1UL : 0UL);
}
/**
  * @}
  */

/** @addtogroup ATMR_DDL_EF_Configuration
  * @{
  */
/**
  * @brief  Configure the external trigger (ETR) input.
  * @param  ATMRx Timer instance
  * @param  ETRPolarity This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_ETR_POLARITY_NONINVERTED
  *         @arg @ref DDL_ATMR_ETR_POLARITY_INVERTED
  * @param  ETRPrescaler This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_ETR_PRESCALER_DIV1
  *         @arg @ref DDL_ATMR_ETR_PRESCALER_DIV2
  *         @arg @ref DDL_ATMR_ETR_PRESCALER_DIV4
  *         @arg @ref DDL_ATMR_ETR_PRESCALER_DIV8
  * @param  ETRFilter This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_ETR_FILTER_FDIV1
  *         @arg @ref DDL_ATMR_ETR_FILTER_FDIV1_N2
  *         @arg @ref DDL_ATMR_ETR_FILTER_FDIV1_N4
  *         @arg @ref DDL_ATMR_ETR_FILTER_FDIV1_N8
  *         @arg @ref DDL_ATMR_ETR_FILTER_FDIV2_N6
  *         @arg @ref DDL_ATMR_ETR_FILTER_FDIV2_N8
  *         @arg @ref DDL_ATMR_ETR_FILTER_FDIV4_N6
  *         @arg @ref DDL_ATMR_ETR_FILTER_FDIV4_N8
  *         @arg @ref DDL_ATMR_ETR_FILTER_FDIV8_N6
  *         @arg @ref DDL_ATMR_ETR_FILTER_FDIV8_N8
  *         @arg @ref DDL_ATMR_ETR_FILTER_FDIV16_N5
  *         @arg @ref DDL_ATMR_ETR_FILTER_FDIV16_N6
  *         @arg @ref DDL_ATMR_ETR_FILTER_FDIV16_N8
  *         @arg @ref DDL_ATMR_ETR_FILTER_FDIV32_N5
  *         @arg @ref DDL_ATMR_ETR_FILTER_FDIV32_N6
  *         @arg @ref DDL_ATMR_ETR_FILTER_FDIV32_N8
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_ConfigETR(ATMR_TypeDef *ATMRx, uint32_t ETRPolarity, uint32_t ETRPrescaler,
                                      uint32_t ETRFilter)
{
  MODIFY_REG(ATMRx->SMCTRL, ATMR_SMCTRL_ETPOL | ATMR_SMCTRL_ETPCFG | ATMR_SMCTRL_ETFCFG, ETRPolarity | ETRPrescaler | ETRFilter);
}

/**
 * @brief  Enable external clock mode 2.
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_EnableExternalClock(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->SMCTRL, ATMR_SMCTRL_ECEN);
}

/**
 * @brief  Disable external clock mode 2.
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_DisableExternalClock(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->SMCTRL, ATMR_SMCTRL_ECEN);
}

/**
 * @brief  Indicate whether external clock mode 2 is enabled.
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledExternalClock(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->SMCTRL, ATMR_SMCTRL_ECEN) == (ATMR_SMCTRL_ECEN)) ? 1UL : 0UL);
}

/**
 * @brief  Set the clock source of the counter clock.
 * @param  ATMRx Timer instance
 * @param  ClockSource This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CLOCKSOURCE_INTERNAL
 *         @arg @ref DDL_ATMR_CLOCKSOURCE_EXT_MODE1
 *         @arg @ref DDL_ATMR_CLOCKSOURCE_EXT_MODE2
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_SetClockSource(ATMR_TypeDef *ATMRx, uint32_t ClockSource)
{
  MODIFY_REG(ATMRx->SMCTRL, ATMR_SMCTRL_SMFSEL | ATMR_SMCTRL_ECEN, ClockSource);
}
/**
  * @}
  */

/** @defgroup ATMR_DDL_EF_IT_Management IT_Management
  * @{
  */
/**
  * @brief  Enable update interrupt (UIE).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableIT_UPDATE(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->DIEN, ATMR_DIEN_UIEN);
}

/**
  * @brief  Disable update interrupt (UIE).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableIT_UPDATE(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->DIEN, ATMR_DIEN_UIEN);
}

/**
  * @brief  Indicates whether the update interrupt (UIE) is enabled.
  * @param  ATMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledIT_UPDATE(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->DIEN, ATMR_DIEN_UIEN) == (ATMR_DIEN_UIEN)) ? 1UL : 0UL);
}


/**
  * @brief  Enable capture/compare 0 interrupt (CC0IE).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableIT_CC0(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->DIEN, ATMR_DIEN_CC0IEN);
}

/**
  * @brief  Disable capture/compare 0 interrupt (CC0IE).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableIT_CC0(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->DIEN, ATMR_DIEN_CC0IEN);
}

/**
  * @brief  Indicates whether the capture/compare 0 interrupt (CC0IE) is enabled.
  * @param  ATMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledIT_CC0(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->DIEN, ATMR_DIEN_CC0IEN) == (ATMR_DIEN_CC0IEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable capture/compare 1 interrupt (CC1IE).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableIT_CC1(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->DIEN, ATMR_DIEN_CC1IEN);
}

/**
  * @brief  Disable capture/compare 1 interrupt (CC1IE).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableIT_CC1(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->DIEN, ATMR_DIEN_CC1IEN);
}

/**
  * @brief  Indicates whether the capture/compare 1 interrupt (CC1IE) is enabled.
  * @param  ATMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledIT_CC1(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->DIEN, ATMR_DIEN_CC1IEN) == (ATMR_DIEN_CC1IEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable capture/compare 2 interrupt (CC2IE).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableIT_CC2(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->DIEN, ATMR_DIEN_CC2IEN);
}

/**
  * @brief  Disable capture/compare 2 interrupt (CC2IE).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableIT_CC2(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->DIEN, ATMR_DIEN_CC2IEN);
}

/**
  * @brief  Indicates whether the capture/compare 2 interrupt (CC2IE) is enabled.
  * @param  ATMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledIT_CC2(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->DIEN, ATMR_DIEN_CC2IEN) == (ATMR_DIEN_CC2IEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable capture/compare 3 interrupt (CC3IE).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableIT_CC3(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->DIEN, ATMR_DIEN_CC3IEN);
}

/**
  * @brief  Disable capture/compare 3 interrupt (CC3IE).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableIT_CC3(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->DIEN, ATMR_DIEN_CC3IEN);
}

/**
  * @brief  Indicates whether the capture/compare 3 interrupt (CC3IE) is enabled.
  * @param  ATMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledIT_CC3(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->DIEN, ATMR_DIEN_CC3IEN) == (ATMR_DIEN_CC3IEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable commutation interrupt (COMIE).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableIT_COM(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->DIEN, ATMR_DIEN_COMIEN);
}

/**
  * @brief  Disable commutation interrupt (COMIE).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableIT_COM(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->DIEN, ATMR_DIEN_COMIEN);
}

/**
  * @brief  Indicates whether the commutation interrupt (COMIE) is enabled.
  * @param  ATMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledIT_COM(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->DIEN, ATMR_DIEN_COMIEN) == (ATMR_DIEN_COMIEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable trigger interrupt (TIE).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableIT_TRIG(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->DIEN, ATMR_DIEN_TRGIEN);
}

/**
  * @brief  Disable trigger interrupt (TIE).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableIT_TRIG(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->DIEN, ATMR_DIEN_TRGIEN);
}

/**
  * @brief  Indicates whether the trigger interrupt (TIE) is enabled.
  * @param  ATMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledIT_TRIG(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->DIEN, ATMR_DIEN_TRGIEN) == (ATMR_DIEN_TRGIEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable break interrupt (BIE).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableIT_BRK(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->DIEN, ATMR_DIEN_BRKIEN);
}

/**
  * @brief  Disable break interrupt (BIE).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableIT_BRK(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->DIEN, ATMR_DIEN_BRKIEN);
}

/**
  * @brief  Indicates whether the break interrupt (BIE) is enabled.
  * @param  ATMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledIT_BRK(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->DIEN, ATMR_DIEN_BRKIEN) == (ATMR_DIEN_BRKIEN)) ? 1UL : 0UL);
}
/**
  * @}
  */

/** @addtogroup ATMR_DDL_EF_DMA_Management
  * @{
  */
/**
 * @brief  Enable update DMA request (UDE).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_EnableDMAReq_UPDATE(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->DIEN, ATMR_DIEN_UDIEN);
}

/**
 * @brief  Disable update DMA request (UDE).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_DisableDMAReq_UPDATE(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->DIEN, ATMR_DIEN_UDIEN);
}

/**
 * @brief  Indicates whether the update DMA request (UDE) is enabled.
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledDMAReq_UPDATE(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->DIEN, ATMR_DIEN_UDIEN) == (ATMR_DIEN_UDIEN)) ? 1UL : 0UL);
}

/**
 * @brief  Enable capture/compare 0 DMA request (CC0DE).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_EnableDMAReq_CC0(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->DIEN, ATMR_DIEN_CC0DEN);
}

/**
 * @brief  Disable capture/compare 0 DMA request (CC0DE).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_DisableDMAReq_CC0(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->DIEN, ATMR_DIEN_CC0DEN);
}

/**
 * @brief  Indicates whether the capture/compare 0 DMA request (CC0DE) is enabled.
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledDMAReq_CC0(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->DIEN, ATMR_DIEN_CC0DEN) == (ATMR_DIEN_CC0DEN)) ? 1UL : 0UL);
}

/**
 * @brief  Enable capture/compare 1 DMA request (CC1DE).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_EnableDMAReq_CC1(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->DIEN, ATMR_DIEN_CC1DEN);
}

/**
 * @brief  Disable capture/compare 1 DMA request (CC1DE).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_DisableDMAReq_CC1(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->DIEN, ATMR_DIEN_CC1DEN);
}

/**
 * @brief  Indicates whether the capture/compare 1 DMA request (CC1DE) is enabled.
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledDMAReq_CC1(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->DIEN, ATMR_DIEN_CC1DEN) == (ATMR_DIEN_CC1DEN)) ? 1UL : 0UL);
}

/**
 * @brief  Enable capture/compare 2 DMA request (CC2DE).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_EnableDMAReq_CC2(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->DIEN, ATMR_DIEN_CC2DEN);
}

/**
 * @brief  Disable capture/compare 2 DMA request (CC2DE).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_DisableDMAReq_CC2(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->DIEN, ATMR_DIEN_CC2DEN);
}

/**
 * @brief  Indicates whether the capture/compare 2 DMA request (CC2DE) is enabled.
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledDMAReq_CC2(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->DIEN, ATMR_DIEN_CC2DEN) == (ATMR_DIEN_CC2DEN)) ? 1UL : 0UL);
}

/**
 * @brief  Enable capture/compare 3 DMA request (CC3DE).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_EnableDMAReq_CC3(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->DIEN, ATMR_DIEN_CC3DEN);
}

/**
 * @brief  Disable capture/compare 3 DMA request (CC3DE).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_DisableDMAReq_CC3(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->DIEN, ATMR_DIEN_CC3DEN);
}

/**
 * @brief  Indicates whether the capture/compare 3 DMA request (CC3DE) is enabled.
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledDMAReq_CC3(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->DIEN, ATMR_DIEN_CC3DEN) == (ATMR_DIEN_CC3DEN)) ? 1UL : 0UL);
}

/**
 * @brief  Enable commutation DMA request.
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_EnableDMAReq_COM(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->DIEN, ATMR_DIEN_COMDEN);
}

/**
 * @brief  Disable commutation DMA request.
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_DisableDMAReq_COM(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->DIEN, ATMR_DIEN_COMDEN);
}

/**
 * @brief  Indicates whether the commutation DMA request. is enabled.
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledDMAReq_COM(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->DIEN, ATMR_DIEN_COMDEN) == (ATMR_DIEN_COMDEN)) ? 1UL : 0UL);
}

/**
 * @brief  Enable trigger DMA request (TDE).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_EnableDMAReq_TRIG(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->DIEN, ATMR_DIEN_TRGDEN);
}

/**
 * @brief  Disable trigger DMA request (TDE).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_DisableDMAReq_TRIG(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->DIEN, ATMR_DIEN_TRGDEN);
}

/**
 * @brief  Indicates whether the trigger DMA request (TDE) is enabled.
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledDMAReq_TRIG(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->DIEN, ATMR_DIEN_TRGDEN) == (ATMR_DIEN_TRGDEN)) ? 1UL : 0UL);
}
/**
  * @}
  */

/** @defgroup ATMR_DDL_EF_FLAG_Management FLAG_Management
  * @{
  */
/**
 * @brief  Clear the update interrupt flag (UIF).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_ClearFlag_UPDATE(ATMR_TypeDef *ATMRx)
{
  WRITE_REG(ATMRx->STS, ~(ATMR_STS_UIFLG));
}

/**
 * @brief  Indicate whether update interrupt flag (UIF) is set (update interrupt is pending).
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsActiveFlag_UPDATE(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->STS, ATMR_STS_UIFLG) == (ATMR_STS_UIFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the Capture/Compare 0 interrupt flag (CC0F).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_ClearFlag_CC0(ATMR_TypeDef *ATMRx)
{
  WRITE_REG(ATMRx->STS, ~(ATMR_STS_CC0IFLG));
}

/**
 * @brief  Indicate whether Capture/Compare 0 interrupt flag (CC0F) is set (Capture/Compare 0 interrupt is pending).
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsActiveFlag_CC0(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->STS, ATMR_STS_CC0IFLG) == (ATMR_STS_CC0IFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the Capture/Compare 1 interrupt flag (CC1F).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_ClearFlag_CC1(ATMR_TypeDef *ATMRx)
{
  WRITE_REG(ATMRx->STS, ~(ATMR_STS_CC1IFLG));
}

/**
 * @brief  Indicate whether Capture/Compare 1 interrupt flag (CC1F) is set (Capture/Compare 1 interrupt is pending).
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsActiveFlag_CC1(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->STS, ATMR_STS_CC1IFLG) == (ATMR_STS_CC1IFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the Capture/Compare 2 interrupt flag (CC2F).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_ClearFlag_CC2(ATMR_TypeDef *ATMRx)
{
  WRITE_REG(ATMRx->STS, ~(ATMR_STS_CC2IFLG));
}

/**
 * @brief  Indicate whether Capture/Compare 2 interrupt flag (CC2F) is set (Capture/Compare 2 interrupt is pending).
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsActiveFlag_CC2(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->STS, ATMR_STS_CC2IFLG) == (ATMR_STS_CC2IFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the Capture/Compare 3 interrupt flag (CC3F).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_ClearFlag_CC3(ATMR_TypeDef *ATMRx)
{
  WRITE_REG(ATMRx->STS, ~(ATMR_STS_CC3IFLG));
}

/**
 * @brief  Indicate whether Capture/Compare 3 interrupt flag (CC3F) is set (Capture/Compare 3 interrupt is pending).
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsActiveFlag_CC3(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->STS, ATMR_STS_CC3IFLG) == (ATMR_STS_CC3IFLG)) ? 1UL : 0UL);
}

/**
  * @brief  Clear the commutation interrupt flag (COMIF).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_ClearFlag_COM(ATMR_TypeDef *ATMRx)
{
  WRITE_REG(ATMRx->STS, ~(ATMR_STS_COMIFLG));
}

/**
  * @brief  Indicate whether commutation interrupt flag (COMIF) is set (commutation interrupt is pending).
  * @param  ATMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsActiveFlag_COM(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->STS, ATMR_STS_COMIFLG) == (ATMR_STS_COMIFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the trigger interrupt flag (TIF).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_ClearFlag_TRIG(ATMR_TypeDef *ATMRx)
{
  WRITE_REG(ATMRx->STS, ~(ATMR_STS_TRGIFLG));
}

/**
 * @brief  Indicate whether trigger interrupt flag (TIF) is set (trigger interrupt is pending).
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsActiveFlag_TRIG(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->STS, ATMR_STS_TRGIFLG) == (ATMR_STS_TRGIFLG)) ? 1UL : 0UL);
}

/**
  * @brief  Clear the break interrupt flag (BIF).
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_ClearFlag_BRK(ATMR_TypeDef *ATMRx)
{
  WRITE_REG(ATMRx->STS, ~(ATMR_STS_BRKIFLG));
}

/**
  * @brief  Indicate whether break interrupt flag (BIF) is set (break interrupt is pending).
  * @param  ATMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsActiveFlag_BRK(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->STS, ATMR_STS_BRKIFLG) == (ATMR_STS_BRKIFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the Capture/Compare 0 over-capture interrupt flag (CC0OF).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_ClearFlag_CC0OVR(ATMR_TypeDef *ATMRx)
{
  WRITE_REG(ATMRx->STS, ~(ATMR_STS_CC0RCFLG));
}

/**
 * @brief  Indicate whether Capture/Compare 0 over-capture interrupt flag (CC0OF) is set
 *         (Capture/Compare 0 over-capture interrupt is pending).
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsActiveFlag_CC0OVR(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->STS, ATMR_STS_CC0RCFLG) == (ATMR_STS_CC0RCFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the Capture/Compare 1 over-capture interrupt flag (CC1OF).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_ClearFlag_CC1OVR(ATMR_TypeDef *ATMRx)
{
  WRITE_REG(ATMRx->STS, ~(ATMR_STS_CC1RCFLG));
}

/**
 * @brief  Indicate whether Capture/Compare 1 over-capture interrupt flag (CC1OF) is set
 *         (Capture/Compare 1 interrupt is pending).
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsActiveFlag_CC1OVR(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->STS, ATMR_STS_CC1RCFLG) == (ATMR_STS_CC1RCFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the Capture/Compare 2 over-capture interrupt flag (CC2OF).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_ClearFlag_CC2OVR(ATMR_TypeDef *ATMRx)
{
  WRITE_REG(ATMRx->STS, ~(ATMR_STS_CC2RCFLG));
}

/**
 * @brief  Indicate whether Capture/Compare 2 over-capture interrupt flag (CC2OF) is set
 *         (Capture/Compare 2 over-capture interrupt is pending).
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsActiveFlag_CC2OVR(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->STS, ATMR_STS_CC2RCFLG) == (ATMR_STS_CC2RCFLG)) ? 1UL : 0UL);
}

/**
 * @brief  Clear the Capture/Compare 3 over-capture interrupt flag (CC3OF).
 * @param  ATMRx Timer instance
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_ClearFlag_CC3OVR(ATMR_TypeDef *ATMRx)
{
  WRITE_REG(ATMRx->STS, ~(ATMR_STS_CC3RCFLG));
}

/**
 * @brief  Indicate whether Capture/Compare 3 over-capture interrupt flag (CC3OF) is set
 *         (Capture/Compare 3 over-capture interrupt is pending).
 * @param  ATMRx Timer instance
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_IsActiveFlag_CC3OVR(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->STS, ATMR_STS_CC3RCFLG) == (ATMR_STS_CC3RCFLG)) ? 1UL : 0UL);
}
/**
  * @}
  */

/** @addtogroup ATMR_DDL_EF_Configuration
  * @{
  */
/**
  * @brief  Generate an update event.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_GenerateEvent_UPDATE(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->CEG, ATMR_CEG_UEG);
}

/**
  * @brief  Generate Capture/Compare 0 event.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_GenerateEvent_CC0(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->CEG, ATMR_CEG_CC0EG);
}

/**
  * @brief  Generate Capture/Compare 1 event.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_GenerateEvent_CC1(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->CEG, ATMR_CEG_CC1EG);
}

/**
  * @brief  Generate Capture/Compare 2 event.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_GenerateEvent_CC2(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->CEG, ATMR_CEG_CC2EG);
}

/**
  * @brief  Generate Capture/Compare 3 event.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_GenerateEvent_CC3(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->CEG, ATMR_CEG_CC3EG);
}

/**
  * @brief  Generate commutation event.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_GenerateEvent_COM(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->CEG, ATMR_CEG_COMG);
}

/**
  * @brief  Generate trigger event.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_GenerateEvent_TRIG(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->CEG, ATMR_CEG_TEG);
}

/**
  * @brief  Generate break event.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_GenerateEvent_BRK(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->CEG, ATMR_CEG_BEG);
}
/**
  * @}
  */

/** @defgroup ATMR_DDL_EF_Output_Channel Output channel configuration
 * @{
 */
/**
 * @brief  Set the active output.
 * @note   CH4 and CH5 have no CCxSEL field. This function has no effect on these channels.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 *         @arg @ref DDL_ATMR_CHANNEL_CH4
 *         @arg @ref DDL_ATMR_CHANNEL_CH5
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_OC_SetActiveOutput(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  /* CH4/CH5 have no CCxSEL; do not touch CCM3 enable/polarity bits */
  if ((Channel == DDL_ATMR_CHANNEL_CH4) || (Channel == DDL_ATMR_CHANNEL_CH5))
  {
    return;
  }

  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));
  CLEAR_BIT(*pReg, ((ATMR_CCM1_CC0SEL) << DDL_ATMR_SHIFT_TAB_OCxx[iChannel]));
}

/**
 * @brief  Define the behavior of the output reference signal OCxREF from which
 *         OCx and OCxN (when relevant) are derived.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 *         @arg @ref DDL_ATMR_CHANNEL_CH4
 *         @arg @ref DDL_ATMR_CHANNEL_CH5
 * @param  Mode This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_OCMODE_FROZEN
 *         @arg @ref DDL_ATMR_OCMODE_ACTIVE
 *         @arg @ref DDL_ATMR_OCMODE_INACTIVE
 *         @arg @ref DDL_ATMR_OCMODE_TOGGLE
 *         @arg @ref DDL_ATMR_OCMODE_FORCED_INACTIVE
 *         @arg @ref DDL_ATMR_OCMODE_FORCED_ACTIVE
 *         @arg @ref DDL_ATMR_OCMODE_PWM1
 *         @arg @ref DDL_ATMR_OCMODE_PWM2
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_OC_SetMode(ATMR_TypeDef *ATMRx, uint32_t Channel, uint32_t Mode)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));

  MODIFY_REG(*pReg, (ATMR_CCM1_OC0MOD << DDL_ATMR_SHIFT_TAB_OCxx[iChannel]), Mode << DDL_ATMR_SHIFT_TAB_OCxx[iChannel]);
}

/**
 * @brief  Get the output compare mode of an output channel.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 *         @arg @ref DDL_ATMR_CHANNEL_CH4
 *         @arg @ref DDL_ATMR_CHANNEL_CH5
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_ATMR_OCMODE_FROZEN
 *         @arg @ref DDL_ATMR_OCMODE_ACTIVE
 *         @arg @ref DDL_ATMR_OCMODE_INACTIVE
 *         @arg @ref DDL_ATMR_OCMODE_TOGGLE
 *         @arg @ref DDL_ATMR_OCMODE_FORCED_INACTIVE
 *         @arg @ref DDL_ATMR_OCMODE_FORCED_ACTIVE
 *         @arg @ref DDL_ATMR_OCMODE_PWM1
 *         @arg @ref DDL_ATMR_OCMODE_PWM2
 */
__STATIC_INLINE uint32_t DDL_ATMR_OC_GetMode(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  const __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));

  return (READ_BIT(*pReg, (ATMR_CCM1_OC0MOD << DDL_ATMR_SHIFT_TAB_OCxx[iChannel])) >> DDL_ATMR_SHIFT_TAB_OCxx[iChannel]);
}

/**
 * @brief  Set the polarity of an output channel.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH0N
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH1N
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH2N
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 *         @arg @ref DDL_ATMR_CHANNEL_CH3N
 *         @arg @ref DDL_ATMR_CHANNEL_CH4
 *         @arg @ref DDL_ATMR_CHANNEL_CH5
 * @param  Polarity This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_OCPOLARITY_HIGH
 *         @arg @ref DDL_ATMR_OCPOLARITY_LOW
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_OC_SetPolarity(ATMR_TypeDef *ATMRx, uint32_t Channel, uint32_t Polarity)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCEN) + DDL_ATMR_OFFSET_TAB_CCENRx[iChannel]));

  MODIFY_REG(*pReg, (ATMR_CCEN_CC0POL << DDL_ATMR_SHIFT_TAB_CCxP[iChannel]), Polarity << DDL_ATMR_SHIFT_TAB_CCxP[iChannel]);
}

/**
 * @brief  Get the polarity of an output channel.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH0N
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH1N
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH2N
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 *         @arg @ref DDL_ATMR_CHANNEL_CH3N
 *         @arg @ref DDL_ATMR_CHANNEL_CH4
 *         @arg @ref DDL_ATMR_CHANNEL_CH5
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_ATMR_OCPOLARITY_HIGH
 *         @arg @ref DDL_ATMR_OCPOLARITY_LOW
 */
__STATIC_INLINE uint32_t DDL_ATMR_OC_GetPolarity(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCEN) + DDL_ATMR_OFFSET_TAB_CCENRx[iChannel]));

  return (READ_BIT(*pReg, (ATMR_CCEN_CC0POL << DDL_ATMR_SHIFT_TAB_CCxP[iChannel])) >> DDL_ATMR_SHIFT_TAB_CCxP[iChannel]);
}

/**
 * @brief  Enable compare register (ATMRx_CCx) preload for the output channel.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 *         @arg @ref DDL_ATMR_CHANNEL_CH4
 *         @arg @ref DDL_ATMR_CHANNEL_CH5
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_OC_EnablePreload(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));

  SET_BIT(*pReg, (ATMR_CCM1_OC0PEN << DDL_ATMR_SHIFT_TAB_OCxx[iChannel]));
}

/**
 * @brief  Disable compare register (ATMRx_CCx) preload for the output channel.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 *         @arg @ref DDL_ATMR_CHANNEL_CH4
 *         @arg @ref DDL_ATMR_CHANNEL_CH5
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_OC_DisablePreload(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));

  CLEAR_BIT(*pReg, (ATMR_CCM1_OC0PEN << DDL_ATMR_SHIFT_TAB_OCxx[iChannel]));
}

/**
 * @brief  Indicates whether compare register (ATMRx_CCx) preload is enabled for the output channel.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 *         @arg @ref DDL_ATMR_CHANNEL_CH4
 *         @arg @ref DDL_ATMR_CHANNEL_CH5
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_OC_IsEnabledPreload(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  const __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));
  uint32_t bitfield = ATMR_CCM1_OC0PEN << DDL_ATMR_SHIFT_TAB_OCxx[iChannel];

  return ((READ_BIT(*pReg, bitfield) == bitfield) ? 1UL : 0UL);
}

/**
 * @brief  Enable clearing the output channel on an external event.
 * @note   This function can only be used in Output compare and PWM modes. It does not work in Forced mode.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 *         @arg @ref DDL_ATMR_CHANNEL_CH4
 *         @arg @ref DDL_ATMR_CHANNEL_CH5
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_OC_EnableClear(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));

  SET_BIT(*pReg, (ATMR_CCM1_OC0CEN << DDL_ATMR_SHIFT_TAB_OCxx[iChannel]));
}

/**
 * @brief  Disable clearing the output channel on an external event.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 *         @arg @ref DDL_ATMR_CHANNEL_CH4
 *         @arg @ref DDL_ATMR_CHANNEL_CH5
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_OC_DisableClear(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));

  CLEAR_BIT(*pReg, (ATMR_CCM1_OC0CEN << DDL_ATMR_SHIFT_TAB_OCxx[iChannel]));
}

/**
 * @brief  Indicates clearing the output channel on an external event is enabled for the output channel.
 * @note   This function enables clearing the output channel on an external event.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 *         @arg @ref DDL_ATMR_CHANNEL_CH4
 *         @arg @ref DDL_ATMR_CHANNEL_CH5
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_OC_IsEnabledClear(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  const __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));
  uint32_t bitfield = ATMR_CCM1_OC0CEN << DDL_ATMR_SHIFT_TAB_OCxx[iChannel];

  return ((READ_BIT(*pReg, bitfield) == bitfield) ? 1UL : 0UL);
}


/**
 * @brief  Enable compare register (ATMRx_CCx) fast mode for the output channel.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 *         @arg @ref DDL_ATMR_CHANNEL_CH4
 *         @arg @ref DDL_ATMR_CHANNEL_CH5
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_OC_EnableFast(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));

  SET_BIT(*pReg, (ATMR_CCM1_OC0FEN << DDL_ATMR_SHIFT_TAB_OCxx[iChannel]));
}

/**
 * @brief  Disable compare register (ATMRx_CCx) fast mode for the output channel.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 *         @arg @ref DDL_ATMR_CHANNEL_CH4
 *         @arg @ref DDL_ATMR_CHANNEL_CH5
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_OC_DisableFast(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));

  CLEAR_BIT(*pReg, (ATMR_CCM1_OC0FEN << DDL_ATMR_SHIFT_TAB_OCxx[iChannel]));
}

/**
 * @brief  Indicates whether compare register (ATMRx_CCx) fast mode is enabled for the output channel.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 *         @arg @ref DDL_ATMR_CHANNEL_CH4
 *         @arg @ref DDL_ATMR_CHANNEL_CH5
 * @retval State of bit (1 or 0).
 */
__STATIC_INLINE uint32_t DDL_ATMR_OC_IsEnabledFast(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  const __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));
  uint32_t bitfield = ATMR_CCM1_OC0FEN << DDL_ATMR_SHIFT_TAB_OCxx[iChannel];

  return ((READ_BIT(*pReg, bitfield) == bitfield) ? 1UL : 0UL);
}

/**
 * @brief  Set compare value for output channel 0 (ATMRx_CC0).
 * @param  ATMRx Timer instance
 * @param  CompareValue between Min_Data=0 and Max_Data=65535
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_OC_SetCompareCH0(ATMR_TypeDef *ATMRx, uint16_t CompareValue)
{
  WRITE_REG(ATMRx->CC0, CompareValue);
}

/**
 * @brief  Set compare value for output channel 1 (ATMRx_CC1).
 * @param  ATMRx Timer instance
 * @param  CompareValue between Min_Data=0 and Max_Data=65535
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_OC_SetCompareCH1(ATMR_TypeDef *ATMRx, uint16_t CompareValue)
{
  WRITE_REG(ATMRx->CC1, CompareValue);
}

/**
 * @brief  Set compare value for output channel 2 (ATMRx_CC2).
 * @param  ATMRx Timer instance
 * @param  CompareValue between Min_Data=0 and Max_Data=65535
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_OC_SetCompareCH2(ATMR_TypeDef *ATMRx, uint16_t CompareValue)
{
  WRITE_REG(ATMRx->CC2, CompareValue);
}

/**
 * @brief  Set compare value for output channel 3 (ATMRx_CC3).
 * @param  ATMRx Timer instance
 * @param  CompareValue between Min_Data=0 and Max_Data=65535
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_OC_SetCompareCH3(ATMR_TypeDef *ATMRx, uint16_t CompareValue)
{
  WRITE_REG(ATMRx->CC3, CompareValue);
}

/**
 * @brief  Get compare value (ATMRx_CC0) set for  output channel 0.
 * @param  ATMRx Timer instance
 * @retval CompareValue (between Min_Data=0 and Max_Data=65535)
 */
__STATIC_INLINE uint16_t DDL_ATMR_OC_GetCompareCH0(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->CC0));
}

/**
 * @brief  Get compare value (ATMRx_CC1) set for  output channel 1.
 * @param  ATMRx Timer instance
 * @retval CompareValue (between Min_Data=0 and Max_Data=65535)
 */
__STATIC_INLINE uint16_t DDL_ATMR_OC_GetCompareCH1(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->CC1));
}

/**
 * @brief  Get compare value (ATMRx_CC2) set for  output channel 2.
 * @param  ATMRx Timer instance
 * @retval CompareValue (between Min_Data=0 and Max_Data=65535)
 */
__STATIC_INLINE uint16_t DDL_ATMR_OC_GetCompareCH2(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->CC2));
}

/**
 * @brief  Get compare value (ATMRx_CC3) set for  output channel 3.
 * @param  ATMRx Timer instance
 * @retval CompareValue (between Min_Data=0 and Max_Data=65535)
 */
__STATIC_INLINE uint16_t DDL_ATMR_OC_GetCompareCH3(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->CC3));
}

/**
  * @brief  Set Capture/Compare channel 4 value.
  * @param  ATMRx ATMR Instance
  * @param  Value Value between Min_Data=0 and Max_Data=65535
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_OC_SetCompareCH4(ATMR_TypeDef *ATMRx, uint32_t Value)
{
  MODIFY_REG(ATMRx->CC4, ATMR_CC4_CC4, Value);
}

/**
  * @brief  Get Capture/Compare channel 4 value.
  * @param  ATMRx ATMR Instance
  * @retval Value (between Min_Data=0 and Max_Data=65535)
  */
__STATIC_INLINE uint16_t DDL_ATMR_OC_GetCompareCH4(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->CC4));
}

/**
  * @brief  Set Capture/Compare channel 5 value.
  * @param  ATMRx ATMR Instance
  * @param  Value Value between Min_Data=0 and Max_Data=65535
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_OC_SetCompareCH5(ATMR_TypeDef *ATMRx, uint32_t Value)
{
  MODIFY_REG(ATMRx->CC5, ATMR_CC5_CC5, Value);
}

/**
  * @brief  Get Capture/Compare channel 5 value.
  * @param  ATMRx ATMR Instance
  * @retval Value (between Min_Data=0 and Max_Data=65535)
  */
__STATIC_INLINE uint16_t DDL_ATMR_OC_GetCompareCH5(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->CC5));
}

/**
 * @}
 */


/** @defgroup ATMR_DDL_EF_Input_Channel Input channel configuration
 * @{
 */

/**
 * @brief  Set the active input.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 * @param  ICActiveInput This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_ACTIVEINPUT_DIRECTTI
 *         @arg @ref DDL_ATMR_ACTIVEINPUT_INDIRECTTI
 *         @arg @ref DDL_ATMR_ACTIVEINPUT_TRC
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_IC_SetActiveInput(ATMR_TypeDef *ATMRx, uint32_t Channel, uint32_t ICActiveInput)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));

  MODIFY_REG(*pReg, ((ATMR_CCM1_CC0SEL) << DDL_ATMR_SHIFT_TAB_ICxx[iChannel]), (ICActiveInput >> 16U) << DDL_ATMR_SHIFT_TAB_ICxx[iChannel]);
}

/**
 * @brief  Get the current active input.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_ATMR_ACTIVEINPUT_DIRECTTI
 *         @arg @ref DDL_ATMR_ACTIVEINPUT_INDIRECTTI
 *         @arg @ref DDL_ATMR_ACTIVEINPUT_TRC
 */
__STATIC_INLINE uint32_t DDL_ATMR_IC_GetActiveInput(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  const __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));

  return ((READ_BIT(*pReg, ((ATMR_CCM1_CC0SEL) << DDL_ATMR_SHIFT_TAB_ICxx[iChannel])) >> DDL_ATMR_SHIFT_TAB_ICxx[iChannel]) << 16U);
}

/**
 * @brief  Set the prescaler of input channel.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 * @param  ICPrescaler This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_ICPSC_DIV1
 *         @arg @ref DDL_ATMR_ICPSC_DIV2
 *         @arg @ref DDL_ATMR_ICPSC_DIV4
 *         @arg @ref DDL_ATMR_ICPSC_DIV8
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_IC_SetPrescaler(ATMR_TypeDef *ATMRx, uint32_t Channel, uint32_t ICPrescaler)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));

  MODIFY_REG(*pReg, ((ATMR_CCM1_IC0PSC) << DDL_ATMR_SHIFT_TAB_ICxx[iChannel]), (ICPrescaler >> 16U) << DDL_ATMR_SHIFT_TAB_ICxx[iChannel]);
}

/**
 * @brief  Get the current prescaler value acting on an  input channel.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_ATMR_ICPSC_DIV1
 *         @arg @ref DDL_ATMR_ICPSC_DIV2
 *         @arg @ref DDL_ATMR_ICPSC_DIV4
 *         @arg @ref DDL_ATMR_ICPSC_DIV8
 */
__STATIC_INLINE uint32_t DDL_ATMR_IC_GetPrescaler(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  const __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));

  return ((READ_BIT(*pReg, ((ATMR_CCM1_IC0PSC) << DDL_ATMR_SHIFT_TAB_ICxx[iChannel])) >> DDL_ATMR_SHIFT_TAB_ICxx[iChannel]) << 16U);
}

/**
 * @brief  Set the input filter duration.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 * @param  ICFilter This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV1
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV1_N2
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV1_N4
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV1_N8
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV2_N6
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV2_N8
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV4_N6
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV4_N8
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV8_N6
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV8_N8
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV16_N5
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV16_N6
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV16_N8
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV32_N5
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV32_N6
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV32_N8
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_IC_SetFilter(ATMR_TypeDef *ATMRx, uint32_t Channel, uint32_t ICFilter)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));

  MODIFY_REG(*pReg, ((ATMR_CCM1_IC0F) << DDL_ATMR_SHIFT_TAB_ICxx[iChannel]), (ICFilter >> 16U) << DDL_ATMR_SHIFT_TAB_ICxx[iChannel]);
}

/**
 * @brief  Get the input filter duration.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV1
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV1_N2
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV1_N4
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV1_N8
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV2_N6
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV2_N8
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV4_N6
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV4_N8
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV8_N6
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV8_N8
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV16_N5
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV16_N6
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV16_N8
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV32_N5
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV32_N6
 *         @arg @ref DDL_ATMR_IC_FILTER_FDIV32_N8
 */
__STATIC_INLINE uint32_t DDL_ATMR_IC_GetFilter(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  const __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCM1) + DDL_ATMR_OFFSET_TAB_CCMRx[iChannel]));

  return ((READ_BIT(*pReg, ((ATMR_CCM1_IC0F) << DDL_ATMR_SHIFT_TAB_ICxx[iChannel])) >> DDL_ATMR_SHIFT_TAB_ICxx[iChannel]) << 16U);
}

/**
 * @brief  Set the input channel polarity.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 * @param  ICPolarity This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_IC_POLARITY_RISING
 *         @arg @ref DDL_ATMR_IC_POLARITY_FALLING
 *         @arg @ref DDL_ATMR_IC_POLARITY_BOTHEDGE
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_IC_SetPolarity(ATMR_TypeDef *ATMRx, uint32_t Channel, uint32_t ICPolarity)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);

  MODIFY_REG(ATMRx->CCEN, ((ATMR_CCEN_CC0POL | ATMR_CCEN_CC0NPOL) << DDL_ATMR_SHIFT_TAB_CCxP[iChannel]),
              ICPolarity << DDL_ATMR_SHIFT_TAB_CCxP[iChannel]);
}

/**
 * @brief  Get the current input channel polarity.
 * @param  ATMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_CHANNEL_CH0
 *         @arg @ref DDL_ATMR_CHANNEL_CH1
 *         @arg @ref DDL_ATMR_CHANNEL_CH2
 *         @arg @ref DDL_ATMR_CHANNEL_CH3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_ATMR_IC_POLARITY_RISING
 *         @arg @ref DDL_ATMR_IC_POLARITY_FALLING
 *         @arg @ref DDL_ATMR_IC_POLARITY_BOTHEDGE
 */
__STATIC_INLINE uint32_t DDL_ATMR_IC_GetPolarity(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);

  return (READ_BIT(ATMRx->CCEN, ((ATMR_CCEN_CC0POL | ATMR_CCEN_CC0NPOL) << DDL_ATMR_SHIFT_TAB_CCxP[iChannel])) >>
          DDL_ATMR_SHIFT_TAB_CCxP[iChannel]);
}

/**
 * @brief  Get captured value for input channel 0.
 * @param  ATMRx Timer instance
 * @retval CapturedValue (between Min_Data=0 and Max_Data=65535)
 */
__STATIC_INLINE uint16_t DDL_ATMR_IC_GetCaptureCH0(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->CC0));
}

/**
 * @brief  Get captured value for input channel 1.
 * @param  ATMRx Timer instance
 * @retval CapturedValue (between Min_Data=0 and Max_Data=65535)
 */
__STATIC_INLINE uint16_t DDL_ATMR_IC_GetCaptureCH1(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->CC1));
}

/**
 * @brief  Get captured value for input channel 2.
 * @param  ATMRx Timer instance
 * @retval CapturedValue (between Min_Data=0 and Max_Data=65535)
 */
__STATIC_INLINE uint16_t DDL_ATMR_IC_GetCaptureCH2(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->CC2));
}

/**
 * @brief  Get captured value for input channel 3.
 * @param  ATMRx Timer instance
 * @retval CapturedValue (between Min_Data=0 and Max_Data=65535)
 */
__STATIC_INLINE uint16_t DDL_ATMR_IC_GetCaptureCH3(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->CC3));
}

/**
 * @}
 */

/** @addtogroup ATMR_DDL_EF_Configuration
  * @{
  */
/**
  * @brief  Enable capture/compare channels.
  * @param  ATMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_CHANNEL_CH0
  *         @arg @ref DDL_ATMR_CHANNEL_CH0N
  *         @arg @ref DDL_ATMR_CHANNEL_CH1
  *         @arg @ref DDL_ATMR_CHANNEL_CH1N
  *         @arg @ref DDL_ATMR_CHANNEL_CH2
  *         @arg @ref DDL_ATMR_CHANNEL_CH2N
  *         @arg @ref DDL_ATMR_CHANNEL_CH3
  *         @arg @ref DDL_ATMR_CHANNEL_CH3N
  *         @arg @ref DDL_ATMR_CHANNEL_CH4
  *         @arg @ref DDL_ATMR_CHANNEL_CH5
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_CC_EnableChannel(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCEN) + DDL_ATMR_OFFSET_TAB_CCENRx[iChannel]));

  SET_BIT(*pReg, Channel&0xFFFF);
}

/**
  * @brief  Disable capture/compare channels.
  * @param  ATMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_CHANNEL_CH0
  *         @arg @ref DDL_ATMR_CHANNEL_CH0N
  *         @arg @ref DDL_ATMR_CHANNEL_CH1
  *         @arg @ref DDL_ATMR_CHANNEL_CH1N
  *         @arg @ref DDL_ATMR_CHANNEL_CH2
  *         @arg @ref DDL_ATMR_CHANNEL_CH2N
  *         @arg @ref DDL_ATMR_CHANNEL_CH3
  *         @arg @ref DDL_ATMR_CHANNEL_CH3N
  *         @arg @ref DDL_ATMR_CHANNEL_CH4
  *         @arg @ref DDL_ATMR_CHANNEL_CH5
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_CC_DisableChannel(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCEN) + DDL_ATMR_OFFSET_TAB_CCENRx[iChannel]));

  CLEAR_BIT(*pReg, Channel&0xFFFF);
}

/**
  * @brief  Indicate whether channel(s) is(are) enabled.
  * @param  ATMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_CHANNEL_CH0
  *         @arg @ref DDL_ATMR_CHANNEL_CH0N
  *         @arg @ref DDL_ATMR_CHANNEL_CH1
  *         @arg @ref DDL_ATMR_CHANNEL_CH1N
  *         @arg @ref DDL_ATMR_CHANNEL_CH2
  *         @arg @ref DDL_ATMR_CHANNEL_CH2N
  *         @arg @ref DDL_ATMR_CHANNEL_CH3
  *         @arg @ref DDL_ATMR_CHANNEL_CH3N
  *         @arg @ref DDL_ATMR_CHANNEL_CH4
  *         @arg @ref DDL_ATMR_CHANNEL_CH5
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_CC_IsEnabledChannel(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  uint8_t iChannel = ATMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&ATMRx->CCEN) + DDL_ATMR_OFFSET_TAB_CCENRx[iChannel]));

  return ((READ_BIT(*pReg, Channel&0xFFFF) == (Channel&0xFFFF)) ? 1UL : 0UL);
}

/**
  * @brief  Set the counter value.
  * @param  ATMRx Timer instance
  * @param  Counter Counter value (between Min_Data=0 and Max_Data=0xFFFF)
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetCounter(ATMR_TypeDef *ATMRx, uint16_t Counter)
{
  WRITE_REG(ATMRx->CNT, Counter);
}

/**
  * @brief  Get the counter value.
  * @param  ATMRx Timer instance
  * @retval Counter value (between Min_Data=0 and Max_Data=0xFFFF)
  */
__STATIC_INLINE uint16_t DDL_ATMR_GetCounter(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->CNT));
}

/**
  * @brief  Set Prescaler value.
  * @param  ATMRx ATMR Instance
  * @param  Prescaler between Min_Data=0 and Max_Data=65535
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetPrescaler(ATMR_TypeDef *ATMRx, uint16_t Prescaler)
{
  WRITE_REG(ATMRx->PSC, Prescaler);
}

/**
  * @brief  Get Prescaler value.
  * @param  ATMRx ATMR Instance
  * @retval Value between Min_Data=0 and Max_Data=65535
  */
__STATIC_INLINE uint16_t DDL_ATMR_GetPrescaler(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->PSC));
}

/**
  * @brief  Set Auto reload value.
  * @param  ATMRx ATMR Instance
  * @param  Value between Min_Data=0 and Max_Data=65535.
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetAutoReload(ATMR_TypeDef *ATMRx, uint16_t Value)
{
  WRITE_REG(ATMRx->AUTORLD, Value);
}

/**
  * @brief  Get Auto reload value.
  * @param  ATMRx ATMR Instance
  * @retval Value
  */
__STATIC_INLINE uint16_t DDL_ATMR_GetAutoReload(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->AUTORLD));
}

/**
  * @brief  Set Repetition counter value.
  * @param  ATMRx ATMR Instance
  * @param  Value between Min_Data=0 and Max_Data=255.
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetRepetitionCounter(ATMR_TypeDef *ATMRx, uint8_t Value)
{
  MODIFY_REG(ATMRx->REPCNT, ATMR_REPCNT_REPCNT, Value);
}

/**
  * @brief  Get Repetition counter value.
  * @param  ATMRx ATMR Instance
  * @retval Value
  */
__STATIC_INLINE uint8_t DDL_ATMR_GetRepetitionCounter(ATMR_TypeDef *ATMRx)
{
  return (uint8_t)(READ_REG(ATMRx->REPCNT));
}

/**
  * @brief  Set Capture/Compare channel 0 complementary value.
  * @param  ATMRx ATMR Instance
  * @param  Value between Min_Data=0 and Max_Data=65535
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetComplementaryCH0(ATMR_TypeDef *ATMRx, uint16_t Value)
{
  MODIFY_REG(ATMRx->CC0C, ATMR_CC0C_CC0C, Value);
}

/**
  * @brief  Get Capture/Compare channel 0 complementary value.
  * @param  ATMRx ATMR Instance
  * @retval CompareValue (between Min_Data=0 and Max_Data=65535)
  */
__STATIC_INLINE uint16_t DDL_ATMR_GetComplementaryCH0(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->CC0C));
}

/**
  * @brief  Set Capture/Compare channel 1 complementary value.
  * @param  ATMRx ATMR Instance
  * @param  Value between Min_Data=0 and Max_Data=65535
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetComplementaryCH1(ATMR_TypeDef *ATMRx, uint16_t Value)
{
  MODIFY_REG(ATMRx->CC1C, ATMR_CC1C_CC1C, Value);
}

/**
  * @brief  Get Capture/Compare channel 1 complementary value.
  * @param  ATMRx ATMR Instance
  * @retval CompareValue (between Min_Data=0 and Max_Data=65535)
  */
__STATIC_INLINE uint16_t DDL_ATMR_GetComplementaryCH1(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->CC1C));
}

/**
  * @brief  Set Capture/Compare channel 2 complementary value.
  * @param  ATMRx ATMR Instance
  * @param  Value between Min_Data=0 and Max_Data=65535
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetComplementaryCH2(ATMR_TypeDef *ATMRx, uint16_t Value)
{
  MODIFY_REG(ATMRx->CC2C, ATMR_CC2C_CC2C, Value);
}

/**
  * @brief  Get Capture/Compare channel 2 complementary value.
  * @param  ATMRx ATMR Instance
  * @retval CompareValue (between Min_Data=0 and Max_Data=65535)
  */
__STATIC_INLINE uint16_t DDL_ATMR_GetComplementaryCH2(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->CC2C));
}

/**
  * @brief  Set Capture/Compare channel 3 complementary value.
  * @param  ATMRx ATMR Instance
  * @param  Value between Min_Data=0 and Max_Data=65535
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetComplementaryCH3(ATMR_TypeDef *ATMRx, uint16_t Value)
{
  MODIFY_REG(ATMRx->CC3C, ATMR_CC3C_CC3C, Value);
}

/**
  * @brief  Get Capture/Compare channel 3 complementary value.
  * @param  ATMRx ATMR Instance
  * @retval CompareValue (between Min_Data=0 and Max_Data=65535)
  */
__STATIC_INLINE uint16_t DDL_ATMR_GetComplementaryCH3(ATMR_TypeDef *ATMRx)
{
  return (uint16_t)(READ_REG(ATMRx->CC3C));
}

/**
  * @brief  Set the dead-time delay
  * @param  ATMRx ATMR Instance
  * @param  Edge This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_DEADTIME_FALLING
  *         @arg @ref DDL_ATMR_DEADTIME_RISING
  * @param  Value between Min_Data=0 and Max_Data=255
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_OC_SetDeadTime(ATMR_TypeDef *ATMRx, uint32_t Edge, uint32_t Value)
{
  MODIFY_REG(ATMRx->DT, ATMR_DT_DTSR << Edge, Value << Edge);
}

/**
  * @brief  Get dead-time delay
  * @param  ATMRx ATMR Instance
  * @param  Edge This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_DEADTIME_FALLING
  *         @arg @ref DDL_ATMR_DEADTIME_RISING
  * @retval Value between Min_Data=0 and Max_Data=255
  */
__STATIC_INLINE uint32_t DDL_ATMR_OC_GetDeadTime(ATMR_TypeDef *ATMRx, uint32_t Edge)
{
  return (READ_BIT(ATMRx->DT, ATMR_DT_DTSR << Edge) >> Edge);
}

/**
  * @brief  Set Break filter.
  * @param  ATMRx ATMR Instance
  * @param  Filter This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_BREAKFILTER_NONE
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV1_N2
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV1_N4
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV1_N8
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV2_N6
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV2_N8
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV4_N6
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV4_N8
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV8_N6
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV8_N8
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV16_N5
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV16_N6
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV16_N8
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV32_N5
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV32_N6
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV32_N8
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetBrkFilter(ATMR_TypeDef *ATMRx, uint32_t Filter)
{
  MODIFY_REG(ATMRx->BKFT, ATMR_BKFT_BKF, Filter);
}

/**
  * @brief  Get Break filter.
  * @param  ATMRx ATMR Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_ATMR_BREAKFILTER_NONE
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV1_N2
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV1_N4
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV1_N8
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV2_N6
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV2_N8
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV4_N6
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV4_N8
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV8_N6
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV8_N8
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV16_N5
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV16_N6
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV16_N8
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV32_N5
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV32_N6
  *         @arg @ref DDL_ATMR_BREAKFILTER_DIV32_N8
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetBrkFilter(ATMR_TypeDef *ATMRx)
{
  return (READ_BIT(ATMRx->BKFT, ATMR_BKFT_BKF));
}

/**
  * @brief  Set Break polarity.
  * @param  ATMRx ATMR Instance
  * @param  BreakPolarity This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_BREAK_POLARITY_LOW
  *         @arg @ref DDL_ATMR_BREAK_POLARITY_HIGH
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetBrkPolarity(ATMR_TypeDef *ATMRx, uint32_t BreakPolarity)
{
  MODIFY_REG(ATMRx->BKFT, ATMR_BKFT_BRKPOL, BreakPolarity);
}

/**
  * @brief  Get Break polarity.
  * @param  ATMRx ATMR Instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_ATMR_BREAK_POLARITY_LOW
  *         @arg @ref DDL_ATMR_BREAK_POLARITY_HIGH
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetBrkPolarity(ATMR_TypeDef *ATMRx)
{
  return (READ_BIT(ATMRx->BKFT, ATMR_BKFT_BRKPOL));
}


/**
  * @brief  Set the lock level to freeze the
  *         configuration of several capture/compare parameters.
  * @note   Macro IS_ATMR_BREAK_INSTANCE(ATMRx) can be used to check whether or not
  *         the lock mechanism is supported by a timer instance.
  * @param  ATMRx Timer instance
  * @param  LockLevel This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_LOCKLEVEL_OFF
  *         @arg @ref DDL_ATMR_LOCKLEVEL_1
  *         @arg @ref DDL_ATMR_LOCKLEVEL_2
  *         @arg @ref DDL_ATMR_LOCKLEVEL_3
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_CC_SetLockLevel(ATMR_TypeDef *ATMRx, uint32_t LockLevel)
{
  MODIFY_REG(ATMRx->BDT, ATMR_BDT_LOCKCFG, LockLevel);
}

/**
  * @brief  Get the lock level to freeze the
  *         configuration of several capture/compare parameters.
  * @note   Macro IS_ATMR_BREAK_INSTANCE(ATMRx) can be used to check whether or not
  *         the lock mechanism is supported by a timer instance.
  * @param  ATMRx Timer instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_ATMR_LOCKLEVEL_OFF
  *         @arg @ref DDL_ATMR_LOCKLEVEL_1
  *         @arg @ref DDL_ATMR_LOCKLEVEL_2
  *         @arg @ref DDL_ATMR_LOCKLEVEL_3
  */
__STATIC_INLINE uint32_t DDL_ATMR_CC_GetLockLevel(ATMR_TypeDef *ATMRx)
{
  return (uint32_t)(READ_BIT(ATMRx->BDT, ATMR_BDT_LOCKCFG));
}

/**
  * @brief  Select the outputs off state (enabled v.s. disabled) in Idle and Run modes.
  * @note   Macro IS_ATMR_BREAK_INSTANCE(ATMRx) can be used to check whether or not
  *         a timer instance provides a break input.
  * @param  ATMRx Timer instance
  * @param  OffStateIdle This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_OSSI_DISABLE
  *         @arg @ref DDL_ATMR_OSSI_ENABLE
  * @param  OffStateRun This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_OSSR_DISABLE
  *         @arg @ref DDL_ATMR_OSSR_ENABLE
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetOffStates(ATMR_TypeDef *ATMRx, uint32_t OffStateIdle, uint32_t OffStateRun)
{
  MODIFY_REG(ATMRx->BDT, ATMR_BDT_IMOS | ATMR_BDT_RMOS, OffStateIdle | OffStateRun);
}

/**
  * @brief  Enable the break function.
  * @note   Macro IS_ATMR_BREAK_INSTANCE(ATMRx) can be used to check whether or not
  *         a timer instance provides a break input.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableBRK(ATMR_TypeDef *ATMRx)
{
  __IO uint32_t tmpreg;
  SET_BIT(ATMRx->BDT, ATMR_BDT_BRKEN);
  /* Note: Any write operation to this bit takes a delay of 1 APB clock cycle to become effective. */
  tmpreg = READ_REG(ATMRx->BDT);
  (void)(tmpreg);
}

/**
  * @brief  Disable the break function.
  * @param  ATMRx Timer instance
  * @note   Macro IS_ATMR_BREAK_INSTANCE(ATMRx) can be used to check whether or not
  *         a timer instance provides a break input.
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableBRK(ATMR_TypeDef *ATMRx)
{
  __IO uint32_t tmpreg;
  CLEAR_BIT(ATMRx->BDT, ATMR_BDT_BRKEN);
  /* Note: Any write operation to this bit takes a delay of 1 APB clock cycle to become effective. */
  tmpreg = READ_REG(ATMRx->BDT);
  (void)(tmpreg);
}

/**
  * @brief  Indicate whether the break function is enabled.
  * @param  ATMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledBRK(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->BDT, ATMR_BDT_BRKEN) == (ATMR_BDT_BRKEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable automatic output (MOE can be set by software or automatically when a break input is active).
  * @note   Macro IS_ATMR_BREAK_INSTANCE(ATMRx) can be used to check whether or not
  *         a timer instance provides a break input.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableAutomaticOutput(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->BDT, ATMR_BDT_AOEN);
}

/**
  * @brief  Disable automatic output (MOE can be set only by software).
  * @note   Macro IS_ATMR_BREAK_INSTANCE(ATMRx) can be used to check whether or not
  *         a timer instance provides a break input.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableAutomaticOutput(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->BDT, ATMR_BDT_AOEN);
}

/**
  * @brief  Indicate whether automatic output is enabled.
  * @note   Macro IS_ATMR_BREAK_INSTANCE(ATMRx) can be used to check whether or not
  *         a timer instance provides a break input.
  * @param  ATMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledAutomaticOutput(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->BDT, ATMR_BDT_AOEN) == (ATMR_BDT_AOEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable the outputs (set the MOEN bit in ATMRx_BDT register).
  * @note   Macro IS_ATMR_BREAK_INSTANCE(ATMRx) can be used to check whether or not
  *         a timer instance provides a break input.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnablePWMOutputs(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->BDT, ATMR_BDT_MOEN);
}

/**
  * @brief  Disable the outputs (reset the MOEN bit in ATMRx_BDT register).
  * @note   Macro IS_ATMR_BREAK_INSTANCE(ATMRx) can be used to check whether or not
  *         a timer instance provides a break input.
  * @param  ATMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisablePWMOutputs(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->BDT, ATMR_BDT_MOEN);
}

/**
  * @brief  Indicates whether outputs are enabled.
  * @note   Macro IS_ATMR_BREAK_INSTANCE(ATMRx) can be used to check whether or not
  *         a timer instance provides a break input.
  * @param  ATMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledPWMOutputs(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->BDT, ATMR_BDT_MOEN) == (ATMR_BDT_MOEN)) ? 1UL : 0UL);
}
/**
  * @}
  */

/** @addtogroup ATMR_DDL_EF_DMA_Management
  * @{
  */
/**
 * @brief  Configures the timer DMA burst feature.
 * @param  ATMRx Timer instance
 * @param  DMABurstBaseAddress This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CTRL1
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CTRL2
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CTRL3
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CTRL4
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_SMCTRL
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_DIEN
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_STS
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CEG
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CCM1
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CCM2
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CCM3
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CCEN
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CNT
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_PSC
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_AUTORLD
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_REPCNT
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CC0
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CC1
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CC2
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CC3
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CC0C
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CC1C
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CC2C
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CC3C
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CC4
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_CC5
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_DT
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_BKFT
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_BDT
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_OUTPUTCTRL1
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_OUTPUTCTRL2
 *         @arg @ref DDL_ATMR_DMABURST_BASEADDR_COMPCTRL
 * @param  DMABurstLength This parameter can be one of the following values:
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_1TRANSFER
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_2TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_3TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_4TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_5TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_6TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_7TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_8TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_9TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_10TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_11TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_12TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_13TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_14TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_15TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_16TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_17TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_18TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_19TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_20TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_21TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_22TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_23TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_24TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_25TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_26TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_27TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_28TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_29TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_30TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_31TRANSFERS
 *         @arg @ref DDL_ATMR_DMABURST_LENGTH_32TRANSFERS
 * @retval None
 */
__STATIC_INLINE void DDL_ATMR_ConfigDMABurst(ATMR_TypeDef *ATMRx, uint32_t DMABurstBaseAddress, uint32_t DMABurstLength)
{
  MODIFY_REG(ATMRx->DCTRL, (ATMR_DCTRL_DBLEN | ATMR_DCTRL_DBADDR), (DMABurstBaseAddress | DMABurstLength));
}
/**
  * @}
  */

/** @addtogroup ATMR_DDL_EF_Configuration
  * @{
  */
/**
  * @brief  Enable channels force output.
  * @param  ATMRx Timer instance(ATMR)
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH0
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH0N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH1
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH1N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH2
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH2N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH3
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH3N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH4
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH5
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_CHAN_EnableForceOutput(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  SET_BIT(ATMRx->OUTPUTCTRL1, ATMR_OUTPUTCTRL1_CH0_FORCE_EN << Channel);
}

/**
  * @brief  Disable channels force output.
  * @param  ATMRx Timer instance(ATMR)
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH0
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH0N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH1
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH1N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH2
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH2N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH3
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH3N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH4
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH5
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_CHAN_DisableForceOutput(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  CLEAR_BIT(ATMRx->OUTPUTCTRL1, ATMR_OUTPUTCTRL1_CH0_FORCE_EN << Channel);
}

/**
  * @brief  Indicate whether channel(s) force output is(are) enabled.
  * @param  ATMRx Timer instance(ATMR)
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH0
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH0N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH1
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH1N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH2
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH2N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH3
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH3N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH4
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH5
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_CHAN_IsEnabledForceOutput(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  return ((READ_BIT(ATMRx->OUTPUTCTRL1, ATMR_OUTPUTCTRL1_CH0_FORCE_EN << Channel) == (ATMR_OUTPUTCTRL1_CH0_FORCE_EN << Channel)) ? 1UL : 0UL);
}

/**
  * @brief  Enable output control buffering.
  * @param  ATMRx Timer instance(ATMR)
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableOutputCtrlBuf(ATMR_TypeDef *ATMRx)
{
  SET_BIT(ATMRx->OUTPUTCTRL1, ATMR_OUTPUTCTRL1_OUTPUTCTRL_BUF);
}

/**
  * @brief  Disable output control buffering.
  * @param  ATMRx Timer instance(ATMR)
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableOutputCtrlBuf(ATMR_TypeDef *ATMRx)
{
  CLEAR_BIT(ATMRx->OUTPUTCTRL1, ATMR_OUTPUTCTRL1_OUTPUTCTRL_BUF);
}

/**
  * @brief  Indicate whether output control buffering is enabled.
  * @param  ATMRx Timer instance(ATMR)
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledOutputCtrlBuf(ATMR_TypeDef *ATMRx)
{
  return ((READ_BIT(ATMRx->OUTPUTCTRL1, ATMR_OUTPUTCTRL1_OUTPUTCTRL_BUF) == (ATMR_OUTPUTCTRL1_OUTPUTCTRL_BUF)) ? 1UL : 0UL);
}

/**
  * @brief  Set channels force output value.
  * @param  ATMRx Timer instance(ATMR)
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH0
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH0N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH1
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH1N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH2
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH2N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH3
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH3N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH4
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH5
  * @param  Value This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_LOW
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_HIGH
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_CHAN_SetForceOutputValue(ATMR_TypeDef *ATMRx, uint32_t Channel, uint32_t Value)
{
  MODIFY_REG(ATMRx->OUTPUTCTRL2, ATMR_OUTPUTCTRL2_CH0_FORCE_VALUE << Channel, Value << Channel);
}

/**
  * @brief  Get channels force output value.
  * @param  ATMRx Timer instance(ATMR)
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH0
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH0N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH1
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH1N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH2
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH2N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH3
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH3N
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH4
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_CH5
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_LOW
  *         @arg @ref DDL_ATMR_FORCE_OUTPUT_HIGH
  */
__STATIC_INLINE uint32_t DDL_ATMR_CHAN_GetForceOutputValue(ATMR_TypeDef *ATMRx, uint32_t Channel)
{
  return (READ_BIT(ATMRx->OUTPUTCTRL2, ATMR_OUTPUTCTRL2_CH0_FORCE_VALUE << Channel) >> Channel);
}


/**
  * @brief  Set additional break source (mutually exclusive).
  * @note   Writes absolute CMPx_BRK_SEL field. BKIN/internal default sources are not changed.
  *         Use @ref DDL_ATMR_BREAKSOURCE_NONE to clear all comparator break source selects.
  *         For non-exclusive multi-source control, use @ref DDL_ATMR_EnableBrkInput_COMP().
  * @param  ATMRx ATMR Instance
  * @param  BreakSource This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_BREAKSOURCE_NONE
  *         @arg @ref DDL_ATMR_BREAKSOURCE_COMP0
  *         @arg @ref DDL_ATMR_BREAKSOURCE_COMP1
  *         @arg @ref DDL_ATMR_BREAKSOURCE_COMP2
  *         @arg @ref DDL_ATMR_BREAKSOURCE_COMP3
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetBreakSource(ATMR_TypeDef *ATMRx, uint32_t BreakSource)
{
  MODIFY_REG(ATMRx->COMPCTRL,
              (ATMR_COMPCTRL_COMP0_BRK_SEL | ATMR_COMPCTRL_COMP1_BRK_SEL |
              ATMR_COMPCTRL_COMP2_BRK_SEL | ATMR_COMPCTRL_COMP3_BRK_SEL),
              BreakSource);
}

/**
  * @brief  Get additional break source selection.
  * @param  ATMRx ATMR Instance
  * @retval Returned value can be one of the following values when configured via
  *         @ref DDL_ATMR_SetBreakSource():
  *         @arg @ref DDL_ATMR_BREAKSOURCE_NONE
  *         @arg @ref DDL_ATMR_BREAKSOURCE_COMP0
  *         @arg @ref DDL_ATMR_BREAKSOURCE_COMP1
  *         @arg @ref DDL_ATMR_BREAKSOURCE_COMP2
  *         @arg @ref DDL_ATMR_BREAKSOURCE_COMP3
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetBreakSource(ATMR_TypeDef *ATMRx)
{
  return (READ_BIT(ATMRx->COMPCTRL,
                    (ATMR_COMPCTRL_COMP0_BRK_SEL | ATMR_COMPCTRL_COMP1_BRK_SEL |
                    ATMR_COMPCTRL_COMP2_BRK_SEL | ATMR_COMPCTRL_COMP3_BRK_SEL)));
}

/**
  * @brief  Set polarity of the selected additional break source.
  * @note   No effect when BreakSource is @ref DDL_ATMR_BREAKSOURCE_NONE.
  *         Polarity encoding differs from pin BreakPolarity (BKFT.BRKPOL).
  * @param  ATMRx ATMR Instance
  * @param  BreakSource This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_BREAKSOURCE_NONE
  *         @arg @ref DDL_ATMR_BREAKSOURCE_COMP0
  *         @arg @ref DDL_ATMR_BREAKSOURCE_COMP1
  *         @arg @ref DDL_ATMR_BREAKSOURCE_COMP2
  *         @arg @ref DDL_ATMR_BREAKSOURCE_COMP3
  * @param  Polarity This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_BREAKSOURCE_POLARITY_HIGH
  *         @arg @ref DDL_ATMR_BREAKSOURCE_POLARITY_LOW
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetBreakSourcePolarity(ATMR_TypeDef *ATMRx, uint32_t BreakSource, uint32_t Polarity)
{
  /* SEL bit n -> POL bit (n + CMP0_BRK_POL_Pos); NONE(0) => mask 0, no-op */
  MODIFY_REG(ATMRx->COMPCTRL,
             (BreakSource << ATMR_COMPCTRL_COMP0_BRK_POL_Pos),
             (Polarity != 0U) ? (BreakSource << ATMR_COMPCTRL_COMP0_BRK_POL_Pos) : 0U);
}

/**
  * @brief  Get polarity of the selected additional break source.
  * @param  ATMRx ATMR Instance
  * @param  BreakSource This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_BREAKSOURCE_NONE
  *         @arg @ref DDL_ATMR_BREAKSOURCE_COMP0
  *         @arg @ref DDL_ATMR_BREAKSOURCE_COMP1
  *         @arg @ref DDL_ATMR_BREAKSOURCE_COMP2
  *         @arg @ref DDL_ATMR_BREAKSOURCE_COMP3
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_ATMR_BREAKSOURCE_POLARITY_HIGH
  *         @arg @ref DDL_ATMR_BREAKSOURCE_POLARITY_LOW
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetBreakSourcePolarity(ATMR_TypeDef *ATMRx, uint32_t BreakSource)
{
  return ((BreakSource != 0U) &&
          (READ_BIT(ATMRx->COMPCTRL, (BreakSource << ATMR_COMPCTRL_COMP0_BRK_POL_Pos)) != 0U))
         ? DDL_ATMR_BREAKSOURCE_POLARITY_HIGH : DDL_ATMR_BREAKSOURCE_POLARITY_LOW;
}

/**
  * @brief  Set comparator OCREF clear source (mutually exclusive).
  * @note   Writes absolute CMPx_CLR_SEL. Effective when OCCSEL selects comparator path
  *         (@ref DDL_ATMR_SetOCREFClearSource with @ref DDL_ATMR_OCREF_CLEAR_SOURCE_COMP).
  *         Pass @ref DDL_ATMR_OCREFCLEARSRC_NONE to clear all comparator clear-source selects.
  *         Do not confuse with @ref DDL_ATMR_SetOCREFClearSource (OCCSEL: COMP bus vs ETRF).
  * @param  ATMRx ATMR Instance
  * @param  ClearSrc This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_NONE
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_COMP0
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_COMP1
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_COMP2
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_COMP3
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetOCREFClearSrc(ATMR_TypeDef *ATMRx, uint32_t ClearSrc)
{
  MODIFY_REG(ATMRx->COMPCTRL,
             (ATMR_COMPCTRL_COMP0_CLR_SEL | ATMR_COMPCTRL_COMP1_CLR_SEL |
              ATMR_COMPCTRL_COMP2_CLR_SEL | ATMR_COMPCTRL_COMP3_CLR_SEL),
             ClearSrc);
}

/**
  * @brief  Get comparator OCREF clear source selection.
  * @param  ATMRx ATMR Instance
  * @retval Returned value can be one of the following values when configured via
  *         @ref DDL_ATMR_SetOCREFClearSrc():
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_NONE
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_COMP0
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_COMP1
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_COMP2
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_COMP3
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetOCREFClearSrc(ATMR_TypeDef *ATMRx)
{
  return (READ_BIT(ATMRx->COMPCTRL,
                   (ATMR_COMPCTRL_COMP0_CLR_SEL | ATMR_COMPCTRL_COMP1_CLR_SEL |
                    ATMR_COMPCTRL_COMP2_CLR_SEL | ATMR_COMPCTRL_COMP3_CLR_SEL)));
}

/**
  * @brief  Set polarity of the selected comparator OCREF clear source.
  * @note   No effect when ClearSrc is @ref DDL_ATMR_OCREFCLEARSRC_NONE.
  * @param  ATMRx ATMR Instance
  * @param  ClearSrc This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_NONE
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_COMP0
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_COMP1
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_COMP2
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_COMP3
  * @param  Polarity This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_POLARITY_HIGH
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_POLARITY_LOW
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetOCREFClearSrcPolarity(ATMR_TypeDef *ATMRx, uint32_t ClearSrc, uint32_t Polarity)
{
  /* CLR_SEL bit n -> CLR_POL bit (n + (CMP0_CLR_POL_Pos - CMP0_CLR_SEL_Pos)) */
  MODIFY_REG(ATMRx->COMPCTRL,
             (ClearSrc << (ATMR_COMPCTRL_COMP0_CLR_POL_Pos - ATMR_COMPCTRL_COMP0_CLR_SEL_Pos)),
             (Polarity != 0U)
             ? (ClearSrc << (ATMR_COMPCTRL_COMP0_CLR_POL_Pos - ATMR_COMPCTRL_COMP0_CLR_SEL_Pos))
             : 0U);
}

/**
  * @brief  Get polarity of the selected comparator OCREF clear source.
  * @param  ATMRx ATMR Instance
  * @param  ClearSrc This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_NONE
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_COMP0
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_COMP1
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_COMP2
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_COMP3
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_POLARITY_HIGH
  *         @arg @ref DDL_ATMR_OCREFCLEARSRC_POLARITY_LOW
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetOCREFClearSrcPolarity(ATMR_TypeDef *ATMRx, uint32_t ClearSrc)
{
  return ((ClearSrc != 0U) &&
          (READ_BIT(ATMRx->COMPCTRL,
                    (ClearSrc << (ATMR_COMPCTRL_COMP0_CLR_POL_Pos - ATMR_COMPCTRL_COMP0_CLR_SEL_Pos))) != 0U))
         ? DDL_ATMR_OCREFCLEARSRC_POLARITY_LOW : DDL_ATMR_OCREFCLEARSRC_POLARITY_HIGH;
}

/**
  * @brief  Enable COMPx Break Input.
  * @note   Legacy index-based API. Prefer @ref DDL_ATMR_SetBreakSource().
  * @param  ATMRx ATMR Instance
  * @param  Comp This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_COMP_0
  *         @arg @ref DDL_ATMR_COMP_1
  *         @arg @ref DDL_ATMR_COMP_2
  *         @arg @ref DDL_ATMR_COMP_3
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableBrkInput_COMP(ATMR_TypeDef *ATMRx, uint32_t Comp)
{
  SET_BIT(ATMRx->COMPCTRL, (ATMR_COMPCTRL_COMP0_BRK_SEL << Comp));
}

/**
  * @brief  Disable COMPx Break Input.
  * @note   Legacy index-based API. Prefer @ref DDL_ATMR_SetBreakSource().
  * @param  ATMRx ATMR Instance
  * @param  Comp This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_COMP_0
  *         @arg @ref DDL_ATMR_COMP_1
  *         @arg @ref DDL_ATMR_COMP_2
  *         @arg @ref DDL_ATMR_COMP_3
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableBrkInput_COMP(ATMR_TypeDef *ATMRx, uint32_t Comp)
{
  CLEAR_BIT(ATMRx->COMPCTRL, (ATMR_COMPCTRL_COMP0_BRK_SEL << Comp));
}

/**
  * @brief  Check if COMPx Break Input is enabled.
  * @note   Legacy index-based API. Prefer @ref DDL_ATMR_GetBreakSource().
  * @param  ATMRx ATMR Instance
  * @param  Comp This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_COMP_0
  *         @arg @ref DDL_ATMR_COMP_1
  *         @arg @ref DDL_ATMR_COMP_2
  *         @arg @ref DDL_ATMR_COMP_3
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledBrkInput_COMP(ATMR_TypeDef *ATMRx, uint32_t Comp)
{
  return (READ_BIT(ATMRx->COMPCTRL, (ATMR_COMPCTRL_COMP0_BRK_SEL << Comp)) == (ATMR_COMPCTRL_COMP0_BRK_SEL << Comp));
}

/**
  * @brief  Set COMPx Break Input Polarity.
  * @note   Legacy index-based API. Prefer @ref DDL_ATMR_SetBreakSourcePolarity().
  * @param  ATMRx ATMR Instance
  * @param  Comp This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_COMP_0
  *         @arg @ref DDL_ATMR_COMP_1
  *         @arg @ref DDL_ATMR_COMP_2
  *         @arg @ref DDL_ATMR_COMP_3
  * @param  Polarity This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_BRKINPUT_POL_LOW
  *         @arg @ref DDL_ATMR_BRKINPUT_POL_HIGH
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetBrkInputPolarity_COMP(ATMR_TypeDef *ATMRx, uint32_t Comp, uint32_t Polarity)
{
  MODIFY_REG(ATMRx->COMPCTRL, (ATMR_COMPCTRL_COMP0_BRK_POL << Comp), Polarity << Comp);
}

/**
  * @brief  Get COMPx Break Input Polarity.
  * @note   Legacy index-based API. Prefer @ref DDL_ATMR_GetBreakSourcePolarity().
  * @param  ATMRx ATMR Instance
  * @param  Comp This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_COMP_0
  *         @arg @ref DDL_ATMR_COMP_1
  *         @arg @ref DDL_ATMR_COMP_2
  *         @arg @ref DDL_ATMR_COMP_3
  * @retval Value can be one of the following values:
  *        @arg @ref DDL_ATMR_BRKINPUT_POL_LOW
  *        @arg @ref DDL_ATMR_BRKINPUT_POL_HIGH
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetBrkInputPolarity_COMP(ATMR_TypeDef *ATMRx, uint32_t Comp)
{
  return (READ_BIT(ATMRx->COMPCTRL, (ATMR_COMPCTRL_COMP0_BRK_POL << Comp)) >> Comp);
}

/**
  * @brief  Enable select COMPx As OCREF Clear Source.
  * @note   Legacy index-based API. Prefer @ref DDL_ATMR_SetOCREFClearSrc().
  * @param  ATMRx ATMR Instance
  * @param  Comp This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_COMP_0
  *         @arg @ref DDL_ATMR_COMP_1
  *         @arg @ref DDL_ATMR_COMP_2
  *         @arg @ref DDL_ATMR_COMP_3
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_EnableOCREFClearSrc_COMP(ATMR_TypeDef *ATMRx, uint32_t Comp)
{
  SET_BIT(ATMRx->COMPCTRL, (ATMR_COMPCTRL_COMP0_CLR_SEL << Comp));
}

/**
  * @brief  Disable select COMPx As OCREF Clear Source.
  * @note   Legacy index-based API. Prefer @ref DDL_ATMR_SetOCREFClearSrc().
  * @param  ATMRx ATMR Instance
  * @param  Comp This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_COMP_0
  *         @arg @ref DDL_ATMR_COMP_1
  *         @arg @ref DDL_ATMR_COMP_2
  *         @arg @ref DDL_ATMR_COMP_3
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_DisableOCREFClearSrc_COMP(ATMR_TypeDef *ATMRx, uint32_t Comp)
{
  CLEAR_BIT(ATMRx->COMPCTRL, (ATMR_COMPCTRL_COMP0_CLR_SEL << Comp));
}

/**
  * @brief  Check if select COMPx As OCREF Clear Source is enabled.
  * @note   Legacy index-based API. Prefer @ref DDL_ATMR_GetOCREFClearSrc().
  * @param  ATMRx ATMR Instance
  * @param  Comp This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_COMP_0
  *         @arg @ref DDL_ATMR_COMP_1
  *         @arg @ref DDL_ATMR_COMP_2
  *         @arg @ref DDL_ATMR_COMP_3
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_ATMR_IsEnabledOCREFClearSrc_COMP(ATMR_TypeDef *ATMRx, uint32_t Comp)
{
  return (READ_BIT(ATMRx->COMPCTRL, (ATMR_COMPCTRL_COMP0_CLR_SEL << Comp)) == (ATMR_COMPCTRL_COMP0_CLR_SEL << Comp));
}

/**
  * @brief  Set COMPx Polarity As OCREF Clear Source Polarity.
  * @note   Legacy index-based API. Prefer @ref DDL_ATMR_SetOCREFClearSrcPolarity().
  * @param  ATMRx ATMR Instance
  * @param  Comp This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_COMP_0
  *         @arg @ref DDL_ATMR_COMP_1
  *         @arg @ref DDL_ATMR_COMP_2
  *         @arg @ref DDL_ATMR_COMP_3
  * @param  Polarity This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_OCREFCLEAR_POL_LOW
  *         @arg @ref DDL_ATMR_OCREFCLEAR_POL_HIGH
  * @retval None
  */
__STATIC_INLINE void DDL_ATMR_SetOCREFClearSrcPolarity_COMP(ATMR_TypeDef *ATMRx, uint32_t Comp, uint32_t Polarity)
{
  MODIFY_REG(ATMRx->COMPCTRL, (ATMR_COMPCTRL_COMP0_CLR_POL << Comp), Polarity << Comp);
}

/**
  * @brief  Get COMPx Polarity As OCREF Clear Source Polarity.
  * @note   Legacy index-based API. Prefer @ref DDL_ATMR_GetOCREFClearSrcPolarity().
  * @param  ATMRx ATMR Instance
  * @param  Comp This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_COMP_0
  *         @arg @ref DDL_ATMR_COMP_1
  *         @arg @ref DDL_ATMR_COMP_2
  *         @arg @ref DDL_ATMR_COMP_3
  * @retval Value can be one of the following values:
  *         @arg @ref DDL_ATMR_OCREFCLEAR_POL_LOW
  *         @arg @ref DDL_ATMR_OCREFCLEAR_POL_HIGH
  */
__STATIC_INLINE uint32_t DDL_ATMR_GetOCREFClearSrcPolarity_COMP(ATMR_TypeDef *ATMRx, uint32_t Comp)
{
  return (READ_BIT(ATMRx->COMPCTRL, (ATMR_COMPCTRL_COMP0_CLR_POL << Comp)) >> Comp);
}
/**
  * @}
  */

#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup ATMR_DDL_EF_Init Initialisation and deinitialisation functions
  * @{
  */

ErrorStatus DDL_ATMR_DeInit(ATMR_TypeDef *ATMRx);
void DDL_ATMR_StructInit(DDL_ATMR_InitTypeDef *ATMR_InitStruct);
ErrorStatus DDL_ATMR_Init(ATMR_TypeDef *ATMRx, DDL_ATMR_InitTypeDef *ATMR_InitStruct);
void DDL_ATMR_OC_StructInit(DDL_ATMR_OC_InitTypeDef *ATMR_OC_InitStruct);
ErrorStatus DDL_ATMR_OC_Init(ATMR_TypeDef *ATMRx, uint32_t Channel, DDL_ATMR_OC_InitTypeDef *ATMR_OCInitStruct);
void DDL_ATMR_IC_StructInit(DDL_ATMR_IC_InitTypeDef *ATMR_ICInitStruct);
ErrorStatus DDL_ATMR_IC_Init(ATMR_TypeDef *ATMRx, uint32_t Channel, DDL_ATMR_IC_InitTypeDef *ATMR_ICInitStruct);
void DDL_ATMR_ENCODER_StructInit(DDL_ATMR_ENCODER_InitTypeDef *ATMR_EncoderInitStruct);
ErrorStatus DDL_ATMR_ENCODER_Init(ATMR_TypeDef *ATMRx, DDL_ATMR_ENCODER_InitTypeDef *ATMR_EncoderInitStruct);
void DDL_ATMR_HALLSENSOR_StructInit(DDL_ATMR_HALLSENSOR_InitTypeDef *ATMR_HallSensorInitStruct);
ErrorStatus DDL_ATMR_HALLSENSOR_Init(ATMR_TypeDef *ATMRx, DDL_ATMR_HALLSENSOR_InitTypeDef *ATMR_HallSensorInitStruct);
void DDL_ATMR_BDT_StructInit(DDL_ATMR_BDT_InitTypeDef *ATMR_BDTInitStruct);
ErrorStatus DDL_ATMR_BDT_Init(ATMR_TypeDef *ATMRx, DDL_ATMR_BDT_InitTypeDef *ATMR_BDTInitStruct);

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

#endif /* defined(ATMR) */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* G32F401_DDL_ATMR_H */
