
/**
  *
  * @file    g32f401_ddl_comp123.h
  * @brief   Header file of COMP123 DDL module.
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
#ifndef G32F401_DDL_COMP123_H
#define G32F401_DDL_COMP123_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "g32f4xx.h"
#include "Legacy/g32_ddl_legacy.h"

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined(COMP123)

/** @defgroup COMP123_DDL COMP123
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/* Exported types ------------------------------------------------------------*/
#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup COMP123_DDL_ES_INIT COMP123 Exported Init Structure
  * @{
  */

/**
 *  @brief COMP123 common Init structure definition
 */
typedef struct
{
  uint32_t CommonInputPlus;       /*!< Shared positive/virtual-center select.
                                       This parameter can be a value of @ref COMP123_DDL_EC_COMMON_INPUT_PLUS
                                       This feature can be modified afterwards using unitary function @ref DDL_COMP123_SetCommonInputPlus() */
} DDL_COMP123_CommonInitTypeDef;

/**
  * @brief COMP123 Init structure definition
  */
typedef struct
{
  uint32_t Unit;                  /*!< Set COMP unit.
                                      This parameter can be a value of @ref COMP123_DDL_EM_UNIT */

  uint32_t InputMinus;            /*!< Negative input (unit-dependent).
                                      This parameter can be a value of @ref COMP123_DDL_EM_VN
                                      This feature can be modified afterwards using unitary function @ref DDL_COMP123_SetInputMinus() */

  uint32_t OutputPol;             /*!< Output polarity.
                                      This parameter can be a value of @ref COMP123_DDL_EM_Polarity
                                      This feature can be modified afterwards using unitary function @ref DDL_COMP123_SetOutputPolarity() */

  uint32_t FilterPSC;             /*!< Filter clock division.
                                      This parameter can be a value of @ref COMP123_DDL_EC_FILTER_CLOCK_DIV
                                      This feature can be modified afterwards using unitary function @ref DDL_COMP123_SetClockDivision() */

  uint32_t FilterCFG;             /*!< Filter window number.
                                       This parameter can be a value of @ref COMP123_DDL_EC_FILTER_CLOCK_NUM
                                       This feature can be modified afterwards using unitary function @ref DDL_COMP123_SetFilterClockNum() */

  uint32_t HysP;                  /*!< Positive hysteresis.
                                       This parameter can be a value of @ref COMP123_DDL_EM_HYSTERESIS
                                       This feature can be modified afterwards using unitary function @ref DDL_COMP123_SetPositiveHysteresis() */

  uint32_t HysN;                  /*!< Negative hysteresis.
                                       This parameter can be a value of @ref COMP123_DDL_EM_HYSTERESIS
                                       This feature can be modified afterwards using unitary function @ref DDL_COMP123_SetNegativeHysteresis() */

  uint32_t OutputIO;              /*!< Comparator IO output enable.
                                       This parameter can be a value of @ref COMP123_DDL_EC_OUTPUT_IO
                                       This feature can be modified afterwards using unitary function @ref DDL_COMP123_EnableOutputIO() */
} DDL_COMP123_InitTypeDef;
/**
  * @}
  */
#endif /* USE_FULL_DDL_DRIVER */

/* Exported constants --------------------------------------------------------*/
/* Exported macro ------------------------------------------------------------*/
/** @defgroup COMP123_DDL_Exported_Macros COMP123 Exported Macros
  * @{
  */
/** @defgroup COMP123_DDL_EM_UNIT COMP123 Unit
  * @{
  */
#define DDL_COMP123_UNIT_1              0
#define DDL_COMP123_UNIT_2              1
#define DDL_COMP123_UNIT_3              2
/**
  * @}
  */

/** @defgroup COMP123_DDL_EC_OUTPUT_IO COMP123 output io
  * @{
  */
#define DDL_COMP123_OUTPUT_IO_DISABLE   (0x00000000UL)
#define DDL_COMP123_OUTPUT_IO_ENABLE    (COMP123_CF_COMP_IO_SEL)
/**
  * @}
  */

/** @defgroup COMP123_DDL_EM_VN COMP123 negative input
  * @{
  */
#define DDL_COMP1_VN_PB0                (0x00000000U)
#define DDL_COMP1_VN_PB14               (COMP123_CF_VN_EN_0)
#define DDL_COMP2_VN_PB1                (0x00000000U)
#define DDL_COMP2_VN_PB5                (COMP123_CF_VN_EN_0)
#define DDL_COMP3_VN_PB2                (0x00000000U)
#define DDL_COMP3_VN_PB6                (COMP123_CF_VN_EN_0)
/**
  * @}
  */

/** @defgroup COMP123_DDL_EM_Polarity COMP123 output polarity
  * @{
  */
#define DDL_COMP123_POL_NONINVERTED     0x00000000U
#define DDL_COMP123_POL_INVERTED        COMP123_CF_POL
/**
  * @}
  */

/** @defgroup COMP123_DDL_EM_HYSTERESIS COMP123 hysteresis
  * @{
  */
#define DDL_COMP123_HYS_DISABLE         0
#define DDL_COMP123_HYS_20MV            1
#define DDL_COMP123_HYS_40MV            2
#define DDL_COMP123_HYS_80MV            3
/**
  * @}
  */

/** @defgroup COMP123_DDL_EC_FILTER_CLOCK_NUM COMP Filter Clock Number
 * @{
 */
#define DDL_COMP123_FILTER_CLOCK_NUM_0    (0x00000000UL)                                            /*!< Filter number with 0 */
#define DDL_COMP123_FILTER_CLOCK_NUM_2    (                                    COMP123_CF_CFG_0)    /*!< Filter number with 2 */
#define DDL_COMP123_FILTER_CLOCK_NUM_4    (COMP123_CF_CFG_1                                    )    /*!< Filter number with 4 */
#define DDL_COMP123_FILTER_CLOCK_NUM_8    (COMP123_CF_CFG_1                    | COMP123_CF_CFG_0)  /*!< Filter number with 8 */
#define DDL_COMP123_FILTER_CLOCK_NUM_16   (COMP123_CF_CFG_2                                    )    /*!< Filter number with 16 */
#define DDL_COMP123_FILTER_CLOCK_NUM_32   (COMP123_CF_CFG_2                    | COMP123_CF_CFG_0)  /*!< Filter number with 32 */
#define DDL_COMP123_FILTER_CLOCK_NUM_64   (COMP123_CF_CFG_2 | COMP123_CF_CFG_1                  )  /*!< Filter number with 64 */
#define DDL_COMP123_FILTER_CLOCK_NUM_128  (COMP123_CF_CFG_2 | COMP123_CF_CFG_1 | COMP123_CF_CFG_0)  /*!< Filter number with 128*/
#define DDL_COMP123_FILTER_CLOCK_NUM_256  (COMP123_CF_CFG_3                                    )    /*!< Filter number with 256*/
#define DDL_COMP123_FILTER_CLOCK_NUM_512  (COMP123_CF_CFG_3                    | COMP123_CF_CFG_0)  /*!< Filter number with 512*/
/**
 * @}
 */

/** @defgroup COMP123_DDL_EC_FILTER_CLOCK_DIV COMP Filter Clock Division
 * @{
 */
#define DDL_COMP123_FILTER_CLOCK_DIV_1    (0x00000000UL)                       /*!< Division with 1 */
#define DDL_COMP123_FILTER_CLOCK_DIV_2    (                   COMP123_CF_PSC_0) /*!< Division with 2 */
#define DDL_COMP123_FILTER_CLOCK_DIV_4    (COMP123_CF_PSC_1                   ) /*!< Division with 4 */
#define DDL_COMP123_FILTER_CLOCK_DIV_8    (COMP123_CF_PSC_1 | COMP123_CF_PSC_0) /*!< Division with 8 */
#define DDL_COMP123_FILTER_CLOCK_DIV_16   (COMP123_CF_PSC_2                   ) /*!< Division with 16 */
#define DDL_COMP123_FILTER_CLOCK_DIV_32   (COMP123_CF_PSC_2 | COMP123_CF_PSC_0) /*!< Division with 32 */
#define DDL_COMP123_FILTER_CLOCK_DIV_64   (COMP123_CF_PSC_2 | COMP123_CF_PSC_1) /*!< Division with 64 */
#define DDL_COMP123_FILTER_CLOCK_DIV_128  (COMP123_CF_PSC)                      /*!< Division with 128*/
/**
 * @}
 */

/** @defgroup COMP123_DDL_EC_OUTPUT_LEVEL COMP output level
 * @{
 */
#define DDL_COMP123_OUTPUT_LEVEL_LOW      (0x00000000UL)       /*!< Comparator output level is low. */
#define DDL_COMP123_OUTPUT_LEVEL_HIGH     (COMP123_CF_VALUE)   /*!< Comparator output level is high. */
/**
 * @}
 */

/** @defgroup COMP123_DDL_EC_UNLOCK_KEY Unlock key
 * @{
 */
#define DDL_COMP123_UNLOCK_KEY            (0x20250528UL)  /*!< Unlock key for COMP123 */
/**
 * @}
 */

/** @defgroup COMP123_DDL_EC_COMMON_INPUT_PLUS COMP123 Common Input Plus
 * @{
 */
#define DDL_COMP123_COMMON_INPUT_PLUS_EXTERNAL    (0x00000000UL)
#define DDL_COMP123_COMMON_INPUT_PLUS_INTERNAL    (COMP123_VP_SEL_COMP123_VP_EN)
/**
 * @}
 */

/**
  * @}
  */

/** @defgroup COMP123_DDL_Exported_Macros COMP123 Exported Macros
  * @{
  */

/** @defgroup COMP123_DDL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in COMP123 register
  * @param  __INSTANCE__ COMP123 Instance
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */

#define DDL_COMP123_WriteReg(__INSTANCE__, __REG__, __VALUE__) WRITE_REG((__INSTANCE__)->__REG__, (__VALUE__))

/**
  * @brief  Read a value in COMP123 register
  * @param  __INSTANCE__ COMP123 Instance
  * @param  __REG__ Register to be read
  * @retval Register value
  */

#define DDL_COMP123_ReadReg(__INSTANCE__, __REG__)             READ_REG((__INSTANCE__)->__REG__)

/**
  * @}
  */

/** @defgroup COMP123_DDL_EM_HELPER_MACRO Helper macro
  * @{
  */
#define __DDL_COMP123_IS_LOCKED_ALL_COMMON_INSTANCE(__COMP123_COMMON__)           \
  (((__COMP123_COMMON__) == (COMP123_COMMON))                                     \
   ? (DDL_COMP123_IsLocked(COMP123, DDL_COMP123_UNIT_1) |                         \
      DDL_COMP123_IsLocked(COMP123, DDL_COMP123_UNIT_2) |                         \
      DDL_COMP123_IsLocked(COMP123, DDL_COMP123_UNIT_3))                          \
   : 0UL)

/**
  * @}
  */

/**
  * @}
  */

/* Exported functions --------------------------------------------------------*/
/** @defgroup COMP123_DDL_Exported_Functions COMP123 Exported Functions
  * @{
  */

/**
  * @brief  Check if falling interrupt is set or not.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_COMP123_IsActiveFlagIT_Falling(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    return (READ_BIT(COMP123x->STA, COMP123_STA_C1FIF << (Unit * 2)) == (COMP123_STA_C1FIF << (Unit * 2)));
}
/**
  * @brief  Check if COMP interrupt is set or not.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_COMP123_IsActiveFlagIT(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    return (READ_BIT(COMP123x->STA, COMP123_STA_C1IF << (Unit * 2)) == (COMP123_STA_C1IF << (Unit * 2)));
}

/**
  * @brief  Clear falling interrupt flag.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_ClearFlagIT_Falling(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    WRITE_REG(COMP123x->INC, COMP123_INC_CC1FIF << (Unit * 2));
}

/**
  * @brief  Clear rising interrupt flag.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_ClearFlagIT_Rising(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    WRITE_REG(COMP123x->INC, COMP123_INC_CC1RIF << (Unit * 2));
}

/**
  * @brief  Enable COMP123.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_Enable(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    SET_BIT(COMP123x->CF[Unit], COMP123_CF_EN);
}

/**
  * @brief  Disable COMP123.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_Disable(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    CLEAR_BIT(COMP123x->CF[Unit], COMP123_CF_EN);
}

/**
  * @brief  Check if COMP123 is enabled.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP123_IsEnabled(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    return (READ_BIT(COMP123x->CF[Unit], COMP123_CF_EN) == COMP123_CF_EN);
}

/**
  * @brief  Enable Interrupt.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_EnableIT(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    SET_BIT(COMP123x->CF[Unit], COMP123_CF_INT_EN);
}

/**
  * @brief  Disable Interrupt.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_DisableIT(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    CLEAR_BIT(COMP123x->CF[Unit], COMP123_CF_INT_EN);
}

/**
  * @brief  Check if Interrupt is enabled.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP123_IsEnabledIT(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    return (READ_BIT(COMP123x->CF[Unit], COMP123_CF_INT_EN) == COMP123_CF_INT_EN);
}

/**
  * @brief  Set VN(comparator negative input source).
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @param  vn can be one of the following values:
  *         @arg DDL_COMP1_VN_PB0
  *         @arg DDL_COMP1_VN_PB14
  *         @arg DDL_COMP2_VN_PB1
  *         @arg DDL_COMP2_VN_PB5
  *         @arg DDL_COMP3_VN_PB2
  *         @arg DDL_COMP3_VN_PB6
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_SetInputMinus(COMP123_TypeDef *COMP123x, uint32_t Unit, uint32_t vn)
{
    MODIFY_REG(COMP123x->CF[Unit], COMP123_CF_VN_EN, vn);
}

/**
  * @brief  Get VN(comparator negative input source).
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval Value can be one of the following values:
  *         @arg DDL_COMP1_VN_PB0
  *         @arg DDL_COMP1_VN_PB14
  *         @arg DDL_COMP2_VN_PB1
  *         @arg DDL_COMP2_VN_PB5
  *         @arg DDL_COMP3_VN_PB2
  *         @arg DDL_COMP3_VN_PB6
  */
__STATIC_INLINE uint32_t DDL_COMP123_GetInputMinus(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    return (READ_BIT(COMP123x->CF[Unit], COMP123_CF_VN_EN));
}

/**
  * @brief  Enable GTMR0-3 OCREF Clear Source.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_EnableGTMROCREFClear(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    SET_BIT(COMP123x->CF[Unit], COMP123_CF_COMP_CH_EN);
}

/**
  * @brief  Disable GTMR0-3 OCREF Clear Source.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_DisableGTMROCREFClear(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    CLEAR_BIT(COMP123x->CF[Unit], COMP123_CF_COMP_CH_EN);
}

/**
  * @brief  Check if GTMR0-3 OCREF Clear Source is enabled.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP123_IsEnabledGTMROCREFClear(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    return (READ_BIT(COMP123x->CF[Unit], COMP123_CF_COMP_CH_EN) == COMP123_CF_COMP_CH_EN);
}

/**
  * @brief  Enable GTMR0-3 capture.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_EnableGTMRCapture(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    SET_BIT(COMP123x->CF[Unit], COMP123_CF_COMP_CH_EN);
}

/**
  * @brief  Disable GTMR0-3 Capture.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_DisableGTMRCapture(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    CLEAR_BIT(COMP123x->CF[Unit], COMP123_CF_COMP_CH_EN);
}

/**
  * @brief  Check if GTMR0-3 Capture is enabled.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP123_IsEnabledGTMRCapture(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    return (READ_BIT(COMP123x->CF[Unit], COMP123_CF_COMP_CH_EN) == COMP123_CF_COMP_CH_EN);
}

/**
  * @brief  Enable ATMR Break.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_EnableATMRBreak(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    SET_BIT(COMP123x->CF[Unit], COMP123_CF_COMP_BKIN_EN);
}

/**
  * @brief  Disable ATMR Break.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_DisableATMRBreak(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    CLEAR_BIT(COMP123x->CF[Unit], COMP123_CF_COMP_BKIN_EN);
}

/**
  * @brief  Check if ATMR Break is enabled.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP123_IsEnabledATMRBreak(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    return (READ_BIT(COMP123x->CF[Unit], COMP123_CF_COMP_BKIN_EN) == COMP123_CF_COMP_BKIN_EN);
}

/**
  * @brief  Enable IO Output.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_EnableOutputIO(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    SET_BIT(COMP123x->CF[Unit], COMP123_CF_COMP_IO_SEL);
}

/**
  * @brief  Disable IO Output.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_DisableOutputIO(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    CLEAR_BIT(COMP123x->CF[Unit], COMP123_CF_COMP_IO_SEL);
}

/**
  * @brief  Check if IO Output is enabled.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP123_IsEnabledOutputIO(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    return (READ_BIT(COMP123x->CF[Unit], COMP123_CF_COMP_IO_SEL) == COMP123_CF_COMP_IO_SEL);
}

/**
  * @brief  Set output polarity.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @param  polarity This parameter can be one of the following values:
  *         @arg @ref DDL_COMP123_POL_NONINVERTED
  *         @arg @ref DDL_COMP123_POL_INVERTED
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_SetOutputPolarity(COMP123_TypeDef *COMP123x, uint32_t Unit, uint32_t polarity)
{
    MODIFY_REG(COMP123x->CF[Unit], COMP123_CF_POL, polarity);
}

/**
  * @brief  Get output polarity.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_COMP123_POL_NONINVERTED
  *         @arg @ref DDL_COMP123_POL_INVERTED
  */
__STATIC_INLINE uint32_t DDL_COMP123_GetOutputPolarity(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    return (READ_BIT(COMP123x->CF[Unit], COMP123_CF_POL));
}

/**
 * @brief  Set comparator negative hysteresis.
 * @param  COMP123x COMP123 Instance
 * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
 * @param  Hys This parameter can be one of the following values:
 *         @arg @ref DDL_COMP123_HYS_DISABLE
 *         @arg @ref DDL_COMP123_HYS_20MV
 *         @arg @ref DDL_COMP123_HYS_40MV
 *         @arg @ref DDL_COMP123_HYS_80MV
 * @retval None
 */
__STATIC_INLINE void DDL_COMP123_SetNegativeHysteresis(COMP123_TypeDef *COMP123x, uint32_t Unit, uint32_t Hys)
{
  MODIFY_REG(COMP123x->CF[Unit], COMP123_CF_HYSTN, Hys << COMP123_CF_HYSTN_Pos);
}

/**
 * @brief Get comparator negative hysteresis.
 * @param  COMP123x COMP123 Instance
 * @param  Unit can be one of the following values:
 *         @arg DDL_COMP123_UNIT_1
 *         @arg DDL_COMP123_UNIT_2
 *         @arg DDL_COMP123_UNIT_3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_COMP123_HYS_DISABLE
 *         @arg @ref DDL_COMP123_HYS_20MV
 *         @arg @ref DDL_COMP123_HYS_40MV
 *         @arg @ref DDL_COMP123_HYS_80MV
 */
__STATIC_INLINE uint32_t DDL_COMP123_GetNegativeHysteresis(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
  return (uint32_t)(READ_BIT(COMP123x->CF[Unit], COMP123_CF_HYSTN) >> COMP123_CF_HYSTN_Pos);
}

/**
 * @brief  Set comparator positive hysteresis.
 * @param  COMP123x COMP123 Instance
 * @param  Unit can be one of the following values:
 *         @arg DDL_COMP123_UNIT_1
 *         @arg DDL_COMP123_UNIT_2
 *         @arg DDL_COMP123_UNIT_3
 * @param  Hys This parameter can be one of the following values:
 *         @arg @ref DDL_COMP123_HYS_DISABLE
 *         @arg @ref DDL_COMP123_HYS_20MV
 *         @arg @ref DDL_COMP123_HYS_40MV
 *         @arg @ref DDL_COMP123_HYS_80MV
 * @retval None
 */
__STATIC_INLINE void DDL_COMP123_SetPositiveHysteresis(COMP123_TypeDef *COMP123x, uint32_t Unit, uint32_t Hys)
{
  MODIFY_REG(COMP123x->CF[Unit], COMP123_CF_HYSTP, Hys << COMP123_CF_HYSTP_Pos);
}

/**
 * @brief  Get comparator positive hysteresis.
 * @param  COMP123x COMP123 Instance
 * @param  Unit can be one of the following values:
 *         @arg DDL_COMP123_UNIT_1
 *         @arg DDL_COMP123_UNIT_2
 *         @arg DDL_COMP123_UNIT_3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_COMP123_HYS_DISABLE
 *         @arg @ref DDL_COMP123_HYS_20MV
 *         @arg @ref DDL_COMP123_HYS_40MV
 *         @arg @ref DDL_COMP123_HYS_80MV
 */
__STATIC_INLINE uint32_t DDL_COMP123_GetPositiveHysteresis(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
  return (uint32_t)(READ_BIT(COMP123x->CF[Unit], COMP123_CF_HYSTP) >> COMP123_CF_HYSTP_Pos);
}


/**
  * @brief  Enable interrupt for rising edge.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_EnableIT_RisingEdge(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    SET_BIT(COMP123x->CF[Unit], COMP123_CF_R_EN);
}

/**
  * @brief  Disable interrupt for rising edge.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_DisableIT_RisingEdge(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    CLEAR_BIT(COMP123x->CF[Unit], COMP123_CF_R_EN);
}

/**
  * @brief  Check if interrupt for rising edge is enabled.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP123_IsEnabledIT_RisingEdge(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    return (READ_BIT(COMP123x->CF[Unit], COMP123_CF_R_EN) == COMP123_CF_R_EN);
}

/**
  * @brief  Enable interrupt for falling edge.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_EnableIT_FallingEdge(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    SET_BIT(COMP123x->CF[Unit], COMP123_CF_F_EN);
}

/**
  * @brief  Disable interrupt for falling edge.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_DisableIT_FallingEdge(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    CLEAR_BIT(COMP123x->CF[Unit], COMP123_CF_F_EN);
}

/**
  * @brief  Check if interrupt for falling edge is enabled.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP123_IsEnabledIT_FallingEdge(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    return (READ_BIT(COMP123x->CF[Unit], COMP123_CF_F_EN) == COMP123_CF_F_EN);
}

/**
  * @brief  Enable interrupt for both rising and falling edge.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_EnableIT_BothEdges(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    SET_BIT(COMP123x->CF[Unit], COMP123_CF_RF_EN);
}

/**
  * @brief  Disable interrupt for both rising and falling edge.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_DisableIT_BothEdges(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    CLEAR_BIT(COMP123x->CF[Unit], COMP123_CF_RF_EN);
}

/**
  * @brief  Check if interrupt for both rising and falling edge that is enabled.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP123_IsEnabledIT_BothEdges(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    return (READ_BIT(COMP123x->CF[Unit], COMP123_CF_RF_EN) == COMP123_CF_RF_EN);
}

/**
 * @brief  Set comparator digital filter window.
 * @param  COMP123x COMP123 Instance
 * @param  Unit can be one of the following values:
 *         @arg DDL_COMP123_UNIT_1
 *         @arg DDL_COMP123_UNIT_2
 *         @arg DDL_COMP123_UNIT_3
 * @param  Num This parameter can be one of the following values:
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_0
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_2
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_4
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_8
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_16
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_32
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_64
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_128
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_256
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_512
 * @retval None
  */
__STATIC_INLINE void DDL_COMP123_SetFilterClockNum(COMP123_TypeDef *COMP123x, uint32_t Unit, uint32_t Num)
{
    MODIFY_REG(COMP123x->CF[Unit], COMP123_CF_CFG, Num);
}

/**
  * @brief  Get comparator digital filter window.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_0
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_2
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_4
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_8
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_16
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_32
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_64
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_128
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_256
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_NUM_512
  */
__STATIC_INLINE uint32_t DDL_COMP123_GetFilterClockNum(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    return (READ_BIT(COMP123x->CF[Unit], COMP123_CF_CFG));
}

/**
 * @brief  Set comparator clock division.
 * @param  COMP123x COMP123 instance.
 * @param  Unit can be one of the following values:
 *         @arg DDL_COMP123_UNIT_1
 *         @arg DDL_COMP123_UNIT_2
 *         @arg DDL_COMP123_UNIT_3
 * @param  Div This parameter can be one of the following values:
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_DIV_1
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_DIV_2
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_DIV_4
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_DIV_8
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_DIV_16
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_DIV_32
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_DIV_64
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_DIV_128
 * @retval None
 */
__STATIC_INLINE void DDL_COMP123_SetClockDivision(COMP123_TypeDef *COMP123x, uint32_t Unit, uint32_t Div)
{
  MODIFY_REG(COMP123x->CF[Unit], COMP123_CF_PSC, Div);
}

/**
 * @brief  Get comparator clock division.
 * @param  COMP123x COMP123 instance.
 * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_DIV_1
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_DIV_2
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_DIV_4
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_DIV_8
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_DIV_16
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_DIV_32
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_DIV_64
 *         @arg @ref DDL_COMP123_FILTER_CLOCK_DIV_128
 */
__STATIC_INLINE uint32_t DDL_COMP123_GetClockDivision(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
  return (uint32_t)(READ_BIT(COMP123x->CF[Unit], COMP123_CF_PSC));
}

/**
 * @brief  Read comparator output level.
 * @param  COMP123x COMP123 instance.
 * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_COMP123_OUTPUT_LEVEL_LOW
 *         @arg @ref DDL_COMP123_OUTPUT_LEVEL_HIGH
 */
__STATIC_INLINE uint32_t DDL_COMP123_ReadOutputLevel(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
  return (uint32_t)(READ_BIT(COMP123x->CF[Unit], COMP123_CF_VALUE));
}

/**
  * @brief  Unlock.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_UnLock(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    WRITE_REG(COMP123x->UNLOCK[Unit], DDL_COMP123_UNLOCK_KEY);
}

/**
  * @brief  Enable Lock.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval None
  */
__STATIC_INLINE void DDL_COMP123_Lock(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    SET_BIT(COMP123x->CF[Unit], COMP123_CF_LOCK);
}

/**
  * @brief  Check if Lock is enabled.
  * @param  COMP123x COMP123 Instance
  * @param  Unit can be one of the following values:
  *         @arg DDL_COMP123_UNIT_1
  *         @arg DDL_COMP123_UNIT_2
  *         @arg DDL_COMP123_UNIT_3
  * @retval 1 if enabled, 0 if disabled.
  */
__STATIC_INLINE uint32_t DDL_COMP123_IsLocked(COMP123_TypeDef *COMP123x, uint32_t Unit)
{
    return (READ_BIT(COMP123x->CF[Unit], COMP123_CF_LOCK) == COMP123_CF_LOCK);
}

/**
 * @brief  Set Common Input Plus.
 * @param  COMP123x_COMMON COMP123 common instance.
 * @param  InputPlus This parameter can be one of the following values:
 *         @arg @ref DDL_COMP123_COMMON_INPUT_PLUS_INTERNAL
 *         @arg @ref DDL_COMP123_COMMON_INPUT_PLUS_EXTERNAL
 * @retval None
 */
__STATIC_INLINE void DDL_COMP123_SetCommonInputPlus(COMP123_TypeDef *COMP123x_COMMON, uint32_t InputPlus)
{
    MODIFY_REG(COMP123x_COMMON->COMP123_VP_SEL, COMP123_VP_SEL_COMP123_VP_EN, InputPlus);
}

/**
 * @brief  Get Common Input Plus.
 * @param  COMP123x_COMMON COMP123 common instance.
 * @retval Returned value can be one of the following values:
 *         @arg @ref DDL_COMP123_COMMON_INPUT_PLUS_INTERNAL
 *         @arg @ref DDL_COMP123_COMMON_INPUT_PLUS_EXTERNAL
 */
__STATIC_INLINE uint32_t DDL_COMP123_GetCommonInputPlus(COMP123_TypeDef *COMP123x_COMMON)
{
    return (uint32_t)(READ_BIT(COMP123x_COMMON->COMP123_VP_SEL, COMP123_VP_SEL_COMP123_VP_EN));
}

#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup COMP123_DDL_EF_Init Initialization and de-initialization functions
  * @{
  */

ErrorStatus DDL_COMP123_CommonInit(COMP123_TypeDef *COMP123x_COMMON, DDL_COMP123_CommonInitTypeDef *COMP123_CommonInitStruct);
void DDL_COMP123_CommonStructInit(DDL_COMP123_CommonInitTypeDef *COMP123_CommonInitStruct);

ErrorStatus DDL_COMP123_Init(COMP123_TypeDef *COMP123x, DDL_COMP123_InitTypeDef *COMP123_InitStruct);
ErrorStatus DDL_COMP123_DeInit(COMP123_TypeDef *COMP123x);
void        DDL_COMP123_StructInit(DDL_COMP123_InitTypeDef *COMP123_InitStruct);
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

#endif /* defined(COMP123) */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* G32F401_DDL_COMP123_H */
