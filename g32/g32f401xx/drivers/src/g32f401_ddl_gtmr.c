/**
  *
  * @file    g32f401_ddl_gtmr.c
  * @brief   TMR DDL module driver.
  * @version V1.0.1
  * @date    2026-11-25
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
#include "g32f401_ddl_gtmr.h"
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

#if defined(GTMR0) || defined(GTMR1) || defined(GTMR2) || defined(GTMR3)

/** @addtogroup GTMR_DDL
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/** @addtogroup GTMR_DDL_Private_Macros
  * @{
  */
#define IS_GTMR_COUNTER_MODE_SELECT_INSTANCE(__VALUE__) (((__VALUE__) == GTMR0) \
                                                      || ((__VALUE__) == GTMR1) \
                                                      || ((__VALUE__) == GTMR2) \
                                                      || ((__VALUE__) == GTMR3))
#define IS_GTMR_CLOCK_DIVISION_INSTANCE(__VALUE__) (((__VALUE__) == GTMR0) \
                                                      || ((__VALUE__) == GTMR1) \
                                                      || ((__VALUE__) == GTMR2) \
                                                      || ((__VALUE__) == GTMR3))
#define IS_DDL_GTMR_COUNTERMODE(__VALUE__) (((__VALUE__) == DDL_GTMR_COUNTERMODE_UP) \
                                          || ((__VALUE__) == DDL_GTMR_COUNTERMODE_DOWN) \
                                          || ((__VALUE__) == DDL_GTMR_COUNTERMODE_CENTER_UP) \
                                          || ((__VALUE__) == DDL_GTMR_COUNTERMODE_CENTER_DOWN) \
                                          || ((__VALUE__) == DDL_GTMR_COUNTERMODE_CENTER_UP_DOWN))

#define IS_DDL_GTMR_CLOCKDIVISION(__VALUE__) (((__VALUE__) == DDL_GTMR_CLOCKDIVISION_DIV1) \
                                            || ((__VALUE__) == DDL_GTMR_CLOCKDIVISION_DIV2) \
                                            || ((__VALUE__) == DDL_GTMR_CLOCKDIVISION_DIV4))

#define IS_DDL_GTMR_OCMODE(__VALUE__) (((__VALUE__) == DDL_GTMR_OCMODE_FROZEN) \
                                     || ((__VALUE__) == DDL_GTMR_OCMODE_ACTIVE) \
                                     || ((__VALUE__) == DDL_GTMR_OCMODE_INACTIVE) \
                                     || ((__VALUE__) == DDL_GTMR_OCMODE_TOGGLE) \
                                     || ((__VALUE__) == DDL_GTMR_OCMODE_FORCED_INACTIVE) \
                                     || ((__VALUE__) == DDL_GTMR_OCMODE_FORCED_ACTIVE) \
                                     || ((__VALUE__) == DDL_GTMR_OCMODE_PWM1) \
                                     || ((__VALUE__) == DDL_GTMR_OCMODE_PWM2))

#define IS_DDL_GTMR_OCSTATE(__VALUE__) (((__VALUE__) == DDL_GTMR_OCSTATE_DISABLE) \
                                      || ((__VALUE__) == DDL_GTMR_OCSTATE_ENABLE))

#define IS_DDL_GTMR_OCPOLARITY(__VALUE__) (((__VALUE__) == DDL_GTMR_OCPOLARITY_HIGH) \
                                         || ((__VALUE__) == DDL_GTMR_OCPOLARITY_LOW))

#define IS_DDL_GTMR_OCIDLESTATE(__VALUE__) (((__VALUE__) == DDL_GTMR_OCIDLESTATE_LOW) \
                                          || ((__VALUE__) == DDL_GTMR_OCIDLESTATE_HIGH))

#define IS_DDL_GTMR_ACTIVEINPUT(__VALUE__) (((__VALUE__) == DDL_GTMR_ACTIVEINPUT_DIRECTTI) \
                                          || ((__VALUE__) == DDL_GTMR_ACTIVEINPUT_INDIRECTTI) \
                                          || ((__VALUE__) == DDL_GTMR_ACTIVEINPUT_TRC))

#define IS_DDL_GTMR_ICPSC(__VALUE__) (((__VALUE__) == DDL_GTMR_ICPSC_DIV1) \
                                    || ((__VALUE__) == DDL_GTMR_ICPSC_DIV2) \
                                    || ((__VALUE__) == DDL_GTMR_ICPSC_DIV4) \
                                    || ((__VALUE__) == DDL_GTMR_ICPSC_DIV8))

#define IS_DDL_GTMR_IC_FILTER(__VALUE__) (((__VALUE__) == DDL_GTMR_IC_FILTER_FDIV1) \
                                        || ((__VALUE__) == DDL_GTMR_IC_FILTER_FDIV1_N2) \
                                        || ((__VALUE__) == DDL_GTMR_IC_FILTER_FDIV1_N4) \
                                        || ((__VALUE__) == DDL_GTMR_IC_FILTER_FDIV1_N8) \
                                        || ((__VALUE__) == DDL_GTMR_IC_FILTER_FDIV2_N6) \
                                        || ((__VALUE__) == DDL_GTMR_IC_FILTER_FDIV2_N8) \
                                        || ((__VALUE__) == DDL_GTMR_IC_FILTER_FDIV4_N6) \
                                        || ((__VALUE__) == DDL_GTMR_IC_FILTER_FDIV4_N8) \
                                        || ((__VALUE__) == DDL_GTMR_IC_FILTER_FDIV8_N6) \
                                        || ((__VALUE__) == DDL_GTMR_IC_FILTER_FDIV8_N8) \
                                        || ((__VALUE__) == DDL_GTMR_IC_FILTER_FDIV16_N5) \
                                        || ((__VALUE__) == DDL_GTMR_IC_FILTER_FDIV16_N6) \
                                        || ((__VALUE__) == DDL_GTMR_IC_FILTER_FDIV16_N8) \
                                        || ((__VALUE__) == DDL_GTMR_IC_FILTER_FDIV32_N5) \
                                        || ((__VALUE__) == DDL_GTMR_IC_FILTER_FDIV32_N6) \
                                        || ((__VALUE__) == DDL_GTMR_IC_FILTER_FDIV32_N8))

#define IS_DDL_GTMR_IC_POLARITY(__VALUE__) (((__VALUE__) == DDL_GTMR_IC_POLARITY_RISING) \
                                          || ((__VALUE__) == DDL_GTMR_IC_POLARITY_FALLING) \
                                          || ((__VALUE__) == DDL_GTMR_IC_POLARITY_BOTHEDGE))

#define IS_DDL_GTMR_IC_COMPINPUT(__VALUE__) (((__VALUE__) == DDL_GTMR_IC_COMPINPUT_DISABLE) \
                                           || ((__VALUE__) == DDL_GTMR_IC_COMPINPUT_ENABLE))

#define IS_DDL_GTMR_ENCODERMODE(__VALUE__) (((__VALUE__) == DDL_GTMR_ENCODERMODE_X2_TI1) \
                                          || ((__VALUE__) == DDL_GTMR_ENCODERMODE_X2_TI2) \
                                          || ((__VALUE__) == DDL_GTMR_ENCODERMODE_X4_TI12))

#define IS_DDL_GTMR_IC_POLARITY_ENCODER(__VALUE__) (((__VALUE__) == DDL_GTMR_IC_POLARITY_RISING) \
                                                  || ((__VALUE__) == DDL_GTMR_IC_POLARITY_FALLING))
/**
  * @}
  */


/* Private function prototypes -----------------------------------------------*/
/* Exported functions --------------------------------------------------------*/
/** @addtogroup GTMR_DDL_Exported_Functions
  * @{
  */

/** @addtogroup GTMR_DDL_EF_Init
  * @{
  */

/**
  * @brief  Set TMRx registers to their reset values.
  * @param  GTMRx Timer instance
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: TMRx registers are de-initialized
  *          - ERROR:   invalid TMRx instance
  */
ErrorStatus DDL_GTMR_DeInit(GTMR_TypeDef *GTMRx)
{
  ErrorStatus result = SUCCESS;

  /* Check the parameters */
  ASSERT_PARAM(IS_GTMR_INSTANCE(GTMRx));

  DDL_RCC_REG_Unlock();
  if (GTMRx == GTMR0)
  {
    DDL_APB1_GRP1_ForceReset(DDL_APB1_GRP1_PERIPH_GTMR0);
    DDL_APB1_GRP1_ReleaseReset(DDL_APB1_GRP1_PERIPH_GTMR0);
  }
  else if (GTMRx == GTMR1)
  {
    DDL_APB1_GRP1_ForceReset(DDL_APB1_GRP1_PERIPH_GTMR1);
    DDL_APB1_GRP1_ReleaseReset(DDL_APB1_GRP1_PERIPH_GTMR1);
  }
  else if (GTMRx == GTMR2)
  {
    DDL_APB1_GRP1_ForceReset(DDL_APB1_GRP1_PERIPH_GTMR2);
    DDL_APB1_GRP1_ReleaseReset(DDL_APB1_GRP1_PERIPH_GTMR2);
  }
  else if (GTMRx == GTMR3)
  {
    DDL_APB1_GRP1_ForceReset(DDL_APB1_GRP1_PERIPH_GTMR3);
    DDL_APB1_GRP1_ReleaseReset(DDL_APB1_GRP1_PERIPH_GTMR3);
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
  * @param  TMR_InitStruct pointer to a @ref DDL_GTMR_InitTypeDef structure (time base unit configuration data structure)
  * @retval None
  */
void DDL_GTMR_StructInit(DDL_GTMR_InitTypeDef *TMR_InitStruct)
{
  /* Set the default configuration */
  TMR_InitStruct->Prescaler         = (uint16_t)0x0000;
  TMR_InitStruct->CounterMode       = DDL_GTMR_COUNTERMODE_UP;
  TMR_InitStruct->Autoreload        = 0xFFFFFFFFU;
  TMR_InitStruct->ClockDivision     = DDL_GTMR_CLOCKDIVISION_DIV1;
}

/**
  * @brief  Configure the TMRx time base unit.
  * @param  GTMRx Timer Instance
  * @param  TMR_InitStruct pointer to a @ref DDL_GTMR_InitTypeDef structure
  *         (GTMRx time base unit configuration data structure)
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: TMRx registers are initialized
  *          - ERROR:   not applicable
  */
ErrorStatus DDL_GTMR_Init(GTMR_TypeDef *GTMRx, DDL_GTMR_InitTypeDef *TMR_InitStruct)
{
  /* Check the parameters */
  ASSERT_PARAM(IS_GTMR_INSTANCE(GTMRx));
  ASSERT_PARAM(IS_DDL_GTMR_COUNTERMODE(TMR_InitStruct->CounterMode));
  ASSERT_PARAM(IS_DDL_GTMR_CLOCKDIVISION(TMR_InitStruct->ClockDivision));

  if (IS_GTMR_COUNTER_MODE_SELECT_INSTANCE(GTMRx))
  {
    /* Select the Counter Mode */
    DDL_GTMR_SetCounterMode(GTMRx, TMR_InitStruct->CounterMode);
  }

  if (IS_GTMR_CLOCK_DIVISION_INSTANCE(GTMRx))
  {
    /* Set the clock division */
    DDL_GTMR_SetClockDivision(GTMRx, TMR_InitStruct->ClockDivision);
  }

  /* Set the Autoreload value */
  DDL_GTMR_SetAutoReload(GTMRx, TMR_InitStruct->Autoreload);

  /* Set the Prescaler value */
  DDL_GTMR_SetPrescaler(GTMRx, TMR_InitStruct->Prescaler);

  /* Generate an update event to reload the Prescaler
     and the repetition counter value (if applicable) immediately */
  DDL_GTMR_GenerateEvent_UPDATE(GTMRx);

  return SUCCESS;
}

/**
  * @brief  Set the fields of the TMRx output channel configuration data
  *         structure to their default values.
  * @param  TMR_OC_InitStruct pointer to a @ref DDL_GTMR_OC_InitTypeDef structure
  *         (the output channel configuration data structure)
  * @retval None
  */
void DDL_GTMR_OC_StructInit(DDL_GTMR_OC_InitTypeDef *TMR_OC_InitStruct)
{
  /* Set the default configuration */
  TMR_OC_InitStruct->OCMode       = DDL_GTMR_OCMODE_FROZEN;
  TMR_OC_InitStruct->OCState      = DDL_GTMR_OCSTATE_DISABLE;
  TMR_OC_InitStruct->CompareValue = 0x00000000U;
  TMR_OC_InitStruct->OCPolarity   = DDL_GTMR_OCPOLARITY_HIGH;
}

/**
  * @brief  Configure the TMRx output channel.
  * @param  GTMRx Timer Instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_CHANNEL_CH0
  *         @arg @ref DDL_GTMR_CHANNEL_CH1
  *         @arg @ref DDL_GTMR_CHANNEL_CH2
  *         @arg @ref DDL_GTMR_CHANNEL_CH3
  * @param  TMR_OCInitStruct pointer to a @ref DDL_GTMR_OC_InitTypeDef structure (GTMRx output channel configuration
  *         data structure)
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: TMRx output channel is initialized
  *          - ERROR:   TMRx output channel is not initialized
  */
ErrorStatus DDL_GTMR_OC_Init(GTMR_TypeDef *GTMRx, uint32_t Channel, DDL_GTMR_OC_InitTypeDef *TMR_OCInitStruct)
{
  ErrorStatus result = SUCCESS;

  /* Check the parameters */
  ASSERT_PARAM(IS_GTMR_CC3_INSTANCE(GTMRx));
  ASSERT_PARAM(IS_DDL_GTMR_OCMODE(TMR_OCInitStruct->OCMode));
  ASSERT_PARAM(IS_DDL_GTMR_OCSTATE(TMR_OCInitStruct->OCState));
  ASSERT_PARAM(IS_DDL_GTMR_OCPOLARITY(TMR_OCInitStruct->OCPolarity));

  /* Disable the Channel x: Reset the CCxE Bit */
  DDL_GTMR_CC_DisableChannel(GTMRx, Channel);

  /* Enable output */
  DDL_GTMR_OC_SetActiveOutput(GTMRx, Channel);

  /* Select the Output Compare Mode */
  DDL_GTMR_OC_SetMode(GTMRx, Channel, TMR_OCInitStruct->OCMode);

  /* Set the Output Compare Polarity */
  DDL_GTMR_OC_SetPolarity(GTMRx, Channel, TMR_OCInitStruct->OCPolarity);

  /* Set the Capture Compare Register value */
  switch (Channel)
  {
    case DDL_GTMR_CHANNEL_CH0:
      DDL_GTMR_OC_SetCompareCH0(GTMRx, TMR_OCInitStruct->CompareValue);
      break;
    case DDL_GTMR_CHANNEL_CH1:
      DDL_GTMR_OC_SetCompareCH1(GTMRx, TMR_OCInitStruct->CompareValue);
      break;
    case DDL_GTMR_CHANNEL_CH2:
      DDL_GTMR_OC_SetCompareCH2(GTMRx, TMR_OCInitStruct->CompareValue);
      break;
    case DDL_GTMR_CHANNEL_CH3:
      DDL_GTMR_OC_SetCompareCH3(GTMRx, TMR_OCInitStruct->CompareValue);
      break;
    default:
      break;
  }

  /* Set the Output State */
  if (TMR_OCInitStruct->OCState)
  {
    DDL_GTMR_CC_EnableChannel(GTMRx, Channel);
  }
  else
  {
    DDL_GTMR_CC_DisableChannel(GTMRx, Channel);
  }

  return result;
}

/**
  * @brief  Set the fields of the GTMRx input channel configuration data
  *         structure to their default values.
  * @param  GTMR_ICInitStruct pointer to a @ref DDL_GTMR_IC_InitTypeDef structure (the input channel configuration
  *         data structure)
  * @retval None
  */
void DDL_GTMR_IC_StructInit(DDL_GTMR_IC_InitTypeDef *GTMR_ICInitStruct)
{
  /* Set the default configuration */
  GTMR_ICInitStruct->ICPolarity    = DDL_GTMR_IC_POLARITY_RISING;
  GTMR_ICInitStruct->ICActiveInput = DDL_GTMR_ACTIVEINPUT_DIRECTTI;
  GTMR_ICInitStruct->ICPrescaler   = DDL_GTMR_ICPSC_DIV1;
  GTMR_ICInitStruct->ICFilter      = DDL_GTMR_IC_FILTER_FDIV1;
  GTMR_ICInitStruct->ICCompInput   = DDL_GTMR_IC_COMPINPUT_DISABLE;
}

/**
  * @brief  Configure the GTMRx input channel.
  * @param  GTMRx Timer Instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_GTMR_CHANNEL_CH0
  *         @arg @ref DDL_GTMR_CHANNEL_CH1
  *         @arg @ref DDL_GTMR_CHANNEL_CH2
  *         @arg @ref DDL_GTMR_CHANNEL_CH3
  * @param  GTMR_ICInitStruct pointer to a @ref DDL_GTMR_IC_InitTypeDef structure (GTMRx input channel configuration data
  *         structure)
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: GTMRx input channel is initialized
  *          - ERROR:   GTMRx input channel is not initialized
  */
ErrorStatus DDL_GTMR_IC_Init(GTMR_TypeDef *GTMRx, uint32_t Channel, DDL_GTMR_IC_InitTypeDef *GTMR_ICInitStruct)
{
  ErrorStatus result = SUCCESS;
  /* Check the parameters */
  ASSERT_PARAM(IS_GTMR_CC3_INSTANCE(GTMRx));
  ASSERT_PARAM(IS_DDL_GTMR_IC_POLARITY(GTMR_ICInitStruct->ICPolarity));
  ASSERT_PARAM(IS_DDL_GTMR_ACTIVEINPUT(GTMR_ICInitStruct->ICActiveInput));
  ASSERT_PARAM(IS_DDL_GTMR_ICPSC(GTMR_ICInitStruct->ICPrescaler));
  ASSERT_PARAM(IS_DDL_GTMR_IC_FILTER(GTMR_ICInitStruct->ICFilter));
  ASSERT_PARAM(IS_DDL_GTMR_IC_COMPINPUT(GTMR_ICInitStruct->ICCompInput));

  /* Disable the Channel x: Reset the CCxE Bit */
  DDL_GTMR_CC_DisableChannel(GTMRx, Channel);

  /* Select the Input and set the filter and the prescaler value */
  DDL_GTMR_IC_SetActiveInput(GTMRx, Channel, GTMR_ICInitStruct->ICActiveInput);
  DDL_GTMR_IC_SetFilter(GTMRx, Channel, GTMR_ICInitStruct->ICFilter);
  DDL_GTMR_IC_SetPrescaler(GTMRx, Channel, GTMR_ICInitStruct->ICPrescaler);

  /* Select the Polarity */
  DDL_GTMR_IC_SetPolarity(GTMRx, Channel, GTMR_ICInitStruct->ICPolarity);

  /* Configure comparator as capture input for this channel only */
  if (GTMR_ICInitStruct->ICCompInput == DDL_GTMR_IC_COMPINPUT_ENABLE)
  {
    DDL_GTMR_IC_EnableCompInput(GTMRx, Channel);
  }
  else
  {
    DDL_GTMR_IC_DisableCompInput(GTMRx, Channel);
  }

  DDL_GTMR_CC_EnableChannel(GTMRx, Channel);

  return result;
}

/**
  * @brief  Fills each TMR_EncoderInitStruct field with its default value
  * @param  TMR_EncoderInitStruct pointer to a @ref DDL_GTMR_ENCODER_InitTypeDef structure (encoder interface
  *         configuration data structure)
  * @retval None
  */
void DDL_GTMR_ENCODER_StructInit(DDL_GTMR_ENCODER_InitTypeDef *TMR_EncoderInitStruct)
{
  /* Set the default configuration */
  TMR_EncoderInitStruct->EncoderMode    = DDL_GTMR_ENCODERMODE_X2_TI1;
  TMR_EncoderInitStruct->IC1Polarity    = DDL_GTMR_IC_POLARITY_RISING;
  TMR_EncoderInitStruct->IC1ActiveInput = DDL_GTMR_ACTIVEINPUT_DIRECTTI;
  TMR_EncoderInitStruct->IC1Prescaler   = DDL_GTMR_ICPSC_DIV1;
  TMR_EncoderInitStruct->IC1Filter      = DDL_GTMR_IC_FILTER_FDIV1;
  TMR_EncoderInitStruct->IC2Polarity    = DDL_GTMR_IC_POLARITY_RISING;
  TMR_EncoderInitStruct->IC2ActiveInput = DDL_GTMR_ACTIVEINPUT_DIRECTTI;
  TMR_EncoderInitStruct->IC2Prescaler   = DDL_GTMR_ICPSC_DIV1;
  TMR_EncoderInitStruct->IC2Filter      = DDL_GTMR_IC_FILTER_FDIV1;
}

/**
  * @brief  Configure the encoder interface of the timer instance.
  * @param  GTMRx Timer Instance
  * @param  TMR_EncoderInitStruct pointer to a @ref DDL_GTMR_ENCODER_InitTypeDef structure (GTMRx encoder interface
  *         configuration data structure)
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: GTMRx registers are initialized
  *          - ERROR:   not applicable
  */
ErrorStatus DDL_GTMR_ENCODER_Init(GTMR_TypeDef *GTMRx, DDL_GTMR_ENCODER_InitTypeDef *TMR_EncoderInitStruct)
{
  /* Check the parameters */
  ASSERT_PARAM(IS_GTMR_ENCODER_INTERFACE_INSTANCE(GTMRx));
  ASSERT_PARAM(IS_DDL_GTMR_ENCODERMODE(TMR_EncoderInitStruct->EncoderMode));
  ASSERT_PARAM(IS_DDL_GTMR_IC_POLARITY_ENCODER(TMR_EncoderInitStruct->IC1Polarity));
  ASSERT_PARAM(IS_DDL_GTMR_ACTIVEINPUT(TMR_EncoderInitStruct->IC1ActiveInput));
  ASSERT_PARAM(IS_DDL_GTMR_ICPSC(TMR_EncoderInitStruct->IC1Prescaler));
  ASSERT_PARAM(IS_DDL_GTMR_IC_FILTER(TMR_EncoderInitStruct->IC1Filter));
  ASSERT_PARAM(IS_DDL_GTMR_IC_POLARITY_ENCODER(TMR_EncoderInitStruct->IC2Polarity));
  ASSERT_PARAM(IS_DDL_GTMR_ACTIVEINPUT(TMR_EncoderInitStruct->IC2ActiveInput));
  ASSERT_PARAM(IS_DDL_GTMR_ICPSC(TMR_EncoderInitStruct->IC2Prescaler));
  ASSERT_PARAM(IS_DDL_GTMR_IC_FILTER(TMR_EncoderInitStruct->IC2Filter));

  /* Disable the CC0 and CC1: Reset the CC0EN and CC1EN Bits */
  DDL_GTMR_CC_DisableChannel(GTMRx, DDL_GTMR_CHANNEL_CH0);
  DDL_GTMR_CC_DisableChannel(GTMRx, DDL_GTMR_CHANNEL_CH1);

  /* Configure TI1 */
  DDL_GTMR_IC_SetActiveInput(GTMRx, DDL_GTMR_CHANNEL_CH0, TMR_EncoderInitStruct->IC1ActiveInput);
  DDL_GTMR_IC_SetFilter(GTMRx, DDL_GTMR_CHANNEL_CH0, TMR_EncoderInitStruct->IC1Filter);
  DDL_GTMR_IC_SetPrescaler(GTMRx, DDL_GTMR_CHANNEL_CH0, TMR_EncoderInitStruct->IC1Prescaler);

  /* Configure TI2 */
  DDL_GTMR_IC_SetActiveInput(GTMRx, DDL_GTMR_CHANNEL_CH1, TMR_EncoderInitStruct->IC2ActiveInput);
  DDL_GTMR_IC_SetFilter(GTMRx, DDL_GTMR_CHANNEL_CH1, TMR_EncoderInitStruct->IC2Filter);
  DDL_GTMR_IC_SetPrescaler(GTMRx, DDL_GTMR_CHANNEL_CH1, TMR_EncoderInitStruct->IC2Prescaler);

  /* Set TI1 and TI2 polarity and enable TI1 and TI2 */
  DDL_GTMR_IC_SetPolarity(GTMRx, DDL_GTMR_CHANNEL_CH0, TMR_EncoderInitStruct->IC1Polarity);
  DDL_GTMR_IC_SetPolarity(GTMRx, DDL_GTMR_CHANNEL_CH1, TMR_EncoderInitStruct->IC2Polarity);

  /* Set encoder mode */
  DDL_GTMR_SetEncoderMode(GTMRx, TMR_EncoderInitStruct->EncoderMode);

  DDL_GTMR_CC_EnableChannel(GTMRx, DDL_GTMR_CHANNEL_CH0);
  DDL_GTMR_CC_EnableChannel(GTMRx, DDL_GTMR_CHANNEL_CH1);

  return SUCCESS;
}

/**
  * @brief  Set the fields of the GTMRx Hall sensor interface configuration data
  *         structure to their default values.
  * @param  TMR_HallSensorInitStruct pointer to a @ref DDL_GTMR_HALLSENSOR_InitTypeDef structure (HALL sensor interface
  *         configuration data structure)
  * @retval None
  */
void DDL_GTMR_HALLSENSOR_StructInit(DDL_GTMR_HALLSENSOR_InitTypeDef *TMR_HallSensorInitStruct)
{
  /* Set the default configuration */
  TMR_HallSensorInitStruct->IC1Polarity       = DDL_GTMR_IC_POLARITY_RISING;
  TMR_HallSensorInitStruct->IC1Prescaler      = DDL_GTMR_ICPSC_DIV1;
  TMR_HallSensorInitStruct->IC1Filter         = DDL_GTMR_IC_FILTER_FDIV1;
  TMR_HallSensorInitStruct->CommutationDelay  = 0U;
}

/**
  * @brief  Configure the Hall sensor interface of the timer instance.
  * @param  GTMRx Timer Instance
  * @param  TMR_HallSensorInitStruct pointer to a @ref DDL_GTMR_HALLSENSOR_InitTypeDef structure (GTMRx HALL sensor
  *         interface configuration data structure)
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: GTMRx registers are initialized
  *          - ERROR:   not applicable
  */
ErrorStatus DDL_GTMR_HALLSENSOR_Init(GTMR_TypeDef *GTMRx, DDL_GTMR_HALLSENSOR_InitTypeDef *TMR_HallSensorInitStruct)
{
  /* Check the parameters */
  ASSERT_PARAM(IS_GTMR_HALL_SENSOR_INTERFACE_INSTANCE(GTMRx));
  ASSERT_PARAM(IS_DDL_GTMR_IC_POLARITY_ENCODER(TMR_HallSensorInitStruct->IC1Polarity));
  ASSERT_PARAM(IS_DDL_GTMR_ICPSC(TMR_HallSensorInitStruct->IC1Prescaler));
  ASSERT_PARAM(IS_DDL_GTMR_IC_FILTER(TMR_HallSensorInitStruct->IC1Filter));

  /* Disable the CC0 and CC1: Reset the CC0E and CC1E Bits */
  DDL_GTMR_CC_DisableChannel(GTMRx, DDL_GTMR_CHANNEL_CH0);
  DDL_GTMR_CC_DisableChannel(GTMRx, DDL_GTMR_CHANNEL_CH1);

  /* Connect GTMRx_CH0, CH1 and CH2 pins to the TI0 input */
  DDL_GTMR_IC_EnableXORCombination(GTMRx);

  /* OC1REF signal is used as trigger output (TRGO) */
  DDL_GTMR_SetTriggerOutput(GTMRx, DDL_GTMR_TRGO, DDL_GTMR_TRGO_OC1REF);

  /* Configure the slave mode controller */
  DDL_GTMR_SetTriggerInput(GTMRx, DDL_GTMR_TS_TI0F_ED);
  DDL_GTMR_SetSlaveMode(GTMRx, DDL_GTMR_SLAVEMODE_RESET);

  /* Configure input channel 0 */
  DDL_GTMR_IC_SetActiveInput(GTMRx, DDL_GTMR_CHANNEL_CH0, DDL_GTMR_ACTIVEINPUT_TRC);
  DDL_GTMR_IC_SetFilter(GTMRx, DDL_GTMR_CHANNEL_CH0, TMR_HallSensorInitStruct->IC1Filter);
  DDL_GTMR_IC_SetPrescaler(GTMRx, DDL_GTMR_CHANNEL_CH0, TMR_HallSensorInitStruct->IC1Prescaler);

  /* Configure output channel 1 */
  DDL_GTMR_OC_SetMode(GTMRx, DDL_GTMR_CHANNEL_CH1, DDL_GTMR_OCMODE_PWM2);
  DDL_GTMR_OC_DisableFast(GTMRx, DDL_GTMR_CHANNEL_CH1);
  DDL_GTMR_OC_DisablePreload(GTMRx, DDL_GTMR_CHANNEL_CH1);
  DDL_GTMR_OC_DisableClear(GTMRx, DDL_GTMR_CHANNEL_CH1);


  /* Set Channel 0 and Channel 1 polarity, enable Channel 0 and Channel 1 */
  DDL_GTMR_IC_SetPolarity(GTMRx, DDL_GTMR_CHANNEL_CH0, TMR_HallSensorInitStruct->IC1Polarity);
  DDL_GTMR_OC_SetPolarity(GTMRx, DDL_GTMR_CHANNEL_CH1, DDL_GTMR_OCPOLARITY_HIGH);

  DDL_GTMR_CC_EnableChannel(GTMRx, DDL_GTMR_CHANNEL_CH0);
  DDL_GTMR_CC_EnableChannel(GTMRx, DDL_GTMR_CHANNEL_CH1);

  /* Write to GTMRx CC1 */
  DDL_GTMR_OC_SetCompareCH1(GTMRx, TMR_HallSensorInitStruct->CommutationDelay);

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

#endif /* defined(GTMR0) || defined(GTMR1) || defined(GTMR2) || defined(GTMR3) */

/**
  * @}
  */

#endif /* USE_FULL_DDL_DRIVER */

