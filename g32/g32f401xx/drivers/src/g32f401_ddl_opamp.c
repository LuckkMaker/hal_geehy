/**
  *
  * @file    g32f401_ddl_opamp.c
  * @brief   OPAMP DDL module driver.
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
#include "g32f401_ddl_opamp.h"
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

#if defined(OPAMP)

/** @addtogroup OPAMP_DDL
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/** @addtogroup OPAMP_DDL_Private_Macros OPAMP Private Macros
  * @{
  */
#define IS_DDL_OPAMP_UNIT(__VALUE__)              \
  (((__VALUE__) == DDL_OPAMP_UNIT_1) ||           \
   ((__VALUE__) == DDL_OPAMP_UNIT_2))

#define IS_DDL_OPAMP_GAINSELECT(__VALUE__)                 \
  (((__VALUE__) == DDL_OPAMP_SEL_GAIN_EXTERNAL) ||         \
   ((__VALUE__) == DDL_OPAMP_SEL_GAIN_1)        ||         \
   ((__VALUE__) == DDL_OPAMP_SEL_GAIN_4)        ||         \
   ((__VALUE__) == DDL_OPAMP_SEL_GAIN_6)        ||         \
   ((__VALUE__) == DDL_OPAMP_SEL_GAIN_8)        ||         \
   ((__VALUE__) == DDL_OPAMP_SEL_GAIN_10)       ||         \
   ((__VALUE__) == DDL_OPAMP_SEL_GAIN_12)       ||         \
   ((__VALUE__) == DDL_OPAMP_SEL_GAIN_16))

#define IS_DDL_OPAMP_INPUTCONTROL(__VALUE__)      \
  (((__VALUE__) == DDL_OPAMP_INCTRL_DISABLE) ||   \
   ((__VALUE__) == DDL_OPAMP_INCTRL_ENABLE))

#define IS_DDL_OPAMP_OUTPUTCONTROL(__VALUE__)     \
  (((__VALUE__) == DDL_OPAMP_OUTCTRL_DISABLE) ||  \
   ((__VALUE__) == DDL_OPAMP_OUTCTRL_ENABLE))

#define IS_DDL_OPAMP_VCMSELECT(__VALUE__)          \
  (((__VALUE__) == DDL_OPAMP_VCM_0)        ||      \
   ((__VALUE__) == DDL_OPAMP_VCM_VDDA_0_5) ||      \
   ((__VALUE__) == DDL_OPAMP_VCM_VDDA_0_25)||      \
   ((__VALUE__) == DDL_OPAMP_VCM_VBG)      ||      \
   ((__VALUE__) == DDL_OPAMP_VCM_VBG_0_25))
/**
  * @}
  */

/* Private function prototypes -----------------------------------------------*/
/* Exported functions --------------------------------------------------------*/
/** @addtogroup OPAMP_DDL_Exported_Functions
  * @{
  */

/** @addtogroup OPAMP_DDL_EF_Init
  * @{
  */

/**
  * @brief  De-initialize OPAMP by APB2 peripheral reset.
  * @param  OPAMPx OPAMP instance
  * @retval SUCCESS or ERROR
  */
ErrorStatus DDL_OPAMP_DeInit(OPAMP_TypeDef *OPAMPx)
{
  ErrorStatus status = SUCCESS;

  ASSERT_PARAM(IS_OPAMP_ALL_INSTANCE(OPAMPx));

  DDL_RCC_REG_Unlock();

  if (OPAMPx == OPAMP)
  {
    DDL_APB2_GRP1_ForceReset(DDL_APB2_GRP1_PERIPH_OPAMP);
    DDL_APB2_GRP1_ReleaseReset(DDL_APB2_GRP1_PERIPH_OPAMP);
  }
  else
  {
    status = ERROR;
  }

  DDL_RCC_REG_Lock();
  return status;
}

/**
  * @brief  Initialize OPAMP according to InitStruct.
  * @note   Does not set EN bit; call @ref DDL_OPAMP_Enable() afterwards if needed.
  * @note   VCMSelect is shared by UNIT_1 and UNIT_2.
  * @param  OPAMPx OPAMP instance
  * @param  OPAMP_InitStruct pointer to @ref DDL_OPAMP_InitTypeDef
  * @retval SUCCESS
  */
ErrorStatus DDL_OPAMP_Init(OPAMP_TypeDef *OPAMPx, DDL_OPAMP_InitTypeDef *OPAMP_InitStruct)
{
  uint32_t offset;

  ASSERT_PARAM(IS_OPAMP_ALL_INSTANCE(OPAMPx));
  ASSERT_PARAM(IS_DDL_OPAMP_UNIT(OPAMP_InitStruct->Unit));
  ASSERT_PARAM(IS_DDL_OPAMP_GAINSELECT(OPAMP_InitStruct->GainSelect));
  ASSERT_PARAM(IS_DDL_OPAMP_INPUTCONTROL(OPAMP_InitStruct->InputControl));
  ASSERT_PARAM(IS_DDL_OPAMP_OUTPUTCONTROL(OPAMP_InitStruct->OutputControl));
  ASSERT_PARAM(IS_DDL_OPAMP_VCMSELECT(OPAMP_InitStruct->VCMSelect));

  offset = OFFSET_TAB_UNITx[OPAMP_InitStruct->Unit];

  MODIFY_REG(OPAMPx->OPAMPCR,
             ((OPAMP_OPAMPCR_OPA1_SEL_GAIN | OPAMP_OPAMPCR_OPA1_IN_CTRL | OPAMP_OPAMPCR_OPA1_OUT_CTRL) << offset) |
             OPAMP_OPAMPCR_OPA_SEL_MUX,
             ((OPAMP_InitStruct->GainSelect | OPAMP_InitStruct->InputControl | OPAMP_InitStruct->OutputControl) << offset) |
             OPAMP_InitStruct->VCMSelect);

  return SUCCESS;
}

/**
  * @brief  Set InitStruct fields to default values.
  * @param  OPAMP_InitStruct pointer to @ref DDL_OPAMP_InitTypeDef
  */
void DDL_OPAMP_StructInit(DDL_OPAMP_InitTypeDef *OPAMP_InitStruct)
{
  OPAMP_InitStruct->Unit          = DDL_OPAMP_UNIT_1;
  OPAMP_InitStruct->GainSelect    = DDL_OPAMP_SEL_GAIN_8;
  OPAMP_InitStruct->InputControl  = DDL_OPAMP_INCTRL_DISABLE;
  OPAMP_InitStruct->OutputControl = DDL_OPAMP_OUTCTRL_DISABLE;
  OPAMP_InitStruct->VCMSelect     = DDL_OPAMP_VCM_VDDA_0_5;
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

#endif /* OPAMP */

/**
  * @}
  */

#endif /* USE_FULL_DDL_DRIVER */
