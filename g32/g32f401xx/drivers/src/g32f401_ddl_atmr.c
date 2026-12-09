/**
  *
  * @file    g32f401_ddl_atmr.c
  * @brief   ATMR DDL module driver.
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
#if defined(USE_FULL_DDL_DRIVER)

/* Includes ------------------------------------------------------------------*/
#include "g32f401_ddl_atmr.h"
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

#if defined (ATMR)

/** @addtogroup ATMR_DDL
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/** @addtogroup ATMR_DDL_Private_Macros
  * @{
  */
#define IS_ATMR_COUNTER_MODE_SELECT_INSTANCE(__VALUE__) ((__VALUE__) == ATMR)
#define IS_ATMR_CLOCK_DIVISION_INSTANCE(__VALUE__) ((__VALUE__) == ATMR)
#define IS_DDL_ATMR_COUNTERMODE(__VALUE__) (((__VALUE__) == DDL_ATMR_COUNTERMODE_UP) \
                                          || ((__VALUE__) == DDL_ATMR_COUNTERMODE_DOWN) \
                                          || ((__VALUE__) == DDL_ATMR_COUNTERMODE_CENTER_UP) \
                                          || ((__VALUE__) == DDL_ATMR_COUNTERMODE_CENTER_DOWN) \
                                          || ((__VALUE__) == DDL_ATMR_COUNTERMODE_CENTER_UP_DOWN))

#define IS_DDL_ATMR_CLOCKDIVISION(__VALUE__) (((__VALUE__) == DDL_ATMR_CLOCKDIVISION_DIV1) \
                                            || ((__VALUE__) == DDL_ATMR_CLOCKDIVISION_DIV2) \
                                            || ((__VALUE__) == DDL_ATMR_CLOCKDIVISION_DIV4))

#define IS_DDL_ATMR_OCMODE(__VALUE__) (((__VALUE__) == DDL_ATMR_OCMODE_FROZEN) \
                                     || ((__VALUE__) == DDL_ATMR_OCMODE_ACTIVE) \
                                     || ((__VALUE__) == DDL_ATMR_OCMODE_INACTIVE) \
                                     || ((__VALUE__) == DDL_ATMR_OCMODE_TOGGLE) \
                                     || ((__VALUE__) == DDL_ATMR_OCMODE_FORCED_INACTIVE) \
                                     || ((__VALUE__) == DDL_ATMR_OCMODE_FORCED_ACTIVE) \
                                     || ((__VALUE__) == DDL_ATMR_OCMODE_PWM1) \
                                     || ((__VALUE__) == DDL_ATMR_OCMODE_PWM2))

#define IS_DDL_ATMR_OCSTATE(__VALUE__) (((__VALUE__) == DDL_ATMR_OCSTATE_DISABLE) \
                                      || ((__VALUE__) == DDL_ATMR_OCSTATE_ENABLE))

#define IS_DDL_ATMR_OCPOLARITY(__VALUE__) (((__VALUE__) == DDL_ATMR_OCPOLARITY_HIGH) \
                                         || ((__VALUE__) == DDL_ATMR_OCPOLARITY_LOW))

#define IS_DDL_ATMR_OCIDLESTATE(__VALUE__) (((__VALUE__) == DDL_ATMR_OCIDLESTATE_LOW) \
                                          || ((__VALUE__) == DDL_ATMR_OCIDLESTATE_HIGH))

#define IS_DDL_ATMR_ACTIVEINPUT(__VALUE__) (((__VALUE__) == DDL_ATMR_ACTIVEINPUT_DIRECTTI) \
                                          || ((__VALUE__) == DDL_ATMR_ACTIVEINPUT_INDIRECTTI) \
                                          || ((__VALUE__) == DDL_ATMR_ACTIVEINPUT_TRC))

#define IS_DDL_ATMR_ICPSC(__VALUE__) (((__VALUE__) == DDL_ATMR_ICPSC_DIV1) \
                                    || ((__VALUE__) == DDL_ATMR_ICPSC_DIV2) \
                                    || ((__VALUE__) == DDL_ATMR_ICPSC_DIV4) \
                                    || ((__VALUE__) == DDL_ATMR_ICPSC_DIV8))

#define IS_DDL_ATMR_IC_FILTER(__VALUE__) (((__VALUE__) == DDL_ATMR_IC_FILTER_FDIV1) \
                                        || ((__VALUE__) == DDL_ATMR_IC_FILTER_FDIV1_N2) \
                                        || ((__VALUE__) == DDL_ATMR_IC_FILTER_FDIV1_N4) \
                                        || ((__VALUE__) == DDL_ATMR_IC_FILTER_FDIV1_N8) \
                                        || ((__VALUE__) == DDL_ATMR_IC_FILTER_FDIV2_N6) \
                                        || ((__VALUE__) == DDL_ATMR_IC_FILTER_FDIV2_N8) \
                                        || ((__VALUE__) == DDL_ATMR_IC_FILTER_FDIV4_N6) \
                                        || ((__VALUE__) == DDL_ATMR_IC_FILTER_FDIV4_N8) \
                                        || ((__VALUE__) == DDL_ATMR_IC_FILTER_FDIV8_N6) \
                                        || ((__VALUE__) == DDL_ATMR_IC_FILTER_FDIV8_N8) \
                                        || ((__VALUE__) == DDL_ATMR_IC_FILTER_FDIV16_N5) \
                                        || ((__VALUE__) == DDL_ATMR_IC_FILTER_FDIV16_N6) \
                                        || ((__VALUE__) == DDL_ATMR_IC_FILTER_FDIV16_N8) \
                                        || ((__VALUE__) == DDL_ATMR_IC_FILTER_FDIV32_N5) \
                                        || ((__VALUE__) == DDL_ATMR_IC_FILTER_FDIV32_N6) \
                                        || ((__VALUE__) == DDL_ATMR_IC_FILTER_FDIV32_N8))

#define IS_DDL_ATMR_IC_POLARITY(__VALUE__) (((__VALUE__) == DDL_ATMR_IC_POLARITY_RISING) \
                                          || ((__VALUE__) == DDL_ATMR_IC_POLARITY_FALLING) \
                                          || ((__VALUE__) == DDL_ATMR_IC_POLARITY_BOTHEDGE))

#define IS_DDL_ATMR_ENCODERMODE(__VALUE__) (((__VALUE__) == DDL_ATMR_ENCODERMODE_X2_TI1) \
                                          || ((__VALUE__) == DDL_ATMR_ENCODERMODE_X2_TI2) \
                                          || ((__VALUE__) == DDL_ATMR_ENCODERMODE_X4_TI12))

#define IS_DDL_ATMR_IC_POLARITY_ENCODER(__VALUE__) (((__VALUE__) == DDL_ATMR_IC_POLARITY_RISING) \
                                                  || ((__VALUE__) == DDL_ATMR_IC_POLARITY_FALLING))

#define IS_DDL_ATMR_OSSR_STATE(__VALUE__) (((__VALUE__) == DDL_ATMR_OSSR_DISABLE) \
                                         || ((__VALUE__) == DDL_ATMR_OSSR_ENABLE))

#define IS_DDL_ATMR_OSSI_STATE(__VALUE__) (((__VALUE__) == DDL_ATMR_OSSI_DISABLE) \
                                         || ((__VALUE__) == DDL_ATMR_OSSI_ENABLE))

#define IS_DDL_ATMR_LOCK_LEVEL(__VALUE__) (((__VALUE__) == DDL_ATMR_LOCKLEVEL_OFF) \
                                         || ((__VALUE__) == DDL_ATMR_LOCKLEVEL_1)   \
                                         || ((__VALUE__) == DDL_ATMR_LOCKLEVEL_2)   \
                                         || ((__VALUE__) == DDL_ATMR_LOCKLEVEL_3))

#define IS_DDL_ATMR_BREAK_STATE(__VALUE__) (((__VALUE__) == DDL_ATMR_BREAK_DISABLE) \
                                          || ((__VALUE__) == DDL_ATMR_BREAK_ENABLE))

#define IS_DDL_ATMR_BREAK_POLARITY(__VALUE__) (((__VALUE__) == DDL_ATMR_BREAK_POLARITY_LOW) \
                                             || ((__VALUE__) == DDL_ATMR_BREAK_POLARITY_HIGH))


#define IS_DDL_ATMR_BREAK_SOURCE(__VALUE__) \
  (((__VALUE__) == DDL_ATMR_BREAKSOURCE_NONE)  || \
  ((__VALUE__) == DDL_ATMR_BREAKSOURCE_COMP0) || \
  ((__VALUE__) == DDL_ATMR_BREAKSOURCE_COMP1) || \
  ((__VALUE__) == DDL_ATMR_BREAKSOURCE_COMP2) || \
  ((__VALUE__) == DDL_ATMR_BREAKSOURCE_COMP3))

#define IS_DDL_ATMR_BREAK_SOURCE_POLARITY(__VALUE__) \
  (((__VALUE__) == DDL_ATMR_BREAKSOURCE_POLARITY_HIGH) || \
  ((__VALUE__) == DDL_ATMR_BREAKSOURCE_POLARITY_LOW))

#define IS_DDL_ATMR_BREAK_FILTER(__VALUE__) \
  (((__VALUE__) == DDL_ATMR_BREAKFILTER_NONE)      || \
   ((__VALUE__) == DDL_ATMR_BREAKFILTER_DIV1_N2)   || \
   ((__VALUE__) == DDL_ATMR_BREAKFILTER_DIV1_N4)   || \
   ((__VALUE__) == DDL_ATMR_BREAKFILTER_DIV1_N8)   || \
   ((__VALUE__) == DDL_ATMR_BREAKFILTER_DIV2_N6)   || \
   ((__VALUE__) == DDL_ATMR_BREAKFILTER_DIV2_N8)   || \
   ((__VALUE__) == DDL_ATMR_BREAKFILTER_DIV4_N6)   || \
   ((__VALUE__) == DDL_ATMR_BREAKFILTER_DIV4_N8)   || \
   ((__VALUE__) == DDL_ATMR_BREAKFILTER_DIV8_N6)   || \
   ((__VALUE__) == DDL_ATMR_BREAKFILTER_DIV8_N8)   || \
   ((__VALUE__) == DDL_ATMR_BREAKFILTER_DIV16_N5)  || \
   ((__VALUE__) == DDL_ATMR_BREAKFILTER_DIV16_N6)  || \
   ((__VALUE__) == DDL_ATMR_BREAKFILTER_DIV16_N8)  || \
   ((__VALUE__) == DDL_ATMR_BREAKFILTER_DIV32_N5)  || \
   ((__VALUE__) == DDL_ATMR_BREAKFILTER_DIV32_N6)  || \
   ((__VALUE__) == DDL_ATMR_BREAKFILTER_DIV32_N8))

#define IS_DDL_ATMR_AUTOMATIC_OUTPUT_STATE(__VALUE__) (((__VALUE__) == DDL_ATMR_AUTOMATICOUTPUT_DISABLE) \
                                                     || ((__VALUE__) == DDL_ATMR_AUTOMATICOUTPUT_ENABLE))

#define IS_DDL_ATMR_COMPLEMENTARY_CHANNEL(__CHANNEL__) (((__CHANNEL__) == DDL_ATMR_CHANNEL_CH0) || \
                                                    ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH1) || \
                                                    ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH2) || \
                                                    ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH3))
#define DDL_ATMR_GET_COMPLEMENTARY_CHANNEL(__CHANNEL__) (((__CHANNEL__) == DDL_ATMR_CHANNEL_CH0) ? DDL_ATMR_CHANNEL_CH0N : \
                                                    ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH1) ? DDL_ATMR_CHANNEL_CH1N : \
                                                    ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH2) ? DDL_ATMR_CHANNEL_CH2N : \
                                                    DDL_ATMR_CHANNEL_CH3N)

#define IS_DDL_ATMR_IC_CHANNEL(__CHANNEL__) \
  (((__CHANNEL__) == DDL_ATMR_CHANNEL_CH0) || \
   ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH1) || \
   ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH2) || \
   ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH3))

#define IS_DDL_ATMR_OC_CHANNEL(__CHANNEL__) \
  (((__CHANNEL__) == DDL_ATMR_CHANNEL_CH0) || \
   ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH1) || \
   ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH2) || \
   ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH3) || \
   ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH4) || \
   ((__CHANNEL__) == DDL_ATMR_CHANNEL_CH5))

/**
  * @}
  */

/* Exported functions --------------------------------------------------------*/
/** @addtogroup ATMR_DDL_Exported_Functions
  * @{
  */

/** @addtogroup ATMR_DDL_EF_Init
  * @{
  */

/**
  * @brief  Set ATMRx registers to their reset values.
  * @param  ATMRx Timer instance
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: TMRx registers are de-initialized
  *          - ERROR: invalid TMRx instance
  */
ErrorStatus DDL_ATMR_DeInit(ATMR_TypeDef *ATMRx)
{
  ErrorStatus result = SUCCESS;

  /* Check the parameters */
  ASSERT_PARAM(IS_ATMR_INSTANCE(ATMRx));

  DDL_RCC_REG_Unlock();
  if (ATMRx == ATMR)
  {
    DDL_APB2_GRP1_ForceReset(DDL_APB2_GRP1_PERIPH_ATMR);
    DDL_APB2_GRP1_ReleaseReset(DDL_APB2_GRP1_PERIPH_ATMR);
  }
  else
  {
    result = ERROR;
  }

  DDL_RCC_REG_Lock();
  return result;
}

/**
  * @brief  Set the fields of the time base unit configuration data structure
  *         to their default values.
  * @param  ATMR_InitStruct pointer to a @ref DDL_ATMR_InitTypeDef structure (time base unit configuration data structure)
  * @retval None
  */
void DDL_ATMR_StructInit(DDL_ATMR_InitTypeDef *ATMR_InitStruct)
{
  /* Set the default configuration */
  ATMR_InitStruct->Prescaler         = (uint16_t)0x0000;
  ATMR_InitStruct->CounterMode       = DDL_ATMR_COUNTERMODE_UP;
  ATMR_InitStruct->Autoreload        = 0xFFFF;
  ATMR_InitStruct->ClockDivision     = DDL_ATMR_CLOCKDIVISION_DIV1;
  ATMR_InitStruct->RepetitionCounter = 0x00000000U;
}

/**
  * @brief  Configure the ATMRx time base unit.
  * @param  ATMRx ATimer Instance
  * @param  ATMR_InitStruct pointer to a @ref DDL_ATMR_InitTypeDef structure
  *         (ATMRx time base unit configuration data structure)
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: TMRx registers are initialized
  *          - ERROR: not applicable
  */
ErrorStatus DDL_ATMR_Init(ATMR_TypeDef *ATMRx, DDL_ATMR_InitTypeDef *ATMR_InitStruct)
{
  /* Check the parameters */
  ASSERT_PARAM(IS_ATMR_INSTANCE(ATMRx));
  ASSERT_PARAM(IS_DDL_ATMR_COUNTERMODE(ATMR_InitStruct->CounterMode));
  ASSERT_PARAM(IS_DDL_ATMR_CLOCKDIVISION(ATMR_InitStruct->ClockDivision));

  if (IS_ATMR_COUNTER_MODE_SELECT_INSTANCE(ATMRx))
  {
    /* Select the Counter Mode */
    DDL_ATMR_SetCounterMode(ATMRx, ATMR_InitStruct->CounterMode);
  }

  if (IS_ATMR_CLOCK_DIVISION_INSTANCE(ATMRx))
  {
    /* Set the clock division */
    DDL_ATMR_SetClockDivision(ATMRx, ATMR_InitStruct->ClockDivision);
  }

  /* Set the Autoreload value */
  DDL_ATMR_SetAutoReload(ATMRx, ATMR_InitStruct->Autoreload);

  /* Set the Prescaler value */
  DDL_ATMR_SetPrescaler(ATMRx, ATMR_InitStruct->Prescaler);

  if (IS_ATMR_REPETITION_COUNTER_INSTANCE(ATMRx))
  {
    /* Set the Repetition Counter value */
    DDL_ATMR_SetRepetitionCounter(ATMRx, ATMR_InitStruct->RepetitionCounter);
  }

  /* Generate an update event to reload the Prescaler
     and the repetition counter value (if applicable) immediately */
  DDL_ATMR_GenerateEvent_UPDATE(ATMRx);

  return SUCCESS;
}

/**
  * @brief  Set the fields of the ATMRx output channel configuration data
  *         structure to their default values.
  * @param  ATMR_OC_InitStruct pointer to a @ref DDL_ATMR_OC_InitTypeDef structure
  *         (the output channel configuration data structure)
  * @retval None
  */
void DDL_ATMR_OC_StructInit(DDL_ATMR_OC_InitTypeDef *ATMR_OC_InitStruct)
{
  /* Set the default configuration */
  ATMR_OC_InitStruct->OCMode       = DDL_ATMR_OCMODE_FROZEN;
  ATMR_OC_InitStruct->OCState      = DDL_ATMR_OCSTATE_DISABLE;
  ATMR_OC_InitStruct->OCNState     = DDL_ATMR_OCSTATE_DISABLE;
  ATMR_OC_InitStruct->CompareValue = 0x00000000U;
  ATMR_OC_InitStruct->OCPolarity   = DDL_ATMR_OCPOLARITY_HIGH;
  ATMR_OC_InitStruct->OCNPolarity  = DDL_ATMR_OCPOLARITY_HIGH;
  ATMR_OC_InitStruct->OCIdleState  = DDL_ATMR_OCIDLESTATE_LOW;
  ATMR_OC_InitStruct->OCNIdleState = DDL_ATMR_OCIDLESTATE_LOW;
}

/**
  * @brief  Configure the ATMRx output channel.
  * @param  ATMRx Timer Instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_CHANNEL_CH0
  *         @arg @ref DDL_ATMR_CHANNEL_CH1
  *         @arg @ref DDL_ATMR_CHANNEL_CH2
  *         @arg @ref DDL_ATMR_CHANNEL_CH3
  *         @arg @ref DDL_ATMR_CHANNEL_CH4
  *         @arg @ref DDL_ATMR_CHANNEL_CH5
  * @param  ATMR_OCInitStruct pointer to a @ref DDL_ATMR_OC_InitTypeDef structure (ATMRx output channel configuration
  *         data structure)
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: TMRx output channel is initialized
  *          - ERROR: TMRx output channel is not initialized
  */
ErrorStatus DDL_ATMR_OC_Init(ATMR_TypeDef *ATMRx, uint32_t Channel, DDL_ATMR_OC_InitTypeDef *ATMR_OCInitStruct)
{
  ErrorStatus result = SUCCESS;

  /* Check the parameters */
  ASSERT_PARAM(IS_ATMR_CC5_INSTANCE(ATMRx));
  ASSERT_PARAM(IS_DDL_ATMR_OC_CHANNEL(Channel));
  ASSERT_PARAM(IS_DDL_ATMR_OCMODE(ATMR_OCInitStruct->OCMode));
  ASSERT_PARAM(IS_DDL_ATMR_OCSTATE(ATMR_OCInitStruct->OCState));
  ASSERT_PARAM(IS_DDL_ATMR_OCPOLARITY(ATMR_OCInitStruct->OCPolarity));

  /* Disable the Channel x: Reset the CCxE Bit */
  DDL_ATMR_CC_DisableChannel(ATMRx, Channel);

  /* Enable the Channel x output */
  DDL_ATMR_OC_SetActiveOutput(ATMRx, Channel);

  /* Select the Output Compare Mode */
  DDL_ATMR_OC_SetMode(ATMRx, Channel, ATMR_OCInitStruct->OCMode);

  /* Set the Output Compare Polarity */
  DDL_ATMR_OC_SetPolarity(ATMRx, Channel, ATMR_OCInitStruct->OCPolarity);

  /* Set the Capture Compare Register value */
  switch (Channel)
  {
    case DDL_ATMR_CHANNEL_CH0:
      DDL_ATMR_OC_SetCompareCH0(ATMRx, ATMR_OCInitStruct->CompareValue);
      break;
    case DDL_ATMR_CHANNEL_CH1:
      DDL_ATMR_OC_SetCompareCH1(ATMRx, ATMR_OCInitStruct->CompareValue);
      break;
    case DDL_ATMR_CHANNEL_CH2:
      DDL_ATMR_OC_SetCompareCH2(ATMRx, ATMR_OCInitStruct->CompareValue);
      break;
    case DDL_ATMR_CHANNEL_CH3:
      DDL_ATMR_OC_SetCompareCH3(ATMRx, ATMR_OCInitStruct->CompareValue);
      break;
    case DDL_ATMR_CHANNEL_CH4:
      DDL_ATMR_OC_SetCompareCH4(ATMRx, ATMR_OCInitStruct->CompareValue);
      break;
    case DDL_ATMR_CHANNEL_CH5:
      DDL_ATMR_OC_SetCompareCH5(ATMRx, ATMR_OCInitStruct->CompareValue);
      break;
    default:
      break;
  }
  /* Set the Output State */
  if(ATMR_OCInitStruct->OCState)
  {
    DDL_ATMR_CC_EnableChannel(ATMRx, Channel);
  }
  else
  {
    DDL_ATMR_CC_DisableChannel(ATMRx, Channel);
  }

  if (IS_ATMR_BREAK_INSTANCE(ATMRx))
  {
    if (IS_DDL_ATMR_COMPLEMENTARY_CHANNEL(Channel))
    {
      uint32_t complementaryChannel;
      ASSERT_PARAM(IS_DDL_ATMR_OCPOLARITY(ATMR_OCInitStruct->OCNPolarity));
      ASSERT_PARAM(IS_DDL_ATMR_OCSTATE(ATMR_OCInitStruct->OCNState));
      ASSERT_PARAM(IS_DDL_ATMR_OCIDLESTATE(ATMR_OCInitStruct->OCNIdleState));
      ASSERT_PARAM(IS_DDL_ATMR_OCIDLESTATE(ATMR_OCInitStruct->OCIdleState));

      complementaryChannel = DDL_ATMR_GET_COMPLEMENTARY_CHANNEL(Channel);
      /* Set the complementary output Polarity */
      DDL_ATMR_OC_SetPolarity(ATMRx, complementaryChannel, ATMR_OCInitStruct->OCNPolarity);

      /* Set the complementary output State */
      if (ATMR_OCInitStruct->OCNState)
      {
        DDL_ATMR_CC_EnableChannel(ATMRx, complementaryChannel);
      }
      else
      {
        DDL_ATMR_CC_DisableChannel(ATMRx, complementaryChannel);
      }

      /* Set the Output Idle state */
      DDL_ATMR_OC_SetIdleState(ATMRx, Channel, ATMR_OCInitStruct->OCIdleState);
      /* Set the complementary output Idle state */
      DDL_ATMR_OC_SetIdleState(ATMRx, complementaryChannel, ATMR_OCInitStruct->OCNIdleState);
    }
    else if ((Channel == DDL_ATMR_CHANNEL_CH4) || (Channel == DDL_ATMR_CHANNEL_CH5))
    {
      /* CH4/CH5:No complementarity, but still CTRL3 OIx Idle */
      ASSERT_PARAM(IS_DDL_ATMR_OCIDLESTATE(ATMR_OCInitStruct->OCIdleState));
      DDL_ATMR_OC_SetIdleState(ATMRx, Channel, ATMR_OCInitStruct->OCIdleState);
    }
  }

  return result;
}

/**
  * @brief  Set the fields of the ATMRx input channel configuration data
  *         structure to their default values.
  * @param  ATMR_ICInitStruct pointer to a @ref DDL_ATMR_IC_InitTypeDef structure (the input channel configuration
  *         data structure)
  * @retval None
  */
void DDL_ATMR_IC_StructInit(DDL_ATMR_IC_InitTypeDef *ATMR_ICInitStruct)
{
  /* Set the default configuration */
  ATMR_ICInitStruct->ICPolarity    = DDL_ATMR_IC_POLARITY_RISING;
  ATMR_ICInitStruct->ICActiveInput = DDL_ATMR_ACTIVEINPUT_DIRECTTI;
  ATMR_ICInitStruct->ICPrescaler   = DDL_ATMR_ICPSC_DIV1;
  ATMR_ICInitStruct->ICFilter      = DDL_ATMR_IC_FILTER_FDIV1;
}

/**
  * @brief  Configure the ATMRx input channel.
  * @param  ATMRx Timer Instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_ATMR_CHANNEL_CH0
  *         @arg @ref DDL_ATMR_CHANNEL_CH1
  *         @arg @ref DDL_ATMR_CHANNEL_CH2
  *         @arg @ref DDL_ATMR_CHANNEL_CH3
  * @param  ATMR_ICInitStruct pointer to a @ref DDL_ATMR_IC_InitTypeDef structure (ATMRx input channel configuration data
  *         structure)
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: ATMRx input channel is initialized
  *          - ERROR: ATMRx input channel is not initialized
  */
ErrorStatus DDL_ATMR_IC_Init(ATMR_TypeDef *ATMRx, uint32_t Channel, DDL_ATMR_IC_InitTypeDef *ATMR_ICInitStruct)
{
  ErrorStatus result = SUCCESS;
  /* Check the parameters */
  ASSERT_PARAM(IS_ATMR_CC3_INSTANCE(ATMRx));
  ASSERT_PARAM(IS_DDL_ATMR_IC_CHANNEL(Channel));
  ASSERT_PARAM(IS_DDL_ATMR_IC_POLARITY(ATMR_ICInitStruct->ICPolarity));
  ASSERT_PARAM(IS_DDL_ATMR_ACTIVEINPUT(ATMR_ICInitStruct->ICActiveInput));
  ASSERT_PARAM(IS_DDL_ATMR_ICPSC(ATMR_ICInitStruct->ICPrescaler));
  ASSERT_PARAM(IS_DDL_ATMR_IC_FILTER(ATMR_ICInitStruct->ICFilter));

  /* Disable the Channel x: Reset the CCxE Bit */
  DDL_ATMR_CC_DisableChannel(ATMRx, Channel);

  /* Select the Input and set the filter and the prescaler value */
  DDL_ATMR_IC_SetActiveInput(ATMRx, Channel, ATMR_ICInitStruct->ICActiveInput);
  DDL_ATMR_IC_SetFilter(ATMRx, Channel, ATMR_ICInitStruct->ICFilter);
  DDL_ATMR_IC_SetPrescaler(ATMRx, Channel, ATMR_ICInitStruct->ICPrescaler);

  /* Select the Polarity and set the CC0E Bit */
  DDL_ATMR_IC_SetPolarity(ATMRx, Channel, ATMR_ICInitStruct->ICPolarity);
  DDL_ATMR_CC_EnableChannel(ATMRx, Channel);

  return result;
}

/**
  * @brief  Fills each ATMR_EncoderInitStruct field with its default value
  * @param  ATMR_EncoderInitStruct pointer to a @ref DDL_ATMR_ENCODER_InitTypeDef structure (encoder interface
  *         configuration data structure)
  * @retval None
  */
void DDL_ATMR_ENCODER_StructInit(DDL_ATMR_ENCODER_InitTypeDef *ATMR_EncoderInitStruct)
{
  /* Set the default configuration */
  ATMR_EncoderInitStruct->EncoderMode    = DDL_ATMR_ENCODERMODE_X2_TI1;
  ATMR_EncoderInitStruct->IC1Polarity    = DDL_ATMR_IC_POLARITY_RISING;
  ATMR_EncoderInitStruct->IC1ActiveInput = DDL_ATMR_ACTIVEINPUT_DIRECTTI;
  ATMR_EncoderInitStruct->IC1Prescaler   = DDL_ATMR_ICPSC_DIV1;
  ATMR_EncoderInitStruct->IC1Filter      = DDL_ATMR_IC_FILTER_FDIV1;
  ATMR_EncoderInitStruct->IC2Polarity    = DDL_ATMR_IC_POLARITY_RISING;
  ATMR_EncoderInitStruct->IC2ActiveInput = DDL_ATMR_ACTIVEINPUT_DIRECTTI;
  ATMR_EncoderInitStruct->IC2Prescaler   = DDL_ATMR_ICPSC_DIV1;
  ATMR_EncoderInitStruct->IC2Filter      = DDL_ATMR_IC_FILTER_FDIV1;
}

/**
  * @brief  Configure the encoder interface of the timer instance.
  * @param  ATMRx Timer Instance
  * @param  ATMR_EncoderInitStruct pointer to a @ref DDL_ATMR_ENCODER_InitTypeDef structure (ATMRx encoder interface
  *         configuration data structure)
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: ATMRx registers are initialized
  *          - ERROR: not applicable
  */
ErrorStatus DDL_ATMR_ENCODER_Init(ATMR_TypeDef *ATMRx, DDL_ATMR_ENCODER_InitTypeDef *ATMR_EncoderInitStruct)
{
  /* Check the parameters */
  ASSERT_PARAM(IS_ATMR_ENCODER_INTERFACE_INSTANCE(ATMRx));
  ASSERT_PARAM(IS_DDL_ATMR_ENCODERMODE(ATMR_EncoderInitStruct->EncoderMode));
  ASSERT_PARAM(IS_DDL_ATMR_IC_POLARITY_ENCODER(ATMR_EncoderInitStruct->IC1Polarity));
  ASSERT_PARAM(IS_DDL_ATMR_ACTIVEINPUT(ATMR_EncoderInitStruct->IC1ActiveInput));
  ASSERT_PARAM(IS_DDL_ATMR_ICPSC(ATMR_EncoderInitStruct->IC1Prescaler));
  ASSERT_PARAM(IS_DDL_ATMR_IC_FILTER(ATMR_EncoderInitStruct->IC1Filter));
  ASSERT_PARAM(IS_DDL_ATMR_IC_POLARITY_ENCODER(ATMR_EncoderInitStruct->IC2Polarity));
  ASSERT_PARAM(IS_DDL_ATMR_ACTIVEINPUT(ATMR_EncoderInitStruct->IC2ActiveInput));
  ASSERT_PARAM(IS_DDL_ATMR_ICPSC(ATMR_EncoderInitStruct->IC2Prescaler));
  ASSERT_PARAM(IS_DDL_ATMR_IC_FILTER(ATMR_EncoderInitStruct->IC2Filter));

  /* Disable the CC0 and CC1: Reset the CC0EN and CC1EN Bits */
  DDL_ATMR_CC_DisableChannel(ATMRx, DDL_ATMR_CHANNEL_CH0);
  DDL_ATMR_CC_DisableChannel(ATMRx, DDL_ATMR_CHANNEL_CH1);

  /* Configure TI1 */
  DDL_ATMR_IC_SetActiveInput(ATMRx, DDL_ATMR_CHANNEL_CH0, ATMR_EncoderInitStruct->IC1ActiveInput);
  DDL_ATMR_IC_SetFilter(ATMRx, DDL_ATMR_CHANNEL_CH0, ATMR_EncoderInitStruct->IC1Filter);
  DDL_ATMR_IC_SetPrescaler(ATMRx, DDL_ATMR_CHANNEL_CH0, ATMR_EncoderInitStruct->IC1Prescaler);

  /* Configure TI2 */
  DDL_ATMR_IC_SetActiveInput(ATMRx, DDL_ATMR_CHANNEL_CH1, ATMR_EncoderInitStruct->IC2ActiveInput);
  DDL_ATMR_IC_SetFilter(ATMRx, DDL_ATMR_CHANNEL_CH1, ATMR_EncoderInitStruct->IC2Filter);
  DDL_ATMR_IC_SetPrescaler(ATMRx, DDL_ATMR_CHANNEL_CH1, ATMR_EncoderInitStruct->IC2Prescaler);

  /* Set TI1 and TI2 polarity and enable TI1 and TI2 */
  DDL_ATMR_IC_SetPolarity(ATMRx, DDL_ATMR_CHANNEL_CH0, ATMR_EncoderInitStruct->IC1Polarity);
  DDL_ATMR_IC_SetPolarity(ATMRx, DDL_ATMR_CHANNEL_CH1, ATMR_EncoderInitStruct->IC2Polarity);

  /* Set encoder mode */
  DDL_ATMR_SetEncoderMode(ATMRx, ATMR_EncoderInitStruct->EncoderMode);

  DDL_ATMR_CC_EnableChannel(ATMRx, DDL_ATMR_CHANNEL_CH0);
  DDL_ATMR_CC_EnableChannel(ATMRx, DDL_ATMR_CHANNEL_CH1);

  return SUCCESS;
}

/**
  * @brief  Set the fields of the ATMRx Hall sensor interface configuration data
  *         structure to their default values.
  * @param  ATMR_HallSensorInitStruct pointer to a @ref DDL_ATMR_HALLSENSOR_InitTypeDef structure (HALL sensor interface
  *         configuration data structure)
  * @retval None
  */
void DDL_ATMR_HALLSENSOR_StructInit(DDL_ATMR_HALLSENSOR_InitTypeDef *ATMR_HallSensorInitStruct)
{
  /* Set the default configuration */
  ATMR_HallSensorInitStruct->IC1Polarity       = DDL_ATMR_IC_POLARITY_RISING;
  ATMR_HallSensorInitStruct->IC1Prescaler      = DDL_ATMR_ICPSC_DIV1;
  ATMR_HallSensorInitStruct->IC1Filter         = DDL_ATMR_IC_FILTER_FDIV1;
  ATMR_HallSensorInitStruct->CommutationDelay  = 0U;
}

/**
  * @brief  Configure the Hall sensor interface of the timer instance.
  * @note   ATMR CH0, CH1 and CH2 inputs are XOR-combined (CTRL2.TI0SEL=1)
  *         and connected to the TI0 input.
  * @note   The slave mode controller is configured in reset mode.
  *         The selected internal trigger is TI0F_ED (any edge on filtered TI0).
  * @note   Channel 0 is configured as input capture, mapped on TRC.
  *         IC0 polarity/filter/prescaler come from IC1Polarity/IC1Filter/IC1Prescaler
  *         in @ref DDL_ATMR_HALLSENSOR_InitTypeDef.
  * @note   The value captured in ATMR_CC0 is the time between two consecutive
  *         Hall input changes and can be used for motor speed measurement.
  * @note   Channel 1 is configured as output compare in PWM mode 2.
  * @note   The compare value in ATMR_CC1 is the commutation delay.
  * @note   OC1REF is selected as trigger output on TRGO1 (to trigger other timers).
  * @note   This function does not start the counter; the application must enable
  *         the counter (and MOEN if complementary outputs are used) afterwards.
  * @param  ATMRx Timer instance
  * @param  ATMR_HallSensorInitStruct Pointer to a
  *         @ref DDL_ATMR_HALLSENSOR_InitTypeDef structure (Hall sensor
  *         interface configuration)
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: ATMR registers are initialized
  *          - ERROR: not applicable
  */
ErrorStatus DDL_ATMR_HALLSENSOR_Init(ATMR_TypeDef *ATMRx, DDL_ATMR_HALLSENSOR_InitTypeDef *ATMR_HallSensorInitStruct)
{
  /* Check the parameters */
  ASSERT_PARAM(IS_ATMR_HALL_SENSOR_INTERFACE_INSTANCE(ATMRx));
  ASSERT_PARAM(IS_DDL_ATMR_IC_POLARITY_ENCODER(ATMR_HallSensorInitStruct->IC1Polarity));
  ASSERT_PARAM(IS_DDL_ATMR_ICPSC(ATMR_HallSensorInitStruct->IC1Prescaler));
  ASSERT_PARAM(IS_DDL_ATMR_IC_FILTER(ATMR_HallSensorInitStruct->IC1Filter));

  /* Close the channel before configuration. */
  DDL_ATMR_CC_DisableChannel(ATMRx, DDL_ATMR_CHANNEL_CH0);
  DDL_ATMR_CC_DisableChannel(ATMRx, DDL_ATMR_CHANNEL_CH1);

  /* Connect ATMRx_CH0, CH1 and CH2 pins to the TI0 input */
  DDL_ATMR_IC_EnableXORCombination(ATMRx);

  /* OC1REF signal is used as trigger output (TRGO) */
  DDL_ATMR_SetTriggerOutput(ATMRx, DDL_ATMR_TRGO0, DDL_ATMR_TRGO_OC1REF);

  /* Hall Edge Reset Counter */
  DDL_ATMR_SetTriggerInput(ATMRx, DDL_ATMR_TS_TI0F_ED);
  DDL_ATMR_SetSlaveMode(ATMRx, DDL_ATMR_SLAVEMODE_RESET);

  /* Configure input channel 0 */
  DDL_ATMR_IC_SetActiveInput(ATMRx, DDL_ATMR_CHANNEL_CH0, DDL_ATMR_ACTIVEINPUT_TRC);
  DDL_ATMR_IC_SetFilter(ATMRx, DDL_ATMR_CHANNEL_CH0, ATMR_HallSensorInitStruct->IC1Filter);
  DDL_ATMR_IC_SetPrescaler(ATMRx, DDL_ATMR_CHANNEL_CH0, ATMR_HallSensorInitStruct->IC1Prescaler);
  /* Polarity assigned to CH0 */
  DDL_ATMR_IC_SetPolarity(ATMRx, DDL_ATMR_CHANNEL_CH0, ATMR_HallSensorInitStruct->IC1Polarity);

  /* Configure output channel 1 */
  DDL_ATMR_OC_SetActiveOutput(ATMRx, DDL_ATMR_CHANNEL_CH1);
  DDL_ATMR_OC_SetMode(ATMRx, DDL_ATMR_CHANNEL_CH1, DDL_ATMR_OCMODE_PWM2);
  DDL_ATMR_OC_DisablePreload(ATMRx, DDL_ATMR_CHANNEL_CH1);
  DDL_ATMR_OC_DisableClear(ATMRx, DDL_ATMR_CHANNEL_CH1);

  DDL_ATMR_CC_EnableChannel(ATMRx, DDL_ATMR_CHANNEL_CH0);
  DDL_ATMR_CC_EnableChannel(ATMRx, DDL_ATMR_CHANNEL_CH1);

  /* Write to ATMRx CC1 */
  DDL_ATMR_OC_SetCompareCH1(ATMRx, ATMR_HallSensorInitStruct->CommutationDelay);

  return SUCCESS;
}


/**
  * @brief  Set the fields of the Break and Dead Time configuration data structure
  *         to their default values.
  * @param  ATMR_BDTInitStruct pointer to a @ref DDL_ATMR_BDT_InitTypeDef structure (Break and Dead Time configuration
  *         data structure)
  * @retval None
  */
void DDL_ATMR_BDT_StructInit(DDL_ATMR_BDT_InitTypeDef *ATMR_BDTInitStruct)
{
  /* Set the default configuration */
  ATMR_BDTInitStruct->OSSRState              = DDL_ATMR_OSSR_DISABLE;
  ATMR_BDTInitStruct->OSSIState              = DDL_ATMR_OSSI_DISABLE;
  ATMR_BDTInitStruct->LockLevel              = DDL_ATMR_LOCKLEVEL_OFF;
  ATMR_BDTInitStruct->DeadTime_Rising        = (uint8_t)0x00;
  ATMR_BDTInitStruct->DeadTime_Falling       = (uint8_t)0x00;
  ATMR_BDTInitStruct->BreakState             = DDL_ATMR_BREAK_DISABLE;
  ATMR_BDTInitStruct->BreakFilter            = DDL_ATMR_BREAKFILTER_NONE;
  ATMR_BDTInitStruct->BreakPolarity          = DDL_ATMR_BREAK_POLARITY_LOW;
  ATMR_BDTInitStruct->BreakSource            = DDL_ATMR_BREAKSOURCE_NONE;
  ATMR_BDTInitStruct->BreakSourcePolarity    = DDL_ATMR_BREAKSOURCE_POLARITY_LOW;
  ATMR_BDTInitStruct->AutomaticOutput        = DDL_ATMR_AUTOMATICOUTPUT_DISABLE;
}

/**
  * @brief  Configure the Break and Dead Time feature of the timer instance.
  * @note   Macro IS_ATMR_BREAK_INSTANCE(ATMRx) can be used to check whether or not
  *         a timer instance provides a break input.
  * @param  ATMRx Timer Instance(ATMR)
  * @param  ATMR_BDTInitStruct pointer to a @ref DDL_ATMR_BDT_InitTypeDef structure (Break and Dead Time configuration
  *         data structure)
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: Break and Dead Time is initialized
  *          - ERROR: not applicable
  */
ErrorStatus DDL_ATMR_BDT_Init(ATMR_TypeDef *ATMRx, DDL_ATMR_BDT_InitTypeDef *ATMR_BDTInitStruct)
{
  uint32_t temp;

  /* Check the parameters */
  ASSERT_PARAM(IS_ATMR_BREAK_INSTANCE(ATMRx));
  ASSERT_PARAM(IS_DDL_ATMR_OSSR_STATE(ATMR_BDTInitStruct->OSSRState));
  ASSERT_PARAM(IS_DDL_ATMR_OSSI_STATE(ATMR_BDTInitStruct->OSSIState));
  ASSERT_PARAM(IS_DDL_ATMR_LOCK_LEVEL(ATMR_BDTInitStruct->LockLevel));
  ASSERT_PARAM(IS_DDL_ATMR_BREAK_STATE(ATMR_BDTInitStruct->BreakState));
  ASSERT_PARAM(IS_DDL_ATMR_BREAK_POLARITY(ATMR_BDTInitStruct->BreakPolarity));
  ASSERT_PARAM(IS_DDL_ATMR_AUTOMATIC_OUTPUT_STATE(ATMR_BDTInitStruct->AutomaticOutput));
  ASSERT_PARAM(IS_DDL_ATMR_BREAK_FILTER(ATMR_BDTInitStruct->BreakFilter));
  ASSERT_PARAM(IS_DDL_ATMR_BREAK_SOURCE(ATMR_BDTInitStruct->BreakSource));
  ASSERT_PARAM(IS_DDL_ATMR_BREAK_SOURCE_POLARITY(ATMR_BDTInitStruct->BreakSourcePolarity));

  /* Set the BDT bits */
  DDL_ATMR_OC_SetDeadTime(ATMRx, DDL_ATMR_DEADTIME_RISING, ATMR_BDTInitStruct->DeadTime_Rising);
  DDL_ATMR_OC_SetDeadTime(ATMRx, DDL_ATMR_DEADTIME_FALLING, ATMR_BDTInitStruct->DeadTime_Falling);
  DDL_ATMR_SetBrkFilter(ATMRx, ATMR_BDTInitStruct->BreakFilter);
  DDL_ATMR_SetBrkPolarity(ATMRx, ATMR_BDTInitStruct->BreakPolarity);

  /* Additional break source in COMPCTRL (before LOCK); BKIN remains default when BRKEN=1 */
  DDL_ATMR_SetBreakSource(ATMRx, ATMR_BDTInitStruct->BreakSource);
  DDL_ATMR_SetBreakSourcePolarity(ATMRx, ATMR_BDTInitStruct->BreakSource,
                                  ATMR_BDTInitStruct->BreakSourcePolarity);

  temp = READ_REG(ATMRx->BDT);
  MODIFY_REG(temp,
             ATMR_BDT_IMOS | ATMR_BDT_RMOS | ATMR_BDT_BRKEN | ATMR_BDT_AOEN,
             ATMR_BDTInitStruct->OSSIState |
             ATMR_BDTInitStruct->OSSRState |
             ((ATMR_BDTInitStruct->BreakState != 0U) ? ATMR_BDT_BRKEN : 0U) |
             ((ATMR_BDTInitStruct->AutomaticOutput != 0U) ? ATMR_BDT_AOEN : 0U));
  WRITE_REG(ATMRx->BDT, temp);

  DDL_ATMR_CC_SetLockLevel(ATMRx, ATMR_BDTInitStruct->LockLevel);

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

#endif /* ATMR */

/**
  * @}
  */

#endif /* USE_FULL_DDL_DRIVER */

