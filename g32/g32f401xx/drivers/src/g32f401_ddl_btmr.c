/**
  *
  * @file    g32f401_ddl_btmr.c
  * @brief   BTMR DDL module driver.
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
#include "g32f401_ddl_btmr.h"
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

#if defined(BTMR0) || defined(BTMR1)

/** @addtogroup BTMR_DDL
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/** @addtogroup BTMR_DDL_Private_Macros
  * @{
  */
#define IS_DDL_BTMR_COUNTERMODE(__VALUE__) (((__VALUE__) == DDL_BTMR_COUNTERMODE_UP) \
                                          || ((__VALUE__) == DDL_BTMR_COUNTERMODE_DOWN) \
                                          || ((__VALUE__) == DDL_BTMR_COUNTERMODE_CENTER_UP) \
                                          || ((__VALUE__) == DDL_BTMR_COUNTERMODE_CENTER_DOWN) \
                                          || ((__VALUE__) == DDL_BTMR_COUNTERMODE_CENTER_UP_DOWN))

#define IS_DDL_BTMR_OCMODE(__VALUE__) (((__VALUE__) == DDL_BTMR_OCMODE_FROZEN) \
                                     || ((__VALUE__) == DDL_BTMR_OCMODE_ACTIVE) \
                                     || ((__VALUE__) == DDL_BTMR_OCMODE_INACTIVE) \
                                     || ((__VALUE__) == DDL_BTMR_OCMODE_TOGGLE) \
                                     || ((__VALUE__) == DDL_BTMR_OCMODE_FORCED_INACTIVE) \
                                     || ((__VALUE__) == DDL_BTMR_OCMODE_FORCED_ACTIVE) \
                                     || ((__VALUE__) == DDL_BTMR_OCMODE_PWM1) \
                                     || ((__VALUE__) == DDL_BTMR_OCMODE_PWM2))

#define IS_DDL_BTMR_OCSTATE(__VALUE__) (((__VALUE__) == DDL_BTMR_OCSTATE_DISABLE) \
                                      || ((__VALUE__) == DDL_BTMR_OCSTATE_ENABLE))

#define IS_DDL_BTMR_OCPOLARITY(__VALUE__) (((__VALUE__) == DDL_BTMR_POLARITY_HIGH) \
                                         || ((__VALUE__) == DDL_BTMR_POLARITY_LOW))

#define IS_DDL_BTMR_IC_FILTER(__VALUE__) (((__VALUE__) == DDL_BTMR_IC_FILTER_PCLK_0) \
                                        || ((__VALUE__) == DDL_BTMR_IC_FILTER_PCLK_1) \
                                        || ((__VALUE__) == DDL_BTMR_IC_FILTER_PCLK_2) \
                                        || ((__VALUE__) == DDL_BTMR_IC_FILTER_PCLK_3) \
                                        || ((__VALUE__) == DDL_BTMR_IC_FILTER_PCLK_4) \
                                        || ((__VALUE__) == DDL_BTMR_IC_FILTER_PCLK_5) \
                                        || ((__VALUE__) == DDL_BTMR_IC_FILTER_PCLK_6) \
                                        || ((__VALUE__) == DDL_BTMR_IC_FILTER_PCLK_7))

#define IS_DDL_BTMR_ICPOLARITY(__VALUE__) (((__VALUE__) == DDL_BTMR_POLARITY_HIGH) \
                                         || ((__VALUE__) == DDL_BTMR_POLARITY_LOW))

#define IS_DDL_BTMR_IC_EDGE(__VALUE__) (((__VALUE__) == DDL_BTMR_IC_EDGE_RISING) \
                                          || ((__VALUE__) == DDL_BTMR_IC_EDGE_FALLING) \
                                          || ((__VALUE__) == DDL_BTMR_IC_EDGE_BOTHEDGE))

#define IS_DDL_BTMR_CHANNEL(__CHANNEL__) \
  (((__CHANNEL__) == DDL_BTMR_CHANNEL_CH0) || \
   ((__CHANNEL__) == DDL_BTMR_CHANNEL_CH1) || \
   ((__CHANNEL__) == DDL_BTMR_CHANNEL_CH2) || \
   ((__CHANNEL__) == DDL_BTMR_CHANNEL_CH3))

/**
  * @}
  */


/* Private function prototypes -----------------------------------------------*/
/* Exported functions --------------------------------------------------------*/
/** @addtogroup BTMR_DDL_Exported_Functions
  * @{
  */

/** @addtogroup BTMR_DDL_EF_Init
  * @{
  */

/**
  * @brief  Set BTMRx registers to their reset values.
  * @param  BTMRx Timer instance
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: BTMRx registers are de-initialized
  *          - ERROR:   invalid BTMRx instance
  */
ErrorStatus DDL_BTMR_DeInit(BTMR_TypeDef *BTMRx)
{
  ErrorStatus result = SUCCESS;

  /* Check the parameters */
  ASSERT_PARAM(IS_BTMR_INSTANCE(BTMRx));

  DDL_RCC_REG_Unlock();
  if(BTMRx == BTMR0)
  {
    DDL_APB1_GRP1_ForceReset(DDL_APB1_GRP1_PERIPH_BTMR0);
    DDL_APB1_GRP1_ReleaseReset(DDL_APB1_GRP1_PERIPH_BTMR0);
  }
  else if(BTMRx == BTMR1)
  {
    DDL_APB1_GRP1_ForceReset(DDL_APB1_GRP1_PERIPH_BTMR1);
    DDL_APB1_GRP1_ReleaseReset(DDL_APB1_GRP1_PERIPH_BTMR1);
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
  * @param  BTMR_InitStruct pointer to a @ref DDL_BTMR_InitTypeDef structure (time base unit configuration data structure)
  * @retval None
  */
void DDL_BTMR_StructInit(DDL_BTMR_InitTypeDef *BTMR_InitStruct)
{
  /* Set the default configuration */
  BTMR_InitStruct->Prescaler         = (uint16_t)0x0000;
  BTMR_InitStruct->CounterMode       = DDL_BTMR_COUNTERMODE_UP;
  BTMR_InitStruct->Autoreload        = 0xFFFFU;
}

/**
  * @brief  Configure the BTMRx time base unit.
  * @param  BTMRx Timer Instance
  * @param  BTMR_InitStruct pointer to a @ref DDL_BTMR_InitTypeDef structure
  *         (BTMRx time base unit configuration data structure)
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: BTMRx registers are initialized
  *          - ERROR:   not applicable
  */
ErrorStatus DDL_BTMR_Init(BTMR_TypeDef *BTMRx, DDL_BTMR_InitTypeDef *BTMR_InitStruct)
{
  /* Check the parameters */
  ASSERT_PARAM(IS_BTMR_INSTANCE(BTMRx));
  ASSERT_PARAM(IS_DDL_BTMR_COUNTERMODE(BTMR_InitStruct->CounterMode));

  if (IS_BTMR_COUNTER_MODE_SELECT_INSTANCE(BTMRx))
  {
    /* Select the Counter Mode */
    DDL_BTMR_SetCounterMode(BTMRx, BTMR_InitStruct->CounterMode);
  }

  /* Set the Autoreload value */
  DDL_BTMR_SetAutoReload(BTMRx, BTMR_InitStruct->Autoreload);

  /* Set the Prescaler value */
  DDL_BTMR_SetPrescaler(BTMRx, BTMR_InitStruct->Prescaler);

  /* Generate an update event to reload the Prescaler
     and the repetition counter value (if applicable) immediately */
  DDL_BTMR_GenerateEvent_UPDATE(BTMRx);

  return SUCCESS;
}

/**
  * @brief  Set the fields of the BTMRx output channel configuration data
  *         structure to their default values.
  * @param  BTMR_OC_InitStruct pointer to a @ref DDL_BTMR_OC_InitTypeDef structure
  *         (the output channel configuration data structure)
  * @retval None
  */
void DDL_BTMR_OC_StructInit(DDL_BTMR_OC_InitTypeDef *BTMR_OC_InitStruct)
{
  /* Set the default configuration */
  BTMR_OC_InitStruct->OCMode       = DDL_BTMR_OCMODE_FROZEN;
  BTMR_OC_InitStruct->OCState      = DDL_BTMR_OCSTATE_DISABLE;
  BTMR_OC_InitStruct->CompareValue = 0x00000000U;
  BTMR_OC_InitStruct->OCPolarity   = DDL_BTMR_POLARITY_HIGH;
}

/**
  * @brief  Configure the BTMRx output channel.
  * @param  BTMRx Timer Instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @param  BTMR_OCInitStruct pointer to a @ref DDL_BTMR_OC_InitTypeDef structure (BTMRx output channel configuration
  *         data structure)
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: BTMRx output channel is initialized
  *          - ERROR:   not applicable
  */
ErrorStatus DDL_BTMR_OC_Init(BTMR_TypeDef *BTMRx, uint32_t Channel, DDL_BTMR_OC_InitTypeDef *BTMR_OCInitStruct)
{
  ErrorStatus result = SUCCESS;

  /* Check the parameters */
  ASSERT_PARAM(IS_BTMR_CC3_INSTANCE(BTMRx));
  ASSERT_PARAM(IS_DDL_BTMR_CHANNEL(Channel));
  ASSERT_PARAM(IS_DDL_BTMR_OCMODE(BTMR_OCInitStruct->OCMode));
  ASSERT_PARAM(IS_DDL_BTMR_OCSTATE(BTMR_OCInitStruct->OCState));
  ASSERT_PARAM(IS_DDL_BTMR_OCPOLARITY(BTMR_OCInitStruct->OCPolarity));

  /* Disable the Channel x: Reset the CCxE Bit */
  DDL_BTMR_CC_DisableChannel(BTMRx, Channel);

  /* Set the output compare mode */
  DDL_BTMR_OC_SetMode(BTMRx, Channel, BTMR_OCInitStruct->OCMode);

  /* Set the Output Compare Polarity */
  DDL_BTMR_OC_SetPolarity(BTMRx, Channel, BTMR_OCInitStruct->OCPolarity);

  /* Enable output */
  DDL_BTMR_CC_SetChannelAsOutput(BTMRx, Channel);

  /* Set the Capture Compare Register value */
  switch (Channel)
  {
    case DDL_BTMR_CHANNEL_CH0:
      DDL_BTMR_OC_SetCompareCH0(BTMRx, BTMR_OCInitStruct->CompareValue);
      break;
    case DDL_BTMR_CHANNEL_CH1:
      DDL_BTMR_OC_SetCompareCH1(BTMRx, BTMR_OCInitStruct->CompareValue);
      break;
    case DDL_BTMR_CHANNEL_CH2:
      DDL_BTMR_OC_SetCompareCH2(BTMRx, BTMR_OCInitStruct->CompareValue);
      break;
    case DDL_BTMR_CHANNEL_CH3:
      DDL_BTMR_OC_SetCompareCH3(BTMRx, BTMR_OCInitStruct->CompareValue);
      break;
    default:
      break;
  }

  /* Set the Output State */
  if (BTMR_OCInitStruct->OCState)
  {
    DDL_BTMR_CC_EnableChannel(BTMRx, Channel);
  }
  else
  {
    DDL_BTMR_CC_DisableChannel(BTMRx, Channel);
  }

  return result;
}

/**
  * @brief  Set the fields of the BTMRx input channel configuration data
  *         structure to their default values.
  * @param  BTMR_ICInitStruct pointer to a @ref DDL_BTMR_IC_InitTypeDef structure (the input channel configuration
  *         data structure)
  * @retval None
  */
void DDL_BTMR_IC_StructInit(DDL_BTMR_IC_InitTypeDef *BTMR_ICInitStruct)
{
  /* Set the default configuration */
  BTMR_ICInitStruct->ICPolarity    = DDL_BTMR_POLARITY_HIGH;
  BTMR_ICInitStruct->ICEdge        = DDL_BTMR_IC_EDGE_RISING;
  BTMR_ICInitStruct->ICFilter      = DDL_BTMR_IC_FILTER_PCLK_0;
}

/**
  * @brief  Configure the BTMRx input channel.
  * @param  BTMRx Timer Instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @param  BTMR_ICInitStruct pointer to a @ref DDL_BTMR_IC_InitTypeDef structure (BTMRx input channel configuration data
  *         structure)
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: BTMRx input channel is initialized
  *          - ERROR:   not applicable
  */
ErrorStatus DDL_BTMR_IC_Init(BTMR_TypeDef *BTMRx, uint32_t Channel, DDL_BTMR_IC_InitTypeDef *BTMR_ICInitStruct)
{
  ErrorStatus result = SUCCESS;

  /* Check the parameters */
  ASSERT_PARAM(IS_BTMR_CC3_INSTANCE(BTMRx));
  ASSERT_PARAM(IS_DDL_BTMR_CHANNEL(Channel));
  ASSERT_PARAM(IS_DDL_BTMR_ICPOLARITY(BTMR_ICInitStruct->ICPolarity));
  ASSERT_PARAM(IS_DDL_BTMR_IC_EDGE(BTMR_ICInitStruct->ICEdge));
  ASSERT_PARAM(IS_DDL_BTMR_IC_FILTER(BTMR_ICInitStruct->ICFilter));

  /* Disable the Channel x: Reset the CCxE Bit */
  DDL_BTMR_CC_DisableChannel(BTMRx, Channel);

  /* Enable input */
  DDL_BTMR_CC_SetChannelAsInput(BTMRx, Channel);

  /* Set the filter and the edge value */
  DDL_BTMR_IC_SetEdge(BTMRx, Channel, BTMR_ICInitStruct->ICEdge);
  DDL_BTMR_IC_SetFilter(BTMRx, Channel, BTMR_ICInitStruct->ICFilter);

  /* Set input mode, and select the polarity and set the CC0E Bit */
  DDL_BTMR_IC_SetPolarity(BTMRx, Channel, BTMR_ICInitStruct->ICPolarity);

  /* Enable the Channel x: Set the CCxE Bit */
  DDL_BTMR_CC_EnableChannel(BTMRx, Channel);

  return result;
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

#endif /* defined(BTMR0) || defined(BTMR1) */

/**
  * @}
  */

#endif /* USE_FULL_DDL_DRIVER */

