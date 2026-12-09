/**
  *
  * @file    g32f401_ddl_opamp.h
  * @brief   Header file of OPAMP DDL module.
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
#ifndef G32F401_DDL_OPAMP_H
#define G32F401_DDL_OPAMP_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "g32f4xx.h"
#include "Legacy/g32_ddl_legacy.h"

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined (OPAMP)

/** @defgroup OPAMP_DDL OPAMP
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/** @defgroup OPAMP_DDL_Private_Variables OPAMP Private Variables
  * @{
  */
static const uint8_t OFFSET_TAB_UNITx[] =
{
  OPAMP_OPAMPCR_OPA1EN_Pos,                               /* 0: Unit 1  */
  (OPAMP_OPAMPCR_OPA2EN_Pos-OPAMP_OPAMPCR_OPA1EN_Pos),    /* 1: Unit 2  */
};

/**
  * @}
  */

/* Private constants ---------------------------------------------------------*/
/* Private Macros ------------------------------------------------------------*/
/* Exported types ------------------------------------------------------------*/
#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup OPAMP_DDL_ES_INIT OPAMP Exported Init Structure
  * @{
  */

/**
  * @brief  Structure definition of some features of OPAMP instance.
  */
typedef struct
{
  uint32_t Unit;                        /*!< Set OPAMP unit.
                                             This parameter can be a value of @ref OPAMP_DDL_OPAMP_UNIT */

  uint32_t GainSelect;                  /*!< Set OPAMP gain selection.
                                             This parameter can be a value of @ref OPAMP_DDL_OPA_SEL_GAIN

                                             This feature can be modified afterwards using unitary function @ref DDL_OPAMP_SetGain(). */

  uint32_t InputControl;                /*!< Set OPAMP input-to-PAD switch.
                                             This parameter can be a value of @ref OPAMP_DDL_EC_INCTRL

                                             This feature can be modified afterwards using unitary function @ref DDL_OPAMP_EnableInputControl(). */

  uint32_t OutputControl;               /*!< Set OPAMP output-to-PAD switch.
                                             This parameter can be a value of @ref OPAMP_DDL_EC_OUTCTRL

                                             This feature can be modified afterwards using unitary function @ref DDL_OPAMP_EnableOutputControl(). */

  uint32_t VCMSelect;                   /*!< Set OPAMP internal common-mode voltage.
                                             This parameter can be a value of @ref OPAMP_DDL_OPA_VCM

                                             This feature can be modified afterwards using unitary function @ref DDL_OPAMP_SetVCM().
                                             @note VCM is shared by UNIT_1 and UNIT_2. */
} DDL_OPAMP_InitTypeDef;

/**
  * @}
  */
#endif /* USE_FULL_DDL_DRIVER */

/* Exported constants --------------------------------------------------------*/
/** @defgroup OPAMP_DDL_Exported_Constants OPAMP Exported Constants
  * @{
  */
/** @defgroup OPAMP_DDL_OPAMP_UNIT  OPAMP Unit
  * @{
  */
#define DDL_OPAMP_UNIT_1             0U
#define DDL_OPAMP_UNIT_2             1U

/**
  * @}
  */


/** @defgroup OPAMP_DDL_OPA_SEL_GAIN  OPA gain selection signal
  * @{
  */
#define DDL_OPAMP_SEL_GAIN_EXTERNAL      0x00000000U
#define DDL_OPAMP_SEL_GAIN_1             (OPAMP_OPAMPCR_OPA1_SEL_GAIN_0)
#define DDL_OPAMP_SEL_GAIN_4             (OPAMP_OPAMPCR_OPA1_SEL_GAIN_1)
#define DDL_OPAMP_SEL_GAIN_6             (OPAMP_OPAMPCR_OPA1_SEL_GAIN_1 | OPAMP_OPAMPCR_OPA1_SEL_GAIN_0)
#define DDL_OPAMP_SEL_GAIN_8             (OPAMP_OPAMPCR_OPA1_SEL_GAIN_2)
#define DDL_OPAMP_SEL_GAIN_10            (OPAMP_OPAMPCR_OPA1_SEL_GAIN_2 | OPAMP_OPAMPCR_OPA1_SEL_GAIN_0)
#define DDL_OPAMP_SEL_GAIN_12            (OPAMP_OPAMPCR_OPA1_SEL_GAIN_2 | OPAMP_OPAMPCR_OPA1_SEL_GAIN_1)
#define DDL_OPAMP_SEL_GAIN_16            (OPAMP_OPAMPCR_OPA1_SEL_GAIN_2 | OPAMP_OPAMPCR_OPA1_SEL_GAIN_1 | OPAMP_OPAMPCR_OPA1_SEL_GAIN_0)

/**
  * @}
  */

/** @defgroup OPAMP_DDL_OPA_VCM  OPA voltage selection
  * @{
  */
#define DDL_OPAMP_VCM_0                  0x00000000U                                                     /*!< VCM not selected   */
#define DDL_OPAMP_VCM_VDDA_0_5           (OPAMP_OPAMPCR_OPA_SEL_MUX_2)                                   /*!< VCM = 0.5*VDDA           */
#define DDL_OPAMP_VCM_VDDA_0_25          (OPAMP_OPAMPCR_OPA_SEL_MUX_2 | OPAMP_OPAMPCR_OPA_SEL_MUX_0)     /*!< VCM = 0.25*VDDA          */
#define DDL_OPAMP_VCM_VBG                (OPAMP_OPAMPCR_OPA_SEL_MUX_2 | OPAMP_OPAMPCR_OPA_SEL_MUX_1)     /*!< VCM = VBG                */
#define DDL_OPAMP_VCM_VBG_0_25           (OPAMP_OPAMPCR_OPA_SEL_MUX)                                     /*!< VCM = 0.25*VBG            */

/**
  * @}
  */

/** @defgroup OPAMP_DDL_EC_INCTRL  OPAMP input control
  * @{
  */
#define DDL_OPAMP_INCTRL_DISABLE         0x00000000U                     /*!< Disable input-to-PAD switch */
#define DDL_OPAMP_INCTRL_ENABLE          OPAMP_OPAMPCR_OPA1_IN_CTRL     /*!< Enable input-to-PAD switch (UNIT_1 bit, shifted by Unit) */
/**
  * @}
  */

/** @defgroup OPAMP_DDL_EC_OUTCTRL  OPAMP output control
  * @{
  */
#define DDL_OPAMP_OUTCTRL_DISABLE        0x00000000U                     /*!< Disable output-to-PAD switch */
#define DDL_OPAMP_OUTCTRL_ENABLE         OPAMP_OPAMPCR_OPA1_OUT_CTRL    /*!< Enable output-to-PAD switch (UNIT_1 bit, shifted by Unit) */
/**
  * @}
  */

/**
  * @}
  */

/* Exported macro ------------------------------------------------------------*/
/** @defgroup OPAMP_DDL_Exported_Macros OPAMP Exported Macros
  * @{
  */

/** @defgroup OPAMP_DDL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */

/**
  * @brief  Write a value in OPAMP register
  * @param  __INSTANCE__ OPAMP Instance
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */
#define DDL_OPAMP_WriteReg(__INSTANCE__, __REG__, __VALUE__) WRITE_REG(__INSTANCE__->__REG__, (__VALUE__))

/**
  * @brief  Read a value in OPAMP register
  * @param  __INSTANCE__ OPAMP Instance
  * @param  __REG__ Register to be read
  * @retval Register value
  */
#define DDL_OPAMP_ReadReg(__INSTANCE__, __REG__) READ_REG(__INSTANCE__->__REG__)
/**
  * @}
  */


/**
  * @}
  */



/* Exported functions --------------------------------------------------------*/
/** @defgroup OPAMP_DDL_Exported_Functions OPAMP Exported Functions
 * @{
 */
/**
  * @brief  Enable OPA unit
  * @param  OPAMPx OPAMP instance
  * @param  Unit This parameter can be one of the following values:
  *         @arg @ref DDL_OPAMP_UNIT_1
  *         @arg @ref DDL_OPAMP_UNIT_2
  * @retval None
  */
__STATIC_INLINE void DDL_OPAMP_Enable(OPAMP_TypeDef * OPAMPx, uint32_t Unit)
{
  SET_BIT(OPAMPx->OPAMPCR, (OPAMP_OPAMPCR_OPA1EN << OFFSET_TAB_UNITx[Unit]));
}

/**
  * @brief  Disable OPA unit
  * @param  OPAMPx OPAMP instance
  * @param  Unit This parameter can be one of the following values:
  *         @arg @ref DDL_OPAMP_UNIT_1
  *         @arg @ref DDL_OPAMP_UNIT_2
  * @retval None
  */
__STATIC_INLINE void DDL_OPAMP_Disable(OPAMP_TypeDef * OPAMPx, uint32_t Unit)
{
  CLEAR_BIT(OPAMPx->OPAMPCR, (OPAMP_OPAMPCR_OPA1EN << OFFSET_TAB_UNITx[Unit]));
}

/**
  * @brief  Check if OPA unit is already enabled or not.
  * @param  OPAMPx OPAMP instance
  * @param  Unit This parameter can be one of the following values:
  *         @arg @ref DDL_OPAMP_UNIT_1
  *         @arg @ref DDL_OPAMP_UNIT_2
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_OPAMP_IsEnabled(OPAMP_TypeDef * OPAMPx, uint32_t Unit)
{
  return (READ_BIT(OPAMPx->OPAMPCR, (OPAMP_OPAMPCR_OPA1EN << OFFSET_TAB_UNITx[Unit])) == (OPAMP_OPAMPCR_OPA1EN << OFFSET_TAB_UNITx[Unit]));
}

/**
  * @brief  Set OPA gain selection
  * @param  OPAMPx OPAMP instance
  * @param  Unit This parameter can be one of the following values:
  *         @arg @ref DDL_OPAMP_UNIT_1
  *         @arg @ref DDL_OPAMP_UNIT_2
  * @param  Gain This parameter can be one of the following values:
  *         @arg @ref DDL_OPAMP_SEL_GAIN_EXTERNAL
  *         @arg @ref DDL_OPAMP_SEL_GAIN_1
  *         @arg @ref DDL_OPAMP_SEL_GAIN_4
  *         @arg @ref DDL_OPAMP_SEL_GAIN_6
  *         @arg @ref DDL_OPAMP_SEL_GAIN_8
  *         @arg @ref DDL_OPAMP_SEL_GAIN_10
  *         @arg @ref DDL_OPAMP_SEL_GAIN_12
  *         @arg @ref DDL_OPAMP_SEL_GAIN_16
  * @retval None
  */
__STATIC_INLINE void DDL_OPAMP_SetGain(OPAMP_TypeDef * OPAMPx, uint32_t Unit, uint32_t Gain)
{
  MODIFY_REG(OPAMPx->OPAMPCR, (OPAMP_OPAMPCR_OPA1_SEL_GAIN << OFFSET_TAB_UNITx[Unit]), (Gain << OFFSET_TAB_UNITx[Unit]));
}

/**
  * @brief  Get OPA gain selection
  * @param  OPAMPx OPAMP instance
  * @param  Unit This parameter can be one of the following values:
  *         @arg @ref DDL_OPAMP_UNIT_1
  *         @arg @ref DDL_OPAMP_UNIT_2
  * @retval  Can be one of the following values:
  *         @arg @ref DDL_OPAMP_SEL_GAIN_EXTERNAL
  *         @arg @ref DDL_OPAMP_SEL_GAIN_1
  *         @arg @ref DDL_OPAMP_SEL_GAIN_4
  *         @arg @ref DDL_OPAMP_SEL_GAIN_6
  *         @arg @ref DDL_OPAMP_SEL_GAIN_8
  *         @arg @ref DDL_OPAMP_SEL_GAIN_10
  *         @arg @ref DDL_OPAMP_SEL_GAIN_12
  *         @arg @ref DDL_OPAMP_SEL_GAIN_16
  */
__STATIC_INLINE uint32_t DDL_OPAMP_GetGain(OPAMP_TypeDef * OPAMPx, uint32_t Unit)
{
  return (READ_BIT(OPAMPx->OPAMPCR, (OPAMP_OPAMPCR_OPA1_SEL_GAIN << OFFSET_TAB_UNITx[Unit])) >> OFFSET_TAB_UNITx[Unit]);
}

/**
  * @brief  Enable OPA input control
  * @param  OPAMPx OPAMP instance
  * @param  Unit This parameter can be one of the following values:
  *         @arg @ref DDL_OPAMP_UNIT_1
  *         @arg @ref DDL_OPAMP_UNIT_2
  * @retval None
  */
__STATIC_INLINE void DDL_OPAMP_EnableInputControl(OPAMP_TypeDef * OPAMPx, uint32_t Unit)
{
  SET_BIT(OPAMPx->OPAMPCR, (OPAMP_OPAMPCR_OPA1_IN_CTRL << OFFSET_TAB_UNITx[Unit]));
}

/**
  * @brief  Disable OPA input control
  * @param  OPAMPx OPAMP instance
  * @param  Unit This parameter can be one of the following values:
  *         @arg @ref DDL_OPAMP_UNIT_1
  *         @arg @ref DDL_OPAMP_UNIT_2
  * @retval None
  */
__STATIC_INLINE void DDL_OPAMP_DisableInputControl(OPAMP_TypeDef * OPAMPx, uint32_t Unit)
{
  CLEAR_BIT(OPAMPx->OPAMPCR, (OPAMP_OPAMPCR_OPA1_IN_CTRL << OFFSET_TAB_UNITx[Unit]));
}

/**
  * @brief  Check if OPA input control is already enabled or not.
  * @param  OPAMPx OPAMP instance
  * @param  Unit This parameter can be one of the following values:
  *         @arg @ref DDL_OPAMP_UNIT_1
  *         @arg @ref DDL_OPAMP_UNIT_2
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_OPAMP_IsEnabledInputControl(OPAMP_TypeDef * OPAMPx, uint32_t Unit)
{
  return (READ_BIT(OPAMPx->OPAMPCR, (OPAMP_OPAMPCR_OPA1_IN_CTRL << OFFSET_TAB_UNITx[Unit])) == (OPAMP_OPAMPCR_OPA1_IN_CTRL << OFFSET_TAB_UNITx[Unit]));
}

/**
  * @brief  Enable OPA output control
  * @param  OPAMPx OPAMP instance
  * @param  Unit This parameter can be one of the following values:
  *         @arg @ref DDL_OPAMP_UNIT_1
  *         @arg @ref DDL_OPAMP_UNIT_2
  * @retval None
  */
__STATIC_INLINE void DDL_OPAMP_EnableOutputControl(OPAMP_TypeDef * OPAMPx, uint32_t Unit)
{
  SET_BIT(OPAMPx->OPAMPCR, (OPAMP_OPAMPCR_OPA1_OUT_CTRL << OFFSET_TAB_UNITx[Unit]));
}

/**
  * @brief  Disable OPA output control
  * @param  OPAMPx OPAMP instance
  * @param  Unit This parameter can be one of the following values:
  *         @arg @ref DDL_OPAMP_UNIT_1
  *         @arg @ref DDL_OPAMP_UNIT_2
  * @retval None
  */
__STATIC_INLINE void DDL_OPAMP_DisableOutputControl(OPAMP_TypeDef * OPAMPx, uint32_t Unit)
{
  CLEAR_BIT(OPAMPx->OPAMPCR, (OPAMP_OPAMPCR_OPA1_OUT_CTRL << OFFSET_TAB_UNITx[Unit]));
}

/**
  * @brief  Check if OPA output control is already enabled or not.
  * @param  OPAMPx OPAMP instance
  * @param  Unit This parameter can be one of the following values:
  *         @arg @ref DDL_OPAMP_UNIT_1
  *         @arg @ref DDL_OPAMP_UNIT_2
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_OPAMP_IsEnabledOutputControl(OPAMP_TypeDef * OPAMPx, uint32_t Unit)
{
  return (READ_BIT(OPAMPx->OPAMPCR, (OPAMP_OPAMPCR_OPA1_OUT_CTRL << OFFSET_TAB_UNITx[Unit])) == (OPAMP_OPAMPCR_OPA1_OUT_CTRL << OFFSET_TAB_UNITx[Unit]));
}

/**
  * @brief  Set OPA vcm
  * @param  OPAMPx OPAMP instance
  * @param  Vcm This parameter can be one of the following values:
  *         @arg @ref DDL_OPAMP_VCM_0
  *         @arg @ref DDL_OPAMP_VCM_VDDA_0_5
  *         @arg @ref DDL_OPAMP_VCM_VDDA_0_25
  *         @arg @ref DDL_OPAMP_VCM_VBG
  *         @arg @ref DDL_OPAMP_VCM_VBG_0_25
  * @retval None
  */
__STATIC_INLINE void DDL_OPAMP_SetVCM(OPAMP_TypeDef * OPAMPx, uint32_t Vcm)
{
  MODIFY_REG(OPAMPx->OPAMPCR, OPAMP_OPAMPCR_OPA_SEL_MUX, Vcm);
}

/**
  * @brief  Get OPA vcm
  * @param  OPAMPx OPAMP instance
  * @retval Can be one of the following values:
  *         @arg @ref DDL_OPAMP_VCM_0
  *         @arg @ref DDL_OPAMP_VCM_VDDA_0_5
  *         @arg @ref DDL_OPAMP_VCM_VDDA_0_25
  *         @arg @ref DDL_OPAMP_VCM_VBG
  *         @arg @ref DDL_OPAMP_VCM_VBG_0_25
  */
__STATIC_INLINE uint32_t DDL_OPAMP_GetVCM(OPAMP_TypeDef * OPAMPx)
{
  return (READ_BIT(OPAMPx->OPAMPCR, OPAMP_OPAMPCR_OPA_SEL_MUX));
}

#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup OPAMP_DDL_EF_Init Initialization and de-initialization functions
  * @{
  */
ErrorStatus DDL_OPAMP_Init(OPAMP_TypeDef *OPAMPx, DDL_OPAMP_InitTypeDef *OPAMP_InitStruct);
ErrorStatus DDL_OPAMP_DeInit(OPAMP_TypeDef *OPAMPx);
void        DDL_OPAMP_StructInit(DDL_OPAMP_InitTypeDef *OPAMP_InitStruct);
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

#endif /* OPAMP */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* G32F401_DDL_OPAMP_H */

