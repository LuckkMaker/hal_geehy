
/**
  *
  * @file    g32f401_ddl_comp0.h
  * @brief   Header file of COMP0 DDL module.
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
  */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef G32F401_DDL_COMP0_H
#define G32F401_DDL_COMP0_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "g32f4xx.h"
#include "Legacy/g32_ddl_legacy.h"

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined(COMP0)

/** @defgroup COMP0_DDL COMP0
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/* Exported types ------------------------------------------------------------*/
#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup COMP0_DDL_ES_INIT COMP0 Exported Init Structure
  * @{
  */
/**
  * @brief COMP0 Init structure definition
  */
typedef struct
{
  uint32_t InputPlus;             /*!< Positive input.
                                       This parameter can be a value of @ref COMP0_DDL_EM_VP
                                       This feature can be modified afterwards using unitary function @ref DDL_COMP0_SetInputPlus() */

  uint32_t InputMinus;            /*!< Negative input.
                                      This parameter can be a value of @ref COMP0_DDL_EM_VN
                                      This feature can be modified afterwards using unitary function @ref DDL_COMP0_SetInputMinus() */

  uint32_t OutputPol;             /*!< Output polarity.
                                      This parameter can be a value of @ref COMP0_DDL_EM_Polarity
                                      This feature can be modified afterwards using unitary function @ref DDL_COMP0_SetOutputPolarity() */

  uint32_t FilterPSC;             /*!< Filter clock division.
                                      This parameter can be a value of @ref COMP0_DDL_EC_FILTER_CLOCK_DIV
                                      This feature can be modified afterwards using unitary function @ref DDL_COMP0_SetClockDivision() */

  uint32_t FilterCFG;             /*!< Filter window number.
                                       This parameter can be a value of @ref COMP0_DDL_EC_FILTER_CLOCK_NUM
                                       This feature can be modified afterwards using unitary function @ref DDL_COMP0_SetFilterClockNum() */

  uint32_t HysP;                  /*!< Positive hysteresis.
                                       This parameter can be a value of @ref COMP0_DDL_EM_HYSTERESIS
                                       This feature can be modified afterwards using unitary function @ref DDL_COMP0_SetPositiveHysteresis() */

  uint32_t HysN;                  /*!< Negative hysteresis.
                                       This parameter can be a value of @ref COMP0_DDL_EM_HYSTERESIS
                                       This feature can be modified afterwards using unitary function @ref DDL_COMP0_SetNegativeHysteresis() */

  uint32_t OutputIO;              /*!< Comparator IO output enable.
                                       This parameter can be a value of @ref COMP0_DDL_EC_OUTPUT_IO
                                       This feature can be modified afterwards using unitary function @ref DDL_COMP0_EnableOutputIO() */
} DDL_COMP0_InitTypeDef;
/**
  * @}
  */
#endif /* USE_FULL_DDL_DRIVER */
/* Exported constants --------------------------------------------------------*/
/* Exported macro ------------------------------------------------------------*/
/** @defgroup COMP0_DDL_Exported_Macros COMP0 Exported Macros
  * @{
  */

/** @defgroup COMP0_DDL_EC_OUTPUT_IO COMP0 output io
  * @{
  */
#define DDL_COMP0_OUTPUT_IO_DISABLE     (0x00000000UL)
#define DDL_COMP0_OUTPUT_IO_ENABLE      (COMP0_CF_COMP0_IO_SEL)
/**
  * @}
  */

/** @defgroup COMP0_DDL_EM_VN COMP0 negative input
  * @{
  */
#define DDL_COMP0_VN_PB3                (0x00000000U)
#define DDL_COMP0_VN_PA9                (COMP0_CF_VN_EN_0)
#define DDL_COMP0_VN_PGA0_OUT           (COMP0_CF_VN_EN_1)
#define DDL_COMP0_VN_PGA1_OUT           (COMP0_CF_VN_EN_1 | COMP0_CF_VN_EN_0)
/**
  * @}
  */

/** @defgroup COMP0_DDL_EM_VP COMP0 positive input
  * @{
  */
#define DDL_COMP0_VP_PB4                (0x00000000U)
#define DDL_COMP0_VP_PB13               (COMP0_CF_VP_EN_0)
#define DDL_COMP0_VP_BG_2               (COMP0_CF_VP_EN_1)
#define DDL_COMP0_VP_BG_4               (COMP0_CF_VP_EN_1 | COMP0_CF_VP_EN_0)
/**
  * @}
  */

/** @defgroup COMP0_DDL_EM_Polarity COMP0 output polarity
  * @{
  */
#define DDL_COMP0_POL_NONINVERTED       0x00000000U
#define DDL_COMP0_POL_INVERTED          COMP0_CF_POL
/**
  * @}
  */

/** @defgroup COMP0_DDL_EM_HYSTERESIS COMP0 hysteresis
  * @{
  */
#define DDL_COMP0_HYS_DISABLE           0
#define DDL_COMP0_HYS_20MV              1
#define DDL_COMP0_HYS_40MV              2
#define DDL_COMP0_HYS_80MV              3
/**
  * @}
  */


/** @defgroup COMP0_DDL_EC_FILTER_CLOCK_NUM COMP Filter Clock Number
 * @{
 */
#define DDL_COMP0_FILTER_CLOCK_NUM_0    (0x00000000UL)                                      /*!< Filter number with 0 */
#define DDL_COMP0_FILTER_CLOCK_NUM_2    (                                  COMP0_CF_CFG_0)  /*!< Filter number with 2 */
#define DDL_COMP0_FILTER_CLOCK_NUM_4    (COMP0_CF_CFG_1                                  )  /*!< Filter number with 4 */
#define DDL_COMP0_FILTER_CLOCK_NUM_8    (COMP0_CF_CFG_1                  | COMP0_CF_CFG_0)  /*!< Filter number with 8 */
#define DDL_COMP0_FILTER_CLOCK_NUM_16   (COMP0_CF_CFG_2                                  )  /*!< Filter number with 16 */
#define DDL_COMP0_FILTER_CLOCK_NUM_32   (COMP0_CF_CFG_2                  | COMP0_CF_CFG_0)  /*!< Filter number with 32 */
#define DDL_COMP0_FILTER_CLOCK_NUM_64   (COMP0_CF_CFG_2                  | COMP0_CF_CFG_1)  /*!< Filter number with 64 */
#define DDL_COMP0_FILTER_CLOCK_NUM_128  (COMP0_CF_CFG_2 | COMP0_CF_CFG_1 | COMP0_CF_CFG_0)  /*!< Filter number with 128*/
#define DDL_COMP0_FILTER_CLOCK_NUM_256  (COMP0_CF_CFG_3                                  )  /*!< Filter number with 256*/
#define DDL_COMP0_FILTER_CLOCK_NUM_512  (COMP0_CF_CFG_3                  | COMP0_CF_CFG_0)  /*!< Filter number with 512*/
/**
 * @}
 */


/** @defgroup COMP0_DDL_EC_FILTER_CLOCK_DIV COMP Filter Clock Division
 * @{
 */
#define DDL_COMP0_FILTER_CLOCK_DIV_1    (0x00000000UL)                     /*!< Division with 1 */
#define DDL_COMP0_FILTER_CLOCK_DIV_2    (                 COMP0_CF_PSC_0)  /*!< Division with 2 */
#define DDL_COMP0_FILTER_CLOCK_DIV_4    (COMP0_CF_PSC_1                 )  /*!< Division with 4 */
#define DDL_COMP0_FILTER_CLOCK_DIV_8    (COMP0_CF_PSC_1 | COMP0_CF_PSC_0)  /*!< Division with 8 */
#define DDL_COMP0_FILTER_CLOCK_DIV_16   (COMP0_CF_PSC_2                 )  /*!< Division with 16 */
#define DDL_COMP0_FILTER_CLOCK_DIV_32   (COMP0_CF_PSC_2 | COMP0_CF_PSC_0)  /*!< Division with 32 */
#define DDL_COMP0_FILTER_CLOCK_DIV_64   (COMP0_CF_PSC_2 | COMP0_CF_PSC_1)  /*!< Division with 64 */
#define DDL_COMP0_FILTER_CLOCK_DIV_128  (COMP0_CF_PSC)                     /*!< Division with 128*/
/**
 * @}
 */

/** @defgroup COMP0_DDL_EC_OUTPUT_LEVEL COMP output level
 * @{
 */
#define DDL_COMP0_OUTPUT_LEVEL_LOW      (0x00000000UL)    /*!< Comparator output level is low. */
#define DDL_COMP0_OUTPUT_LEVEL_HIGH     (COMP0_CF_VALUE)  /*!< Comparator output level is high. */
/**
 * @}
 */

/** @defgroup COMP0_DDL_EC_UNLOCK_KEY Unlock key
 * @{
 */
#define DDL_COMP0_UNLOCK_KEY            (0x20250528UL)  /*!< Unlock key for COMP0 */
/**
 * @}
 */

/**
  * @}
  */


/** @defgroup COMP0_DDL_Exported_Macros COMP0 Exported Macros
  * @{
  */

/** @defgroup COMP0_DDL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in COMP0 register
  * @param  __INSTANCE__ COMP0 Instance
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */

#define DDL_COMP0_WriteReg(__INSTANCE__, __REG__, __VALUE__) WRITE_REG((__INSTANCE__)->__REG__, (__VALUE__))

/**
  * @brief  Read a value in COMP0 register
  * @param  __INSTANCE__ COMP0 Instance
  * @param  __REG__ Register to be read
  * @retval Register value
  */

#define DDL_COMP0_ReadReg(__INSTANCE__, __REG__)             READ_REG((__INSTANCE__)->__REG__)

/**
  * @}
  */

/**
  * @}
  */

/*  Exported functions --------------------------------------------------------*/
/** @defgroup COMP0_DDL_Exported_Functions COMP0 Exported Functions
  * @{
  */

/**
  * @brief  Check if falling interrupt is set or not.
  * @param  COMP0x COMP0 Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_COMP0_IsActiveFlagIT_Falling(COMP0_TypeDef *COMP0x)
{
  return (READ_BIT(COMP0x->STA, COMP0_STA_C0FIF) == COMP0_STA_C0FIF);
}
/**
  * @brief  Check if rising interrupt is set or not.
  * @param  COMP0x COMP0 Instance
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_COMP0_IsActiveFlagIT_Rising(COMP0_TypeDef *COMP0x)
{
  return (READ_BIT(COMP0x->STA, COMP0_STA_C0RIF) == COMP0_STA_C0RIF);
}

/**
  * @brief  Clear falling interrupt flag.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_ClearFlagIT_Falling(COMP0_TypeDef *COMP0x)
{
  WRITE_REG(COMP0x->INC, COMP0_INC_CC0FIF);
}

/**
  * @brief  Clear rising interrupt flag.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_ClearFlagIT_Rising(COMP0_TypeDef *COMP0x)
{
  WRITE_REG(COMP0x->INC, COMP0_INC_CC0RIF);
}

/**
  * @brief  Enable COMP0.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_Enable(COMP0_TypeDef *COMP0x)
{
  SET_BIT(COMP0x->CF, COMP0_CF_EN);
}

/**
  * @brief  Disable COMP0.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_Disable(COMP0_TypeDef *COMP0x)
{
  CLEAR_BIT(COMP0x->CF, COMP0_CF_EN);
}

/**
  * @brief  Check if COMP0 is enabled.
  * @param  COMP0x COMP0 Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP0_IsEnabled(COMP0_TypeDef *COMP0x)
{
  return (READ_BIT(COMP0x->CF, COMP0_CF_EN) == COMP0_CF_EN);
}

/**
  * @brief  Enable Interrupt.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_EnableIT(COMP0_TypeDef *COMP0x)
{
  SET_BIT(COMP0x->CF, COMP0_CF_INT_EN);
}

/**
  * @brief  Disable Interrupt.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_DisableIT(COMP0_TypeDef *COMP0x)
{
  CLEAR_BIT(COMP0x->CF, COMP0_CF_INT_EN);
}

/**
  * @brief  Check if Interrupt is enabled.
  * @param  COMP0x COMP0 Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP0_IsEnabledIT(COMP0_TypeDef *COMP0x)
{
  return (READ_BIT(COMP0x->CF, COMP0_CF_INT_EN) == COMP0_CF_INT_EN);
}

/**
  * @brief  Set VN(Comparator 0 negative input source).
  * @param  COMP0x COMP0 Instance
  * @param  InputMinus can be one of the following values:
  *         @arg DDL_COMP0_VN_PB3
  *         @arg DDL_COMP0_VN_PA9
  *         @arg DDL_COMP0_VN_PGA0_OUT
  *         @arg DDL_COMP0_VN_PGA1_OUT
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_SetInputMinus(COMP0_TypeDef *COMP0x, uint32_t InputMinus)
{
  MODIFY_REG(COMP0x->CF, COMP0_CF_VN_EN, InputMinus);
}

/**
  * @brief  Get VN(Comparator 0 negative input source).
  * @param  COMP0x COMP0 Instance
  * @retval Value can be one of the following values:
  *         @arg DDL_COMP0_VN_PB3
  *         @arg DDL_COMP0_VN_PA9
  *         @arg DDL_COMP0_VN_PGA0_OUT
  *         @arg DDL_COMP0_VN_PGA1_OUT
  */
__STATIC_INLINE uint32_t DDL_COMP0_GetInputMinus(COMP0_TypeDef *COMP0x)
{
  return (READ_BIT(COMP0x->CF, COMP0_CF_VN_EN));
}

/**
  * @brief  Set VP(Comparator 0 positive input source).
  * @param  COMP0x COMP0 Instance
  * @param  InputPlus can be one of the following values:
  *         @arg DDL_COMP0_VP_PB4
  *         @arg DDL_COMP0_VP_PB13
  *         @arg DDL_COMP0_VP_BG_2
  *         @arg DDL_COMP0_VP_BG_4
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_SetInputPlus(COMP0_TypeDef *COMP0x, uint32_t InputPlus)
{
  MODIFY_REG(COMP0x->CF, COMP0_CF_VP_EN, InputPlus);
}

/**
  * @brief  Get VP(Comparator 0 positive input source).
  * @param  COMP0x COMP0 Instance
  * @retval Value can be one of the following values:
  *         @arg DDL_COMP0_VP_PB4
  *         @arg DDL_COMP0_VP_PB13
  *         @arg DDL_COMP0_VP_BG_2
  *         @arg DDL_COMP0_VP_BG_4
  */
__STATIC_INLINE uint32_t DDL_COMP0_GetInputPlus(COMP0_TypeDef *COMP0x)
{
  return (READ_BIT(COMP0x->CF, COMP0_CF_VP_EN));
}

/**
  * @brief  Enable GTMR0-3 OCREF Clear Source.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_EnableGTMROCREFClear(COMP0_TypeDef *COMP0x)
{
  SET_BIT(COMP0x->CF, COMP0_CF_COMP0_CH_EN);
}

/**
  * @brief  Disable GTMR0-3 OCREF Clear Source.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_DisableGTMROCREFClear(COMP0_TypeDef *COMP0x)
{
  CLEAR_BIT(COMP0x->CF, COMP0_CF_COMP0_CH_EN);
}

/**
  * @brief  Check if GTMR0-3 OCREF Clear Source is enabled.
  * @param  COMP0x COMP0 Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP0_IsEnabledGTMROCREFClear(COMP0_TypeDef *COMP0x)
{
  return (READ_BIT(COMP0x->CF, COMP0_CF_COMP0_CH_EN) == COMP0_CF_COMP0_CH_EN);
}

/**
  * @brief  Enable GTMR0-3 Capture.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_EnableGTMRCapture(COMP0_TypeDef *COMP0x)
{
  SET_BIT(COMP0x->CF, COMP0_CF_COMP0_CH_EN);
}

/**
  * @brief  Disable GTMR0-3 Capture.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_DisableGTMRCapture(COMP0_TypeDef *COMP0x)
{
  CLEAR_BIT(COMP0x->CF, COMP0_CF_COMP0_CH_EN);
}

/**
  * @brief  Check if GTMR0-3 Capture is enabled.
  * @param  COMP0x COMP0 Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP0_IsEnabledGTMRCapture(COMP0_TypeDef *COMP0x)
{
  return (READ_BIT(COMP0x->CF, COMP0_CF_COMP0_CH_EN) == COMP0_CF_COMP0_CH_EN);
}

/**
  * @brief  Enable ATMR Break.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_EnableATMRBreak(COMP0_TypeDef *COMP0x)
{
  SET_BIT(COMP0x->CF, COMP0_CF_COMP0_BKIN_EN);
}

/**
  * @brief  Disable ATMR Break.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_DisableATMRBreak(COMP0_TypeDef *COMP0x)
{
  CLEAR_BIT(COMP0x->CF, COMP0_CF_COMP0_BKIN_EN);
}

/**
  * @brief  Check if ATMR Break is enabled.
  * @param  COMP0x COMP0 Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP0_IsEnabledATMRBreak(COMP0_TypeDef *COMP0x)
{
  return (READ_BIT(COMP0x->CF, COMP0_CF_COMP0_BKIN_EN) == COMP0_CF_COMP0_BKIN_EN);
}

/**
  * @brief  Enable IO Output.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_EnableOutputIO(COMP0_TypeDef *COMP0x)
{
  SET_BIT(COMP0x->CF, COMP0_CF_COMP0_IO_SEL);
}

/**
  * @brief  Disable IO Output.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_DisableOutputIO(COMP0_TypeDef *COMP0x)
{
  CLEAR_BIT(COMP0x->CF, COMP0_CF_COMP0_IO_SEL);
}

/**
  * @brief  Check if IO Output is enabled.
  * @param  COMP0x COMP0 Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP0_IsEnabledOutputIO(COMP0_TypeDef *COMP0x)
{
  return (READ_BIT(COMP0x->CF, COMP0_CF_COMP0_IO_SEL) == COMP0_CF_COMP0_IO_SEL);
}

/**
  * @brief  Set output polarity.
  * @param  COMP0x COMP0 Instance
  * @param  polarity This parameter can be one of the following values:
  *         @arg @ref DDL_COMP0_POL_NONINVERTED
  *         @arg @ref DDL_COMP0_POL_INVERTED
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_SetOutputPolarity(COMP0_TypeDef *COMP0x, uint32_t polarity)
{
  MODIFY_REG(COMP0x->CF, COMP0_CF_POL, polarity);
}

/**
  * @brief  Get output polarity.
  * @param  COMP0x COMP0 Instance
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_COMP0_POL_NONINVERTED
 *         @arg @ref DDL_COMP0_POL_INVERTED
  */
__STATIC_INLINE uint32_t DDL_COMP0_GetOutputPolarity(COMP0_TypeDef *COMP0x)
{
  return (READ_BIT(COMP0x->CF, COMP0_CF_POL));
}

/**
 * @brief  Set comparator 0 negative hysteresis.
 * @param  COMP0x COMP0 Instance
 * @param  Hys This parameter can be one of the following values:
 *         @arg @ref DDL_COMP0_HYS_DISABLE
 *         @arg @ref DDL_COMP0_HYS_20MV
 *         @arg @ref DDL_COMP0_HYS_40MV
 *         @arg @ref DDL_COMP0_HYS_80MV
 * @retval None
 */
__STATIC_INLINE void DDL_COMP0_SetNegativeHysteresis(COMP0_TypeDef *COMP0x, uint32_t Hys)
{
  MODIFY_REG(COMP0x->CF, COMP0_CF_HYSTN, Hys << COMP0_CF_HYSTN_Pos);
}

/**
 * @brief  Get comparator 0 negative hysteresis.
 * @param  COMP0x COMP0 Instance
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_COMP0_HYS_DISABLE
 *         @arg @ref DDL_COMP0_HYS_20MV
 *         @arg @ref DDL_COMP0_HYS_40MV
 *         @arg @ref DDL_COMP0_HYS_80MV
 */
__STATIC_INLINE uint32_t DDL_COMP0_GetNegativeHysteresis(COMP0_TypeDef *COMP0x)
{
  return (uint32_t)(READ_BIT(COMP0x->CF, COMP0_CF_HYSTN) >> COMP0_CF_HYSTN_Pos);
}

/**
 * @brief  Set comparator 0 positive hysteresis.
 * @param  COMP0x COMP0 Instance
 * @param  Hys This parameter can be one of the following values:
 *         @arg @ref DDL_COMP0_HYS_DISABLE
 *         @arg @ref DDL_COMP0_HYS_20MV
 *         @arg @ref DDL_COMP0_HYS_40MV
 *         @arg @ref DDL_COMP0_HYS_80MV
 * @retval None
 */
__STATIC_INLINE void DDL_COMP0_SetPositiveHysteresis(COMP0_TypeDef *COMP0x, uint32_t Hys)
{
  MODIFY_REG(COMP0x->CF, COMP0_CF_HYSTP, Hys << COMP0_CF_HYSTP_Pos);
}

/**
 * @brief  Get comparator 0 positive hysteresis.
 * @param  COMP0x COMP0 Instance
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_COMP0_HYS_DISABLE
 *         @arg @ref DDL_COMP0_HYS_20MV
 *         @arg @ref DDL_COMP0_HYS_40MV
 *         @arg @ref DDL_COMP0_HYS_80MV
 */
__STATIC_INLINE uint32_t DDL_COMP0_GetPositiveHysteresis(COMP0_TypeDef *COMP0x)
{
  return (uint32_t)(READ_BIT(COMP0x->CF, COMP0_CF_HYSTP) >> COMP0_CF_HYSTP_Pos);
}


/**
  * @brief  Enable interrupt for rising edge.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_EnableIT_RisingEdge(COMP0_TypeDef *COMP0x)
{
  SET_BIT(COMP0x->CF, COMP0_CF_R_EN);
}

/**
  * @brief  Disable interrupt for rising edge.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_DisableIT_RisingEdge(COMP0_TypeDef *COMP0x)
{
  CLEAR_BIT(COMP0x->CF, COMP0_CF_R_EN);
}

/**
  * @brief  Check if interrupt for rising edge is enabled.
  * @param  COMP0x COMP0 Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP0_IsEnabledIT_RisingEdge(COMP0_TypeDef *COMP0x)
{
  return (READ_BIT(COMP0x->CF, COMP0_CF_R_EN) == COMP0_CF_R_EN);
}

/**
  * @brief  Enable interrupt for falling edge.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_EnableIT_FallingEdge(COMP0_TypeDef *COMP0x)
{
  SET_BIT(COMP0x->CF, COMP0_CF_F_EN);
}

/**
  * @brief  Disable interrupt for falling edge.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_DisableIT_FallingEdge(COMP0_TypeDef *COMP0x)
{
  CLEAR_BIT(COMP0x->CF, COMP0_CF_F_EN);
}

/**
  * @brief  Check if interrupt for falling edge is enabled.
  * @param  COMP0x COMP0 Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP0_IsEnabledIT_FallingEdge(COMP0_TypeDef *COMP0x)
{
  return (READ_BIT(COMP0x->CF, COMP0_CF_F_EN) == COMP0_CF_F_EN);
}

/**
  * @brief  Enable interrupt for both rising and falling edge.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_EnableIT_BothEdges(COMP0_TypeDef *COMP0x)
{
  SET_BIT(COMP0x->CF, COMP0_CF_RF_EN);
}

/**
  * @brief  Disable interrupt for both rising and falling edge.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_DisableIT_BothEdges(COMP0_TypeDef *COMP0x)
{
  CLEAR_BIT(COMP0x->CF, COMP0_CF_RF_EN);
}

/**
  * @brief  Check if interrupt for both rising and falling edges is enabled.
  * @param  COMP0x COMP0 Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP0_IsEnabledIT_BothEdges(COMP0_TypeDef *COMP0x)
{
  return (READ_BIT(COMP0x->CF, COMP0_CF_RF_EN) == COMP0_CF_RF_EN);
}

/**
 * @brief  Set comparator digital filter window.
 * @param  COMP0x COMP0 Instance
 * @param  Num This parameter can be one of the following values:
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_0
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_2
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_4
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_8
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_16
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_32
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_64
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_128
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_256
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_512
 * @retval None
  */
__STATIC_INLINE void DDL_COMP0_SetFilterClockNum(COMP0_TypeDef *COMP0x, uint32_t Num)
{
  MODIFY_REG(COMP0x->CF, COMP0_CF_CFG, Num);
}

/**
  * @brief  Get comparator digital filter window.
  * @param  COMP0x COMP0 Instance
 *  @retval Returned value can be one of the following values:
 *          @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_0
 *          @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_2
 *          @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_4
 *          @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_8
 *          @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_16
 *          @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_32
 *          @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_64
 *          @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_128
 *          @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_256
 *          @arg @ref DDL_COMP0_FILTER_CLOCK_NUM_512
  */
__STATIC_INLINE uint32_t DDL_COMP0_GetFilterClockNum(COMP0_TypeDef *COMP0x)
{
  return (READ_BIT(COMP0x->CF, COMP0_CF_CFG));
}

/**
 * @brief  Set comparator clock division.
 * @param  COMP0x COMP0 instance.
 * @param  Div This parameter can be one of the following values:
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_DIV_1
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_DIV_2
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_DIV_4
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_DIV_8
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_DIV_16
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_DIV_32
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_DIV_64
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_DIV_128
 * @retval None
 */
__STATIC_INLINE void DDL_COMP0_SetClockDivision(COMP0_TypeDef *COMP0x, uint32_t Div)
{
  MODIFY_REG(COMP0x->CF, COMP0_CF_PSC, Div);
}

/**
 * @brief  Get comparator clock division.
 * @param  COMP0x COMP0 instance.
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_DIV_1
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_DIV_2
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_DIV_4
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_DIV_8
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_DIV_16
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_DIV_32
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_DIV_64
 *         @arg @ref DDL_COMP0_FILTER_CLOCK_DIV_128
 */
__STATIC_INLINE uint32_t DDL_COMP0_GetClockDivision(COMP0_TypeDef *COMP0x)
{
  return (uint32_t)(READ_BIT(COMP0x->CF, COMP0_CF_PSC));
}

/**
 * @brief  Read comparator output level.
 * @param  COMP0x COMP0 instance.
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_COMP0_OUTPUT_LEVEL_LOW
 *         @arg @ref DDL_COMP0_OUTPUT_LEVEL_HIGH
 */
__STATIC_INLINE uint32_t DDL_COMP0_ReadOutputLevel(COMP0_TypeDef *COMP0x)
{
  return (uint32_t)(READ_BIT(COMP0x->CF, COMP0_CF_VALUE));
}

/**
  * @brief  Unlock.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_UnLock(COMP0_TypeDef *COMP0x)
{
  WRITE_REG(COMP0x->UNLOCK, DDL_COMP0_UNLOCK_KEY);
}

/**
  * @brief  Enable Lock.
  * @param  COMP0x COMP0 Instance
  * @retval None
  */
__STATIC_INLINE void DDL_COMP0_Lock(COMP0_TypeDef *COMP0x)
{
  SET_BIT(COMP0x->CF, COMP0_CF_LOCK);
}

/**
  * @brief  Check if Lock is enabled.
  * @param  COMP0x COMP0 Instance
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP0_IsLocked(COMP0_TypeDef *COMP0x)
{
  return (READ_BIT(COMP0x->CF, COMP0_CF_LOCK) == COMP0_CF_LOCK);
}

#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup COMP0_DDL_EF_Init Initialization and de-initialization functions
  * @{
  */
ErrorStatus DDL_COMP0_Init(COMP0_TypeDef *COMP0x, DDL_COMP0_InitTypeDef *COMP0_InitStruct);
ErrorStatus DDL_COMP0_DeInit(COMP0_TypeDef *COMP0x);
void        DDL_COMP0_StructInit(DDL_COMP0_InitTypeDef *COMP0_InitStruct);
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

#endif /* defined(COMP0) */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* G32F401_DDL_COMP0_H */
