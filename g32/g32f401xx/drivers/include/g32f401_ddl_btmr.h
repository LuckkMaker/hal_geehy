
/**
  *
  * @file    g32f401_ddl_btmr.h
  * @brief   Header file of BTMR DDL module.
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
#ifndef G32F401_DDL_BTMR_H
#define G32F401_DDL_BTMR_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "g32f4xx.h"
#include "Legacy/g32_ddl_legacy.h"

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined(BTMR0) || defined(BTMR1)

/** @defgroup BTMR_DDL BTMR
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/** @defgroup BTMR_DDL_Private_Variables BTMR Private Variables
  * @{
  */
static const uint8_t DDL_BTMR_OFFSET_TAB_CCMRx[] =
{
    0x00U, /* 0: TMRx_CH0  */
    0x00U, /* 1: TMRx_CH1  */
    0x00U, /* 2: TMRx_CH2  */
    0x04U  /* 3: TMRx_CH3  */
};

static const uint8_t DDL_BTMR_SHIFT_TAB_CCxsel[] =
{
  (BTMR_CCXCR3_CC0_IOSEL_Pos-BTMR_CCXCR3_CC0_IOSEL_Pos),            /* 0: OC0_IOSEL */
  (BTMR_CCXCR3_CC1_IOSEL_Pos-BTMR_CCXCR3_CC0_IOSEL_Pos),            /* 1: OC1_IOSEL */
  (BTMR_CCXCR3_CC2_IOSEL_Pos-BTMR_CCXCR3_CC0_IOSEL_Pos),            /* 2: OC2_IOSEL */
  (BTMR_CCXCR3_CC3_IOSEL_Pos-BTMR_CCXCR3_CC0_IOSEL_Pos),            /* 3: OC3_IOSEL */
};

static const uint8_t DDL_BTMR_SHIFT_TAB_OCxx[] =
{
  0U,                                                        /* 0: CC0EN CC0POL CC0_EDGE_SEL IC0F OC0MOD */
  (BTMR_CCXCR1_CC1POL_Pos-BTMR_CCXCR1_CC0POL_Pos),           /* 1: CC1EN CC1POL CC1_EDGE_SEL IC1F OC1MOD */
  (BTMR_CCXCR1_CC2POL_Pos-BTMR_CCXCR1_CC0POL_Pos),           /* 2: CC2EN CC2POL CC2_EDGE_SEL IC2F OC2MOD */
  0U,                                                        /* 3: CC3EN CC3POL CC3_EDGE_SEL IC3F OC3MOD */
};

/**
  * @}
  */

/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/** @defgroup BTMR_DDL_Private_Macros BTMR Private Macros
  * @{
  */
/** @brief  Convert channel id into channel index.
  * @param  __CHANNEL__ This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @retval none
  */
#define BTMR_GET_CHANNEL_INDEX( __CHANNEL__) \
  (((__CHANNEL__) == DDL_BTMR_CHANNEL_CH0) ? 0U :\
   ((__CHANNEL__) == DDL_BTMR_CHANNEL_CH1) ? 1U :\
   ((__CHANNEL__) == DDL_BTMR_CHANNEL_CH2) ? 2U : 3U)

/**
  * @}
  */

/* Exported types ------------------------------------------------------------*/
#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup BTMR_DDL_ES_INIT BTMR Exported Init structure
  * @{
  */

/**
  * @brief  BTMR Time Base configuration structure definition.
  */
typedef struct
{
  uint16_t Prescaler;         /*!< Specifies the prescaler value used to divide the BTMR clock.
                                   This parameter can be a number between Min_Data=0x0000 and Max_Data=0xFFFF.

                                   This feature can be modified afterwards using unitary function
                                   @ref DDL_BTMR_SetPrescaler().*/

  uint32_t CounterMode;       /*!< Specifies the counter mode.
                                   This parameter can be a value of @ref BTMR_DDL_EC_COUNTERMODE.

                                   This feature can be modified afterwards using unitary function
                                   @ref DDL_BTMR_SetCounterMode().*/

  uint16_t Autoreload;        /*!< Specifies the auto reload value to be loaded into the active
                                   Auto-Reload Register at the next update event.
                                   This parameter must be a number between Min_Data=0x0000 and Max_Data=0xFFFF.

                                   This feature can be modified afterwards using unitary function
                                   @ref DDL_BTMR_SetAutoReload().*/

} DDL_BTMR_InitTypeDef;

/**
  * @brief  BTMR Output Compare configuration structure definition.
  */
typedef struct
{
  uint32_t OCMode;        /*!< Specifies the output mode.
                               This parameter can be a value of @ref BTMR_DDL_EC_OCMODE.

                               This feature can be modified afterwards using unitary function
                               @ref DDL_BTMR_OC_SetMode().*/

  uint32_t OCState;       /*!< Specifies the BTMR Output Compare state.
                               This parameter can be a value of @ref BTMR_DDL_EC_OCSTATE.

                               This feature can be modified afterwards using unitary functions
                               @ref DDL_BTMR_CC_EnableChannel() or @ref DDL_BTMR_CC_DisableChannel().*/

  uint16_t CompareValue;  /*!< Specifies the Compare value to be loaded into the Capture Compare Register.
                               This parameter can be a number between Min_Data=0x0000 and Max_Data=0xFFFF.

                               This feature can be modified afterwards using unitary function
                               DDL_BTMR_OC_SetCompareCHx */

  uint32_t OCPolarity;    /*!< Specifies the output polarity.
                               This parameter can be a value of @ref BTMR_DDL_EC_POLARITY.

                               This feature can be modified afterwards using unitary function
                               @ref DDL_BTMR_OC_SetPolarity().*/

} DDL_BTMR_OC_InitTypeDef;

/**
  * @brief  BTMR Input Capture configuration structure definition.
  */

typedef struct
{

  uint32_t ICPolarity;    /*!< Specifies the active edge of the input signal.
                               This parameter can be a value of @ref BTMR_DDL_EC_POLARITY.

                               This feature can be modified afterwards using unitary function
                               @ref DDL_BTMR_IC_SetPolarity().*/

  uint32_t ICEdge;       /*!< Specifies the capture active edge.
                               This parameter can be a value of @ref BTMR_DDL_EC_IC_EDGE.

                               This feature can be modified afterwards using unitary function
                               @ref DDL_BTMR_IC_SetEdge().*/

  uint32_t ICFilter;      /*!< Specifies the input capture filter.
                               This parameter can be a value of @ref BTMR_DDL_EC_IC_FILTER.

                               This feature can be modified afterwards using unitary function
                               @ref DDL_BTMR_IC_SetFilter().*/
} DDL_BTMR_IC_InitTypeDef;
/**
  * @}
  */
#endif /* USE_FULL_DDL_DRIVER */
/* Exported constants --------------------------------------------------------*/
/* Exported macro ------------------------------------------------------------*/
/** @defgroup BTMR_DDL_Exported_Macros BTMR Exported Macros
  * @{
  */

/** @defgroup BTMR_DDL_EC_ONEPULSEMODE One Pulse Mode
  * @{
  */
#define DDL_BTMR_ONEPULSEMODE_SINGLE         BTMR_CTRL1_OPMEN  /*!< Counter stops counting at the next update event */
#define DDL_BTMR_ONEPULSEMODE_REPETITIVE     0x00000000U       /*!< Counter is not stopped at update event */
/**
  * @}
  */

/** @defgroup BTMR_DDL_EC_COUNTERMODE Counter Mode
  * @{
  */
#define DDL_BTMR_COUNTERMODE_UP              0x00000000U       /*!<Counter used as upcounter */
#define DDL_BTMR_COUNTERMODE_DOWN            BTMR_CTRL1_DIR    /*!< Counter used as downcounter */
#define DDL_BTMR_COUNTERMODE_CENTER_DOWN     BTMR_CTRL1_CMS_0  /*!< The counter counts up and down alternatively. Output compare interrupt flags of output channels  are set only when the counter is counting down. */
#define DDL_BTMR_COUNTERMODE_CENTER_UP       BTMR_CTRL1_CMS_1  /*!<The counter counts up and down alternatively. Output compare interrupt flags of output channels  are set only when the counter is counting up */
#define DDL_BTMR_COUNTERMODE_CENTER_UP_DOWN  BTMR_CTRL1_CMS    /*!< The counter counts up and down alternatively. Output compare interrupt flags of output channels  are set only when the counter is counting up or down. */
/**
  * @}
  */

/** @defgroup BTMR_DDL_EC_COUNTERDIRECTION Counter Direction
  * @{
  */
#define DDL_BTMR_COUNTERDIRECTION_UP         0x00000000U     /*!< Timer counter counts up */
#define DDL_BTMR_COUNTERDIRECTION_DOWN       BTMR_CTRL1_DIR  /*!< Timer counter counts down */
/**
  * @}
  */

/** @defgroup BTMR_DDL_EC_CHANNEL Channel
  * @{
  */
#define DDL_BTMR_CHANNEL_CH0                 BTMR_CCXCR1_CC0EN               /*!< Timer input/output channel 0 */
#define DDL_BTMR_CHANNEL_CH1                 BTMR_CCXCR1_CC1EN               /*!< Timer input/output channel 1 */
#define DDL_BTMR_CHANNEL_CH2                 BTMR_CCXCR1_CC2EN               /*!< Timer input/output channel 2 */
#define DDL_BTMR_CHANNEL_CH3                 (BTMR_CCXCR2_CC3EN|0xFF000000)  /*!< Timer input/output channel 3 */
/**
  * @}
  */


#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup BTMR_DDL_EC_OCSTATE Output Configuration State
  * @{
  */
#define DDL_BTMR_OCSTATE_DISABLE             0x00000000U        /*!< OCx is not active */
#define DDL_BTMR_OCSTATE_ENABLE              BTMR_CCXCR1_CC0EN  /*!< OCx signal is output on the corresponding output pin */
/**
  * @}
  */
#endif /* USE_FULL_DDL_DRIVER */

/** @defgroup BTMR_DDL_EC_OCMODE Output Configuration Mode
  * @{
  */
#define DDL_BTMR_OCMODE_FROZEN               0x00000000U                                                           /*!<The comparison between the output compare register BTMRx_CCRy and the counter BTMRx_CNT has no effect on the output channel level */
#define DDL_BTMR_OCMODE_ACTIVE               BTMR_CCXCR1_OC0MOD_0                                                  /*!<OCyREF is forced high on compare match*/
#define DDL_BTMR_OCMODE_INACTIVE             BTMR_CCXCR1_OC0MOD_1                                                  /*!<OCyREF is forced low on compare match*/
#define DDL_BTMR_OCMODE_TOGGLE               (BTMR_CCXCR1_OC0MOD_1                        | BTMR_CCXCR1_OC0MOD_0)  /*!<OCyREF toggles on compare match*/
#define DDL_BTMR_OCMODE_FORCED_INACTIVE      BTMR_CCXCR1_OC0MOD_2                                                  /*!<OCyREF is forced low*/
#define DDL_BTMR_OCMODE_FORCED_ACTIVE        (BTMR_CCXCR1_OC0MOD_2                        | BTMR_CCXCR1_OC0MOD_0)  /*!<OCyREF is forced high*/
#define DDL_BTMR_OCMODE_PWM1                 (BTMR_CCXCR1_OC0MOD_2                        | BTMR_CCXCR1_OC0MOD_1)  /*!<In upcounting, channel y is active as long as BTMRx_CNT<BTMRx_CCRy else inactive.  In downcounting, channel y is inactive as long as BTMRx_CNT>BTMRx_CCRy else active.*/
#define DDL_BTMR_OCMODE_PWM2                 (BTMR_CCXCR1_OC0MOD_2 | BTMR_CCXCR1_OC0MOD_1 | BTMR_CCXCR1_OC0MOD_0)  /*!<In upcounting, channel y is inactive as long as BTMRx_CNT<BTMRx_CCRy else active.  In downcounting, channel y is active as long as BTMRx_CNT>BTMRx_CCRy else inactive*/
/**
  * @}
  */

/** @defgroup BTMR_DDL_EC_POLARITY Output Configuration Polarity
  * @{
  */
#define DDL_BTMR_POLARITY_HIGH               0x00000000U         /*!< OC: active high / IC: non-inverted */
#define DDL_BTMR_POLARITY_LOW                BTMR_CCXCR1_CC0POL  /*!< OC: active low  / IC: inverted */
/**
  * @}
  */

/** @defgroup BTMR_DDL_EC_IC_EDGE Input Configuration Edge
  * @{
  */
#define DDL_BTMR_IC_EDGE_RISING              0x00000000U                 /*!< The circuit is sensitive to TIxFP1 rising edge, TIxFP1 is not inverted */
#define DDL_BTMR_IC_EDGE_FALLING             BTMR_CCXCR1_CC0_EDGE_SEL_0  /*!< The circuit is sensitive to TIxFP1 falling edge, TIxFP1 is inverted */
#define DDL_BTMR_IC_EDGE_BOTHEDGE            BTMR_CCXCR1_CC0_EDGE_SEL_1  /*!< The circuit is sensitive to both TIxFP1 rising and falling edges, TIxFP1 is not inverted */
/**
  * @}
  */
/** @defgroup BTMR_DDL_EC_IC_FILTER Input Configuration Filter
  * @{
  */
#define DDL_BTMR_IC_FILTER_PCLK_0            0x00000000U                                                     /*!< No filter */
#define DDL_BTMR_IC_FILTER_PCLK_1            (BTMR_CCXCR1_IC0F_0                                          )  /*!< 1 pclk */
#define DDL_BTMR_IC_FILTER_PCLK_2            (                                          BTMR_CCXCR1_IC0F_1)  /*!< 2 pclk */
#define DDL_BTMR_IC_FILTER_PCLK_3            (BTMR_CCXCR1_IC0F_0                      | BTMR_CCXCR1_IC0F_1)  /*!< 3 pclk */
#define DDL_BTMR_IC_FILTER_PCLK_4            (BTMR_CCXCR1_IC0F_2                                          )  /*!< 4 pclk */
#define DDL_BTMR_IC_FILTER_PCLK_5            (BTMR_CCXCR1_IC0F_2                      | BTMR_CCXCR1_IC0F_0)  /*!< 5 pclk */
#define DDL_BTMR_IC_FILTER_PCLK_6            (BTMR_CCXCR1_IC0F_2                      | BTMR_CCXCR1_IC0F_1)  /*!< 6 pclk */
#define DDL_BTMR_IC_FILTER_PCLK_7            (BTMR_CCXCR1_IC0F_2 | BTMR_CCXCR1_IC0F_1 | BTMR_CCXCR1_IC0F_0)  /*!< 7 pclk */

/**
  * @}
  */



/**
  * @}
  */

/** @defgroup BTMR_DDL_Exported_Macros BTMR Exported Macros
  * @{
  */

/** @defgroup BTMR_DDL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in BTMR register
  * @param  __INSTANCE__ BTMR Instance
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */

#define DDL_BTMR_WriteReg(__INSTANCE__, __REG__, __VALUE__) WRITE_REG((__INSTANCE__)->__REG__, (__VALUE__))

/**
  * @brief  Read a value in BTMR register
  * @param  __INSTANCE__ BTMR Instance
  * @param  __REG__ Register to be read
  * @retval Register value
  */

#define DDL_BTMR_ReadReg(__INSTANCE__, __REG__)             READ_REG((__INSTANCE__)->__REG__)

/**
  * @}
  */

/** @defgroup BTMR_DDL_EM_Exported_Macros Helper macros
  * @{
  */
/**
  * @brief  HELPER macro calculating the prescaler value to achieve the required counter clock frequency.
  * @note   ex: @ref __DDL_BTMR_CALC_PSC (80000000, 1000000);
  * @param  __BTMRCLK__ timer input clock frequency (in Hz)
  * @param  __CNTCLK__ counter clock frequency (in Hz)
  * @retval Prescaler value  (between Min_Data=0 and Max_Data=65535)
  */
#define __DDL_BTMR_CALC_PSC(__BTMRCLK__, __CNTCLK__)   \
  (((__BTMRCLK__) >= (__CNTCLK__)) ? (uint32_t)((((__BTMRCLK__) + (__CNTCLK__)/2U)/(__CNTCLK__)) - 1U) : 0U)

/**
  * @brief  HELPER macro calculating the auto-reload value to achieve the required output signal frequency.
  * @note   ex: @ref __DDL_BTMR_CALC_ARR (1000000, @ref DDL_BTMR_GetPrescaler (), 10000);
  * @param  __BTMRCLK__ timer input clock frequency (in Hz)
  * @param  __PSC__ prescaler
  * @param  __FREQ__ output signal frequency (in Hz)
  * @retval  Auto-reload value  (between Min_Data=0 and Max_Data=65535)
  */
#define __DDL_BTMR_CALC_ARR(__BTMRCLK__, __PSC__, __FREQ__) \
  ((((__BTMRCLK__)/((__PSC__) + 1U)) >= (__FREQ__)) ? (((__BTMRCLK__)/((__FREQ__) * ((__PSC__) + 1U))) - 1U) : 0U)

/**
  * @}
  */

/**
  * @}
  */
/* Exported functions --------------------------------------------------------*/
/** @defgroup BTMR_DDL_Exported_Functions BTMR Exported Functions
  * @{
  */
/**
  * @brief  Enable timer counter.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_EnableCounter(BTMR_TypeDef *BTMRx)
{
  SET_BIT(BTMRx->CTRL1, BTMR_CTRL1_CNTEN);
}

/**
  * @brief  Disable timer counter.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_DisableCounter(BTMR_TypeDef *BTMRx)
{
  CLEAR_BIT(BTMRx->CTRL1, BTMR_CTRL1_CNTEN);
}

/**
  * @brief  Indicates whether the timer counter is enabled.
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsEnabledCounter(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->CTRL1, BTMR_CTRL1_CNTEN) == (BTMR_CTRL1_CNTEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable update event generation.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_EnableUpdateEvent(BTMR_TypeDef *BTMRx)
{
  CLEAR_BIT(BTMRx->CTRL1, BTMR_CTRL1_UPEN);
}

/**
  * @brief  Disable update event generation.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_DisableUpdateEvent(BTMR_TypeDef *BTMRx)
{
  SET_BIT(BTMRx->CTRL1, BTMR_CTRL1_UPEN);
}

/**
  * @brief  Indicates whether update event generation is enabled.
  * @param  BTMRx Timer instance
  * @retval Inverted state of bit (0 or 1).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsEnabledUpdateEvent(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->CTRL1, BTMR_CTRL1_UPEN) == (uint32_t)RESET) ? 1UL : 0UL);
}

/**
  * @brief  Set one pulse mode (one shot v.s. repetitive).
  * @param  BTMRx Timer instance
  * @param  OnePulseMode This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_ONEPULSEMODE_SINGLE
  *         @arg @ref DDL_BTMR_ONEPULSEMODE_REPETITIVE
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_SetOnePulseMode(BTMR_TypeDef *BTMRx, uint32_t OnePulseMode)
{
  MODIFY_REG(BTMRx->CTRL1, BTMR_CTRL1_OPMEN, OnePulseMode);
}

/**
  * @brief  Get actual one pulse mode.
  * @param  BTMRx Timer instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_BTMR_ONEPULSEMODE_SINGLE
  *         @arg @ref DDL_BTMR_ONEPULSEMODE_REPETITIVE
  */
__STATIC_INLINE uint32_t DDL_BTMR_GetOnePulseMode(BTMR_TypeDef *BTMRx)
{
  return (uint32_t)(READ_BIT(BTMRx->CTRL1, BTMR_CTRL1_OPMEN));
}

/**
  * @brief  Set the timer counter counting mode.
  * @note   Macro IS_BTMR_COUNTER_MODE_SELECT_INSTANCE(BTMRx) can be used to
  *         check whether or not the counter mode selection feature is supported
  *         by a timer instance.
  * @param  BTMRx Timer instance
  * @param  CounterMode This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_COUNTERMODE_UP
  *         @arg @ref DDL_BTMR_COUNTERMODE_DOWN
  *         @arg @ref DDL_BTMR_COUNTERMODE_CENTER_UP
  *         @arg @ref DDL_BTMR_COUNTERMODE_CENTER_DOWN
  *         @arg @ref DDL_BTMR_COUNTERMODE_CENTER_UP_DOWN
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_SetCounterMode(BTMR_TypeDef *BTMRx, uint32_t CounterMode)
{
  MODIFY_REG(BTMRx->CTRL1, (BTMR_CTRL1_DIR | BTMR_CTRL1_CMS), CounterMode);
}

/**
  * @brief  Get actual counter mode.
  * @note   Macro IS_BTMR_COUNTER_MODE_SELECT_INSTANCE(BTMRx) can be used to
  *         check whether or not the counter mode selection feature is supported
  *         by a timer instance.
  * @param  BTMRx Timer instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_BTMR_COUNTERMODE_UP
  *         @arg @ref DDL_BTMR_COUNTERMODE_DOWN
  *         @arg @ref DDL_BTMR_COUNTERMODE_CENTER_UP
  *         @arg @ref DDL_BTMR_COUNTERMODE_CENTER_DOWN
  *         @arg @ref DDL_BTMR_COUNTERMODE_CENTER_UP_DOWN
  */
__STATIC_INLINE uint32_t DDL_BTMR_GetCounterMode(BTMR_TypeDef *BTMRx)
{
  uint32_t counter_mode;

  counter_mode = (uint32_t)(READ_BIT(BTMRx->CTRL1, BTMR_CTRL1_CMS));

  if (counter_mode == 0U)
  {
    counter_mode = (uint32_t)(READ_BIT(BTMRx->CTRL1, BTMR_CTRL1_DIR));
  }

  return counter_mode;
}

/**
  * @brief  Enable auto-reload (ARR) preload.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_EnableARRPreload(BTMR_TypeDef *BTMRx)
{
  SET_BIT(BTMRx->CTRL1, BTMR_CTRL1_ALD_BUFF_EN);
}

/**
  * @brief  Disable auto-reload (ARR) preload.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_DisableARRPreload(BTMR_TypeDef *BTMRx)
{
  CLEAR_BIT(BTMRx->CTRL1, BTMR_CTRL1_ALD_BUFF_EN);
}

/**
  * @brief  Indicates whether auto-reload (ARR) preload is enabled.
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsEnabledARRPreload(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->CTRL1, BTMR_CTRL1_ALD_BUFF_EN) == (BTMR_CTRL1_ALD_BUFF_EN)) ? 1UL : 0UL);
}

/**
  * @brief  Get the current direction of the counter
  * @param  BTMRx Timer instance
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_BTMR_COUNTERDIRECTION_UP
  *         @arg @ref DDL_BTMR_COUNTERDIRECTION_DOWN
  */
__STATIC_INLINE uint32_t DDL_BTMR_GetDirection(BTMR_TypeDef *BTMRx)
{
  return (uint32_t)(READ_BIT(BTMRx->CTRL1, BTMR_CTRL1_DIR));
}

/**
  * @brief  Enable Prescaler（PSC）preload.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_EnablePSCPreload(BTMR_TypeDef *BTMRx)
{
  SET_BIT(BTMRx->CTRL1, BTMR_CTRL1_PSC_BUFF_EN);
}

/**
  * @brief  Disable Prescaler（PSC）preload.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_DisablePSCPreload(BTMR_TypeDef *BTMRx)
{
  CLEAR_BIT(BTMRx->CTRL1, BTMR_CTRL1_PSC_BUFF_EN);
}

/**
  * @brief  Check whether Prescaler（PSC）preload is enabled.
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsEnabledPSCPreload(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->CTRL1, BTMR_CTRL1_PSC_BUFF_EN) == BTMR_CTRL1_PSC_BUFF_EN) ? 1UL : 0UL);
}

/**
  * @brief  Enable Synchronous mode.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_EnableSyncMode(BTMR_TypeDef *BTMRx)
{
  SET_BIT(BTMRx->CTRL1, BTMR_CTRL1_SYNC_EN);
}

/**
  * @brief  Disable Synchronous mode.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_DisableSyncMode(BTMR_TypeDef *BTMRx)
{
  CLEAR_BIT(BTMRx->CTRL1, BTMR_CTRL1_SYNC_EN);
}

/**
  * @brief  Indicates whether Synchronous mode(SYNC) is enabled.
  * @param  BTMRx Timer instance
  * @retval State value(1 or 0)
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsEnabledSyncMode(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->CTRL1, BTMR_CTRL1_SYNC_EN) == BTMR_CTRL1_SYNC_EN) ? 1UL : 0UL);
}

/**
  * @brief  Enable capture/compare channels.
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_CC_EnableChannel(BTMR_TypeDef *BTMRx, uint32_t Channel)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&BTMRx->CCXCR1) + DDL_BTMR_OFFSET_TAB_CCMRx[iChannel]));
  SET_BIT(*pReg, Channel&0xFFFFFF);
}

/**
  * @brief  Disable capture/compare channels.
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_CC_DisableChannel(BTMR_TypeDef *BTMRx, uint32_t Channel)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&BTMRx->CCXCR1) + DDL_BTMR_OFFSET_TAB_CCMRx[iChannel]));
  CLEAR_BIT(*pReg, Channel&0xFFFFFF);
}

/**
  * @brief  Indicate whether channel(s) is(are) enabled.
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_CC_IsEnabledChannel(BTMR_TypeDef *BTMRx, uint32_t Channel)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&BTMRx->CCXCR1) + DDL_BTMR_OFFSET_TAB_CCMRx[iChannel]));
  return ((READ_BIT(*pReg, Channel&0xFFFFFF) == (Channel&0xFFFFFF)) ? 1UL : 0UL);
}

/**
 * @brief  Set the channel as output
 * @param  BTMRx Timer instance
 * @param  Channel This parameter can be one of the following values:
  *        @arg @ref DDL_BTMR_CHANNEL_CH0
  *        @arg @ref DDL_BTMR_CHANNEL_CH1
  *        @arg @ref DDL_BTMR_CHANNEL_CH2
  *        @arg @ref DDL_BTMR_CHANNEL_CH3
 * @retval  None
 */
__STATIC_INLINE void DDL_BTMR_CC_SetChannelAsOutput(BTMR_TypeDef *BTMRx, uint32_t Channel)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  SET_BIT(BTMRx->CCXCR3, (BTMR_CCXCR3_CC0_IOSEL << DDL_BTMR_SHIFT_TAB_CCxsel[iChannel]));
}

/**
  * @brief  Select channel as input
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_CC_SetChannelAsInput(BTMR_TypeDef *BTMRx, uint32_t Channel)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  CLEAR_BIT(BTMRx->CCXCR3, (BTMR_CCXCR3_CC0_IOSEL << DDL_BTMR_SHIFT_TAB_CCxsel[iChannel]));
}

/**
  * @brief  Indicate whether channel is configured as output
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_CC_IsChannelOutput(BTMR_TypeDef *BTMRx, uint32_t Channel)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  uint32_t mask = (BTMR_CCXCR3_CC0_IOSEL << DDL_BTMR_SHIFT_TAB_CCxsel[iChannel]);
  return ((READ_BIT(BTMRx->CCXCR3, mask) == mask) ? 1UL : 0UL);
}

/**
  * @brief  Define the behavior of the output reference signal OCxREF from which
  *         OCx is derived.
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @param  Mode This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_OCMODE_FROZEN
  *         @arg @ref DDL_BTMR_OCMODE_ACTIVE
  *         @arg @ref DDL_BTMR_OCMODE_INACTIVE
  *         @arg @ref DDL_BTMR_OCMODE_TOGGLE
  *         @arg @ref DDL_BTMR_OCMODE_FORCED_INACTIVE
  *         @arg @ref DDL_BTMR_OCMODE_FORCED_ACTIVE
  *         @arg @ref DDL_BTMR_OCMODE_PWM1
  *         @arg @ref DDL_BTMR_OCMODE_PWM2
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_OC_SetMode(BTMR_TypeDef *BTMRx, uint32_t Channel, uint32_t Mode)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&BTMRx->CCXCR1) + DDL_BTMR_OFFSET_TAB_CCMRx[iChannel]));
  MODIFY_REG(*pReg, ((BTMR_CCXCR1_OC0MOD) << DDL_BTMR_SHIFT_TAB_OCxx[iChannel]), Mode << DDL_BTMR_SHIFT_TAB_OCxx[iChannel]);
}

/**
  * @brief  Get the output compare mode of an output channel.
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_BTMR_OCMODE_FROZEN
  *         @arg @ref DDL_BTMR_OCMODE_ACTIVE
  *         @arg @ref DDL_BTMR_OCMODE_INACTIVE
  *         @arg @ref DDL_BTMR_OCMODE_TOGGLE
  *         @arg @ref DDL_BTMR_OCMODE_FORCED_INACTIVE
  *         @arg @ref DDL_BTMR_OCMODE_FORCED_ACTIVE
  *         @arg @ref DDL_BTMR_OCMODE_PWM1
  *         @arg @ref DDL_BTMR_OCMODE_PWM2
  */
__STATIC_INLINE uint32_t DDL_BTMR_OC_GetMode(BTMR_TypeDef *BTMRx, uint32_t Channel)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&BTMRx->CCXCR1) + DDL_BTMR_OFFSET_TAB_CCMRx[iChannel]));
  return (READ_BIT(*pReg, (BTMR_CCXCR1_OC0MOD << DDL_BTMR_SHIFT_TAB_OCxx[iChannel])) >> DDL_BTMR_SHIFT_TAB_OCxx[iChannel]);
}

/**
  * @brief  Set the polarity of an output channel.
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @param  Polarity This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_POLARITY_HIGH
  *         @arg @ref DDL_BTMR_POLARITY_LOW
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_OC_SetPolarity(BTMR_TypeDef *BTMRx, uint32_t Channel, uint32_t Polarity)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&BTMRx->CCXCR1) + DDL_BTMR_OFFSET_TAB_CCMRx[iChannel]));
  MODIFY_REG(*pReg, ((BTMR_CCXCR1_CC0POL) << DDL_BTMR_SHIFT_TAB_OCxx[iChannel]), Polarity << DDL_BTMR_SHIFT_TAB_OCxx[iChannel]);
}

/**
  * @brief  Get the polarity of an output channel.
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_BTMR_POLARITY_HIGH
  *         @arg @ref DDL_BTMR_POLARITY_LOW
  */
__STATIC_INLINE uint32_t DDL_BTMR_OC_GetPolarity(BTMR_TypeDef *BTMRx, uint32_t Channel)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&BTMRx->CCXCR1) + DDL_BTMR_OFFSET_TAB_CCMRx[iChannel]));
  return (READ_BIT(*pReg, (BTMR_CCXCR1_CC0POL << DDL_BTMR_SHIFT_TAB_OCxx[iChannel])) >> DDL_BTMR_SHIFT_TAB_OCxx[iChannel]);
}


/**
  * @brief  Set compare value for output channel 0 (BTMRx_CC0).
  * @param  BTMRx Timer instance
  * @param  CompareValue between Min_Data=0 and Max_Data=65535
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_OC_SetCompareCH0(BTMR_TypeDef *BTMRx, uint16_t CompareValue)
{
  WRITE_REG(BTMRx->CC0, CompareValue);
}

/**
  * @brief  Set compare value for output channel 1 (BTMRx_CC1).
  * @param  BTMRx Timer instance
  * @param  CompareValue between Min_Data=0 and Max_Data=65535
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_OC_SetCompareCH1(BTMR_TypeDef *BTMRx, uint16_t CompareValue)
{
  WRITE_REG(BTMRx->CC1, CompareValue);
}

/**
  * @brief  Set compare value for output channel 2 (BTMRx_CC2).
  * @param  BTMRx Timer instance
  * @param  CompareValue between Min_Data=0 and Max_Data=65535
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_OC_SetCompareCH2(BTMR_TypeDef *BTMRx, uint16_t CompareValue)
{
  WRITE_REG(BTMRx->CC2, CompareValue);
}

/**
  * @brief  Set compare value for output channel 3 (BTMRx_CC3).
  * @param  BTMRx Timer instance
  * @param  CompareValue between Min_Data=0 and Max_Data=65535
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_OC_SetCompareCH3(BTMR_TypeDef *BTMRx, uint16_t CompareValue)
{
  WRITE_REG(BTMRx->CC3, CompareValue);
}

/**
  * @brief  Get compare value (BTMRx_CC0) set for  output channel 0.
  * @param  BTMRx Timer instance
  * @retval CompareValue (between Min_Data=0 and Max_Data=65535)
  */
__STATIC_INLINE uint16_t DDL_BTMR_OC_GetCompareCH0(BTMR_TypeDef *BTMRx)
{
  return (uint16_t)(READ_REG(BTMRx->CC0));
}

/**
  * @brief  Get compare value (BTMRx_CC1) set for  output channel 1.
  * @param  BTMRx Timer instance
  * @retval CompareValue (between Min_Data=0 and Max_Data=65535)
  */
__STATIC_INLINE uint16_t DDL_BTMR_OC_GetCompareCH1(BTMR_TypeDef *BTMRx)
{
  return (uint16_t)(READ_REG(BTMRx->CC1));
}

/**
  * @brief  Get compare value (BTMRx_CC2) set for  output channel 2.
  * @param  BTMRx Timer instance
  * @retval CompareValue (between Min_Data=0 and Max_Data=65535)
  */
__STATIC_INLINE uint16_t DDL_BTMR_OC_GetCompareCH2(BTMR_TypeDef *BTMRx)
{
  return (uint16_t)(READ_REG(BTMRx->CC2));
}

/**
  * @brief  Get compare value (BTMRx_CC3) set for  output channel 3.
  * @param  BTMRx Timer instance
  * @retval CompareValue (between Min_Data=0 and Max_Data=65535)
  */
__STATIC_INLINE uint16_t DDL_BTMR_OC_GetCompareCH3(BTMR_TypeDef *BTMRx)
{
  return (uint16_t)(READ_REG(BTMRx->CC3));
}

/**
  * @brief  Set the input channel polarity.
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @param  ICPolarity This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_POLARITY_HIGH
  *         @arg @ref DDL_BTMR_POLARITY_LOW
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_IC_SetPolarity(BTMR_TypeDef *BTMRx, uint32_t Channel, uint32_t ICPolarity)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&BTMRx->CCXCR1) + DDL_BTMR_OFFSET_TAB_CCMRx[iChannel]));
  MODIFY_REG(*pReg, ((BTMR_CCXCR1_CC0POL) << DDL_BTMR_SHIFT_TAB_OCxx[iChannel]), ICPolarity << DDL_BTMR_SHIFT_TAB_OCxx[iChannel]);
}
/**
  * @brief  Get the current input channel polarity.
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_BTMR_POLARITY_HIGH
  *         @arg @ref DDL_BTMR_POLARITY_LOW
  */
__STATIC_INLINE uint32_t DDL_BTMR_IC_GetPolarity(BTMR_TypeDef *BTMRx, uint32_t Channel)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&BTMRx->CCXCR1) + DDL_BTMR_OFFSET_TAB_CCMRx[iChannel]));
  return (READ_BIT(*pReg, (BTMR_CCXCR1_CC0POL << DDL_BTMR_SHIFT_TAB_OCxx[iChannel])) >> DDL_BTMR_SHIFT_TAB_OCxx[iChannel]);
}


/**
  * @brief  Set the input channel edge.
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @param  Edge This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_IC_EDGE_RISING
  *         @arg @ref DDL_BTMR_IC_EDGE_FALLING
  *         @arg @ref DDL_BTMR_IC_EDGE_BOTHEDGE
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_IC_SetEdge(BTMR_TypeDef *BTMRx, uint32_t Channel, uint32_t Edge)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&BTMRx->CCXCR1) + DDL_BTMR_OFFSET_TAB_CCMRx[iChannel]));
  MODIFY_REG(*pReg, ((BTMR_CCXCR1_CC0_EDGE_SEL) << DDL_BTMR_SHIFT_TAB_OCxx[iChannel]), Edge << DDL_BTMR_SHIFT_TAB_OCxx[iChannel]);
}
/**
  * @brief  Get the input channel edge.
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_BTMR_IC_EDGE_RISING
  *         @arg @ref DDL_BTMR_IC_EDGE_FALLING
  *         @arg @ref DDL_BTMR_IC_EDGE_BOTHEDGE
  */
__STATIC_INLINE uint32_t DDL_BTMR_IC_GetEdge(BTMR_TypeDef *BTMRx, uint32_t Channel)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&BTMRx->CCXCR1) + DDL_BTMR_OFFSET_TAB_CCMRx[iChannel]));
  return (READ_BIT(*pReg, (BTMR_CCXCR1_CC0_EDGE_SEL << DDL_BTMR_SHIFT_TAB_OCxx[iChannel])) >> DDL_BTMR_SHIFT_TAB_OCxx[iChannel]);
}

/**
  * @brief  Set the filter for capturing.
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @param  Filter This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_IC_FILTER_PCLK_0
  *         @arg @ref DDL_BTMR_IC_FILTER_PCLK_1
  *         @arg @ref DDL_BTMR_IC_FILTER_PCLK_2
  *         @arg @ref DDL_BTMR_IC_FILTER_PCLK_3
  *         @arg @ref DDL_BTMR_IC_FILTER_PCLK_4
  *         @arg @ref DDL_BTMR_IC_FILTER_PCLK_5
  *         @arg @ref DDL_BTMR_IC_FILTER_PCLK_6
  *         @arg @ref DDL_BTMR_IC_FILTER_PCLK_7
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_IC_SetFilter(BTMR_TypeDef *BTMRx, uint32_t Channel, uint32_t Filter)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&BTMRx->CCXCR1) + DDL_BTMR_OFFSET_TAB_CCMRx[iChannel]));
  MODIFY_REG(*pReg, ((BTMR_CCXCR1_IC0F) << DDL_BTMR_SHIFT_TAB_OCxx[iChannel]), Filter << DDL_BTMR_SHIFT_TAB_OCxx[iChannel]);
}
/**
  * @brief  Get the filter for capturing.
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_BTMR_IC_FILTER_PCLK_0
  *         @arg @ref DDL_BTMR_IC_FILTER_PCLK_1
  *         @arg @ref DDL_BTMR_IC_FILTER_PCLK_2
  *         @arg @ref DDL_BTMR_IC_FILTER_PCLK_3
  *         @arg @ref DDL_BTMR_IC_FILTER_PCLK_4
  *         @arg @ref DDL_BTMR_IC_FILTER_PCLK_5
  *         @arg @ref DDL_BTMR_IC_FILTER_PCLK_6
  *         @arg @ref DDL_BTMR_IC_FILTER_PCLK_7
  */
__STATIC_INLINE uint32_t DDL_BTMR_IC_GetFilter(BTMR_TypeDef *BTMRx, uint32_t Channel)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  __IO uint32_t *pReg = (__IO uint32_t *)((uint32_t)((uint32_t)(&BTMRx->CCXCR1) + DDL_BTMR_OFFSET_TAB_CCMRx[iChannel]));
  return (READ_BIT(*pReg, (BTMR_CCXCR1_IC0F << DDL_BTMR_SHIFT_TAB_OCxx[iChannel])) >> DDL_BTMR_SHIFT_TAB_OCxx[iChannel]);
}

/**
  * @brief  Get captured value for input channel 0.
  * @note   Macro IS_BTMR_CC0_INSTANCE(BTMRx) can be used to check whether or not
  *         input channel 0 is supported by a timer instance.
  * @param  BTMRx Timer instance
  * @retval CapturedValue (between Min_Data=0 and Max_Data=65535)
  */
__STATIC_INLINE uint16_t DDL_BTMR_IC_GetCaptureCH0(BTMR_TypeDef *BTMRx)
{
  return (uint16_t)(READ_REG(BTMRx->CC0));
}

/**
  * @brief  Get captured value for input channel 1.
  * @param  BTMRx Timer instance
  * @retval CapturedValue (between Min_Data=0 and Max_Data=65535)
  */
__STATIC_INLINE uint16_t DDL_BTMR_IC_GetCaptureCH1(BTMR_TypeDef *BTMRx)
{
  return (uint16_t)(READ_REG(BTMRx->CC1));
}

/**
  * @brief  Get captured value for input channel 2.
  * @param  BTMRx Timer instance
  * @retval CapturedValue (between Min_Data=0 and Max_Data=65535)
  */
__STATIC_INLINE uint16_t DDL_BTMR_IC_GetCaptureCH2(BTMR_TypeDef *BTMRx)
{
  return (uint16_t)(READ_REG(BTMRx->CC2));
}

/**
  * @brief  Get captured value for input channel 3.
  * @param  BTMRx Timer instance
  * @retval CapturedValue (between Min_Data=0 and Max_Data=65535)
  */
__STATIC_INLINE uint16_t DDL_BTMR_IC_GetCaptureCH3(BTMR_TypeDef *BTMRx)
{
  return (uint16_t)(READ_REG(BTMRx->CC3));
}

/**
  * @brief  Enable channel preload .
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_CC_EnablePreload(BTMR_TypeDef *BTMRx, uint32_t Channel)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  SET_BIT(BTMRx->CCXCR3, BTMR_CCXCR3_CC0_BUFF_EN << iChannel);
}

/**
  * @brief  Disable channel preload .
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_CC_DisablePreload(BTMR_TypeDef *BTMRx, uint32_t Channel)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  CLEAR_BIT(BTMRx->CCXCR3, BTMR_CCXCR3_CC0_BUFF_EN << iChannel);
}

/**
  * @brief  Indicates whether compare register (TMRx_CCx) preload is enabled for the output channel.
  * @param  BTMRx Timer instance
  * @param  Channel This parameter can be one of the following values:
  *         @arg @ref DDL_BTMR_CHANNEL_CH0
  *         @arg @ref DDL_BTMR_CHANNEL_CH1
  *         @arg @ref DDL_BTMR_CHANNEL_CH2
  *         @arg @ref DDL_BTMR_CHANNEL_CH3
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_CC_IsEnabledPreload(BTMR_TypeDef *BTMRx, uint32_t Channel)
{
  uint8_t iChannel = BTMR_GET_CHANNEL_INDEX(Channel);
  return ((READ_BIT(BTMRx->CCXCR3, (BTMR_CCXCR3_CC0_BUFF_EN << iChannel)) == (BTMR_CCXCR3_CC0_BUFF_EN << iChannel)) ? 1UL : 0UL);
}


/**
  * @brief  Generate an update event.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_GenerateEvent_UPDATE(BTMR_TypeDef *BTMRx)
{
  SET_BIT(BTMRx->CEG, BTMR_CEG_UEG);
}

/**
  * @brief  Generate Capture/Compare 0 event.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_GenerateEvent_CC0(BTMR_TypeDef *BTMRx)
{
  SET_BIT(BTMRx->CEG, BTMR_CEG_CC0EG);
}
/**
  * @brief  Generate Capture/Compare 1 event.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_GenerateEvent_CC1(BTMR_TypeDef *BTMRx)
{
  SET_BIT(BTMRx->CEG, BTMR_CEG_CC1EG);
}

/**
  * @brief  Generate Capture/Compare 2 event.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_GenerateEvent_CC2(BTMR_TypeDef *BTMRx)
{
  SET_BIT(BTMRx->CEG, BTMR_CEG_CC2EG);
}

/**
  * @brief  Generate Capture/Compare 3 event.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_GenerateEvent_CC3(BTMR_TypeDef *BTMRx)
{
  SET_BIT(BTMRx->CEG, BTMR_CEG_CC3EG);
}

/**
  * @brief  Enable update interrupt (UIE).
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_EnableIT_UPDATE(BTMR_TypeDef *BTMRx)
{
  SET_BIT(BTMRx->IEN, BTMR_IEN_UIEN);
}

/**
  * @brief  Disable update interrupt (UIE).
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_DisableIT_UPDATE(BTMR_TypeDef *BTMRx)
{
  CLEAR_BIT(BTMRx->IEN, BTMR_IEN_UIEN);
}

/**
  * @brief  Indicates whether the update interrupt (UIE) is enabled.
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsEnabledIT_UPDATE(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->IEN, BTMR_IEN_UIEN) == (BTMR_IEN_UIEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable capture/compare 0 interrupt (CC0IE).
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_EnableIT_CC0(BTMR_TypeDef *BTMRx)
{
  SET_BIT(BTMRx->IEN, BTMR_IEN_CC0IEN);
}

/**
  * @brief  Disable capture/compare 0 interrupt (CC0IE).
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_DisableIT_CC0(BTMR_TypeDef *BTMRx)
{
  CLEAR_BIT(BTMRx->IEN, BTMR_IEN_CC0IEN);
}

/**
  * @brief  Indicates whether the capture/compare 0 interrupt (CC0IE) is enabled.
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsEnabledIT_CC0(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->IEN, BTMR_IEN_CC0IEN) == (BTMR_IEN_CC0IEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable capture/compare 1 interrupt (CC1IE).
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_EnableIT_CC1(BTMR_TypeDef *BTMRx)
{
  SET_BIT(BTMRx->IEN, BTMR_IEN_CC1IEN);
}

/**
  * @brief  Disable capture/compare 1  interrupt (CC1IE).
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_DisableIT_CC1(BTMR_TypeDef *BTMRx)
{
  CLEAR_BIT(BTMRx->IEN, BTMR_IEN_CC1IEN);
}

/**
  * @brief  Indicates whether the capture/compare 1 interrupt (CC1IE) is enabled.
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsEnabledIT_CC1(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->IEN, BTMR_IEN_CC1IEN) == (BTMR_IEN_CC1IEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable capture/compare 2 interrupt (CC2IE).
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_EnableIT_CC2(BTMR_TypeDef *BTMRx)
{
  SET_BIT(BTMRx->IEN, BTMR_IEN_CC2IEN);
}

/**
  * @brief  Disable capture/compare 2  interrupt (CC2IE).
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_DisableIT_CC2(BTMR_TypeDef *BTMRx)
{
  CLEAR_BIT(BTMRx->IEN, BTMR_IEN_CC2IEN);
}

/**
  * @brief  Indicates whether the capture/compare 2 interrupt (CC2IE) is enabled.
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsEnabledIT_CC2(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->IEN, BTMR_IEN_CC2IEN) == (BTMR_IEN_CC2IEN)) ? 1UL : 0UL);
}

/**
  * @brief  Enable capture/compare 3 interrupt (CC3IE).
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_EnableIT_CC3(BTMR_TypeDef *BTMRx)
{
  SET_BIT(BTMRx->IEN, BTMR_IEN_CC3IEN);
}

/**
  * @brief  Disable capture/compare 3  interrupt (CC3IE).
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_DisableIT_CC3(BTMR_TypeDef *BTMRx)
{
  CLEAR_BIT(BTMRx->IEN, BTMR_IEN_CC3IEN);
}

/**
  * @brief  Indicates whether the capture/compare 3 interrupt (CC3IE) is enabled.
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsEnabledIT_CC3(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->IEN, BTMR_IEN_CC3IEN) == (BTMR_IEN_CC3IEN)) ? 1UL : 0UL);
}

/**
  * @brief  Clear the update interrupt flag (UIF).
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_ClearFlag_UPDATE(BTMR_TypeDef *BTMRx)
{
  WRITE_REG(BTMRx->STS, ~(BTMR_STS_UIFLG));
}

/**
  * @brief  Indicate whether update interrupt flag (UIF) is set (update interrupt is pending).
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsActiveFlag_UPDATE(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->STS, BTMR_STS_UIFLG) == (BTMR_STS_UIFLG)) ? 1UL : 0UL);
}

/**
  * @brief  Clear the Capture/Compare 0 interrupt flag (CC0IF).
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_ClearFlag_CC0(BTMR_TypeDef *BTMRx)
{
  WRITE_REG(BTMRx->STS, ~(BTMR_STS_CC0IFLG));
}

/**
  * @brief  Indicate whether Capture/Compare 0 interrupt flag (CC0IF) is set (Capture/Compare 0 interrupt is pending).
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsActiveFlag_CC0(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->STS, BTMR_STS_CC0IFLG) == (BTMR_STS_CC0IFLG)) ? 1UL : 0UL);
}

/**
  * @brief  Clear the Capture/Compare 1 interrupt flag (CC1IF).
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_ClearFlag_CC1(BTMR_TypeDef *BTMRx)
{
  WRITE_REG(BTMRx->STS, ~(BTMR_STS_CC1IFLG));
}

/**
  * @brief  Indicate whether Capture/Compare 1 interrupt flag (CC1IF) is set (Capture/Compare 1 interrupt is pending).
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsActiveFlag_CC1(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->STS, BTMR_STS_CC1IFLG) == (BTMR_STS_CC1IFLG)) ? 1UL : 0UL);
}

/**
  * @brief  Clear the Capture/Compare 2 interrupt flag (CC2IF).
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_ClearFlag_CC2(BTMR_TypeDef *BTMRx)
{
  WRITE_REG(BTMRx->STS, ~(BTMR_STS_CC2IFLG));
}

/**
  * @brief  Indicate whether Capture/Compare 2 interrupt flag (CC2IF) is set (Capture/Compare 2 interrupt is pending).
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsActiveFlag_CC2(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->STS, BTMR_STS_CC2IFLG) == (BTMR_STS_CC2IFLG)) ? 1UL : 0UL);
}

/**
  * @brief  Clear the Capture/Compare 3 interrupt flag (CC3IF).
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_ClearFlag_CC3(BTMR_TypeDef *BTMRx)
{
  WRITE_REG(BTMRx->STS, ~(BTMR_STS_CC3IFLG));
}

/**
  * @brief  Indicate whether Capture/Compare 3 interrupt flag (CC3IF) is set (Capture/Compare 3 interrupt is pending).
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsActiveFlag_CC3(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->STS, BTMR_STS_CC3IFLG) == (BTMR_STS_CC3IFLG)) ? 1UL : 0UL);
}

/**
  * @brief  Clear the Capture/Compare 0 over-capture interrupt flag.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_ClearFlag_CC0OVR(BTMR_TypeDef *BTMRx)
{
  WRITE_REG(BTMRx->STS, ~(BTMR_STS_CC0RCFLG));
}

/**
  * @brief  Indicate whether Capture/Compare 0 over-capture interrupt flag is set.
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsActiveFlag_CC0OVR(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->STS, BTMR_STS_CC0RCFLG) == (BTMR_STS_CC0RCFLG)) ? 1UL : 0UL);
}

/**
  * @brief  Clear the Capture/Compare 1 over-capture interrupt flag.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_ClearFlag_CC1OVR(BTMR_TypeDef *BTMRx)
{
  WRITE_REG(BTMRx->STS, ~(BTMR_STS_CC1RCFLG));
}

/**
  * @brief  Indicate whether Capture/Compare 1 over-capture interrupt flag is set.
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsActiveFlag_CC1OVR(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->STS, BTMR_STS_CC1RCFLG) == (BTMR_STS_CC1RCFLG)) ? 1UL : 0UL);
}

/**
  * @brief  Clear the Capture/Compare 2 over-capture interrupt flag.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_ClearFlag_CC2OVR(BTMR_TypeDef *BTMRx)
{
  WRITE_REG(BTMRx->STS, ~(BTMR_STS_CC2RCFLG));
}

/**
  * @brief  Indicate whether Capture/Compare 2 over-capture interrupt flag is set.
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsActiveFlag_CC2OVR(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->STS, BTMR_STS_CC2RCFLG) == (BTMR_STS_CC2RCFLG)) ? 1UL : 0UL);
}

/**
  * @brief  Clear the Capture/Compare 3 over-capture interrupt flag.
  * @param  BTMRx Timer instance
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_ClearFlag_CC3OVR(BTMR_TypeDef *BTMRx)
{
  WRITE_REG(BTMRx->STS, ~(BTMR_STS_CC3RCFLG));
}

/**
  * @brief  Indicate whether Capture/Compare 3 over-capture interrupt flag is set.
  * @param  BTMRx Timer instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_BTMR_IsActiveFlag_CC3OVR(BTMR_TypeDef *BTMRx)
{
  return ((READ_BIT(BTMRx->STS, BTMR_STS_CC3RCFLG) == (BTMR_STS_CC3RCFLG)) ? 1UL : 0UL);
}

/**
  * @brief  Set the counter value.
  * @param  BTMRx Timer instance
  * @param  Counter Counter value (between Min_Data=0 and Max_Data=0xFFFF)
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_SetCounter(BTMR_TypeDef *BTMRx, uint16_t Counter)
{
  WRITE_REG(BTMRx->CNT, Counter);
}

/**
  * @brief  Get the counter value.
  * @param  BTMRx Timer instance
  * @retval Counter value (between Min_Data=0 and Max_Data=0xFFFF)
  */
__STATIC_INLINE uint32_t DDL_BTMR_GetCounter(BTMR_TypeDef *BTMRx)
{
  return (uint32_t)(READ_REG(BTMRx->CNT));
}

/**
  * @brief  Set the prescaler value.
  * @note   Helper macro @ref __DDL_BTMR_CALC_PSC can be used to calculate the Prescaler parameter
  * @param  BTMRx Timer instance
  * @param  Prescaler between Min_Data=0 and Max_Data=65535
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_SetPrescaler(BTMR_TypeDef *BTMRx, uint16_t Prescaler)
{
  WRITE_REG(BTMRx->PSC, Prescaler);
}

/**
  * @brief  Get the prescaler value.
  * @param  BTMRx Timer instance
  * @retval  Prescaler value between Min_Data=0 and Max_Data=65535
  */
__STATIC_INLINE uint32_t DDL_BTMR_GetPrescaler(BTMR_TypeDef *BTMRx)
{
  return (uint32_t)(READ_REG(BTMRx->PSC));
}

/**
  * @brief  Set the auto-reload value.
  * @note   Helper macro @ref __DDL_BTMR_CALC_ARR can be used to calculate the AutoReload parameter
  * @param  BTMRx Timer instance
  * @param  AutoReload between Min_Data=0 and Max_Data=65535
  * @retval None
  */
__STATIC_INLINE void DDL_BTMR_SetAutoReload(BTMR_TypeDef *BTMRx, uint16_t AutoReload)
{
  WRITE_REG(BTMRx->AUTORLD, AutoReload);
}

/**
  * @brief  Get the auto-reload value.
  * @param  BTMRx Timer instance
  * @retval Auto-reload value
  */
__STATIC_INLINE uint32_t DDL_BTMR_GetAutoReload(BTMR_TypeDef *BTMRx)
{
  return (uint32_t)(READ_REG(BTMRx->AUTORLD));
}


#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup BTMR_DDL_EF_Init Initialisation and deinitialisation functions
  * @{
  */
ErrorStatus DDL_BTMR_DeInit(BTMR_TypeDef *BTMRx);
void DDL_BTMR_StructInit(DDL_BTMR_InitTypeDef *BTMR_InitStruct);
ErrorStatus DDL_BTMR_Init(BTMR_TypeDef *BTMRx, DDL_BTMR_InitTypeDef *BTMR_InitStruct);
void DDL_BTMR_OC_StructInit(DDL_BTMR_OC_InitTypeDef *BTMR_OC_InitStruct);
ErrorStatus DDL_BTMR_OC_Init(BTMR_TypeDef *BTMRx, uint32_t Channel, DDL_BTMR_OC_InitTypeDef *BTMR_OCInitStruct);
void DDL_BTMR_IC_StructInit(DDL_BTMR_IC_InitTypeDef *BTMR_ICInitStruct);
ErrorStatus DDL_BTMR_IC_Init(BTMR_TypeDef *BTMRx, uint32_t Channel, DDL_BTMR_IC_InitTypeDef *BTMR_ICInitStruct);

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

#endif /* defined(BTMR0) || defined(BTMR1) */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* G32F401_DDL_BTMR_H */
