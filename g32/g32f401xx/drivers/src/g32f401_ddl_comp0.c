/**
  *
  * @file    g32f401_ddl_comp0.c
  * @brief   COMP0 DDL module driver.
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
#include "g32f401_ddl_comp0.h"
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

#if defined (COMP0)

/** @addtogroup COMP0_DDL
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/

/** @addtogroup COMP0_DDL_Private_Macros COMP0 Private Macros
  * @{
  */
#define IS_DDL_COMP0_INPUT_PLUS(__VALUE__)       \
  (((__VALUE__) == DDL_COMP0_VP_PB4)  ||         \
   ((__VALUE__) == DDL_COMP0_VP_PB13) ||         \
   ((__VALUE__) == DDL_COMP0_VP_BG_2) ||         \
   ((__VALUE__) == DDL_COMP0_VP_BG_4))

#define IS_DDL_COMP0_INPUT_MINUS(__VALUE__)      \
  (((__VALUE__) == DDL_COMP0_VN_PB3)      ||     \
   ((__VALUE__) == DDL_COMP0_VN_PA9)      ||     \
   ((__VALUE__) == DDL_COMP0_VN_PGA0_OUT) ||     \
   ((__VALUE__) == DDL_COMP0_VN_PGA1_OUT))

#define IS_DDL_COMP0_OUTPUT_POLARITY(__VALUE__)  \
  (((__VALUE__) == DDL_COMP0_POL_NONINVERTED) || \
   ((__VALUE__) == DDL_COMP0_POL_INVERTED))

#define IS_DDL_COMP0_HYS(__VALUE__)              \
  (((__VALUE__) == DDL_COMP0_HYS_DISABLE) ||     \
   ((__VALUE__) == DDL_COMP0_HYS_20MV)    ||     \
   ((__VALUE__) == DDL_COMP0_HYS_40MV)    ||     \
   ((__VALUE__) == DDL_COMP0_HYS_80MV))

#define IS_DDL_COMP0_FILTER_CFG(__VALUE__)             \
  (((__VALUE__) == DDL_COMP0_FILTER_CLOCK_NUM_0)   ||  \
   ((__VALUE__) == DDL_COMP0_FILTER_CLOCK_NUM_2)   ||  \
   ((__VALUE__) == DDL_COMP0_FILTER_CLOCK_NUM_4)   ||  \
   ((__VALUE__) == DDL_COMP0_FILTER_CLOCK_NUM_8)   ||  \
   ((__VALUE__) == DDL_COMP0_FILTER_CLOCK_NUM_16)  ||  \
   ((__VALUE__) == DDL_COMP0_FILTER_CLOCK_NUM_32)  ||  \
   ((__VALUE__) == DDL_COMP0_FILTER_CLOCK_NUM_64)  ||  \
   ((__VALUE__) == DDL_COMP0_FILTER_CLOCK_NUM_128) ||  \
   ((__VALUE__) == DDL_COMP0_FILTER_CLOCK_NUM_256) ||  \
   ((__VALUE__) == DDL_COMP0_FILTER_CLOCK_NUM_512))

#define IS_DDL_COMP0_FILTER_PSC(__VALUE__)             \
  (((__VALUE__) == DDL_COMP0_FILTER_CLOCK_DIV_1)   ||  \
   ((__VALUE__) == DDL_COMP0_FILTER_CLOCK_DIV_2)   ||  \
   ((__VALUE__) == DDL_COMP0_FILTER_CLOCK_DIV_4)   ||  \
   ((__VALUE__) == DDL_COMP0_FILTER_CLOCK_DIV_8)   ||  \
   ((__VALUE__) == DDL_COMP0_FILTER_CLOCK_DIV_16)  ||  \
   ((__VALUE__) == DDL_COMP0_FILTER_CLOCK_DIV_32)  ||  \
   ((__VALUE__) == DDL_COMP0_FILTER_CLOCK_DIV_64)  ||  \
   ((__VALUE__) == DDL_COMP0_FILTER_CLOCK_DIV_128))

#define IS_DDL_COMP0_OUTPUT_IO(__VALUE__)              \
  (((__VALUE__) == DDL_COMP0_OUTPUT_IO_DISABLE) ||     \
   ((__VALUE__) == DDL_COMP0_OUTPUT_IO_ENABLE))

/**
  * @}
  */

/* Private function prototypes -----------------------------------------------*/

/* Exported functions --------------------------------------------------------*/
/** @addtogroup COMP0_DDL_Exported_Functions
  * @{
  */

/** @addtogroup COMP0_DDL_EF_Init
  * @{
  */

/**
  * @brief  De-initialize COMP0 by APB2 peripheral reset.
  * @note   Reset also clears LOCK. RCC write protect is handled inside.
  * @param  COMP0x COMP0 instance
  * @retval SUCCESS or ERROR
  */
ErrorStatus DDL_COMP0_DeInit(COMP0_TypeDef *COMP0x)
{
  ErrorStatus status = SUCCESS;
  ASSERT_PARAM(IS_COMP0_ALL_INSTANCE(COMP0x));

  DDL_RCC_REG_Unlock();

  if (COMP0x == COMP0)
  {
    DDL_APB2_GRP1_ForceReset(DDL_APB2_GRP1_PERIPH_COMP0);
    DDL_APB2_GRP1_ReleaseReset(DDL_APB2_GRP1_PERIPH_COMP0);
  }
  else
  {
    status = ERROR;
  }

  DDL_RCC_REG_Lock();
  return status;
}

/**
  * @brief  Initialize COMP0 according to InitStruct.
  * @note   Must not be locked. If locked, call DDL_COMP0_UnLock() first,
  *         or use DeInit (peripheral reset) to clear LOCK.
  * @note   To disable the digital filter, FilterCFG must be
  *         DDL_COMP0_FILTER_CLOCK_NUM_0 and FilterPSC must be
  *         DDL_COMP0_FILTER_CLOCK_DIV_1 (CFG=0000 requires PSC=000).
  * @param  COMP0x COMP0 instance
  * @param  COMP0_InitStruct pointer to @ref DDL_COMP0_InitTypeDef
  * @retval SUCCESS or ERROR (locked)
  */
ErrorStatus DDL_COMP0_Init(COMP0_TypeDef *COMP0x, DDL_COMP0_InitTypeDef *COMP0_InitStruct)
{
  ErrorStatus status = SUCCESS;
  ASSERT_PARAM(IS_COMP0_ALL_INSTANCE(COMP0x));
  ASSERT_PARAM(IS_DDL_COMP0_INPUT_PLUS(COMP0_InitStruct->InputPlus));
  ASSERT_PARAM(IS_DDL_COMP0_INPUT_MINUS(COMP0_InitStruct->InputMinus));
  ASSERT_PARAM(IS_DDL_COMP0_OUTPUT_POLARITY(COMP0_InitStruct->OutputPol));
  ASSERT_PARAM(IS_DDL_COMP0_HYS(COMP0_InitStruct->HysN));
  ASSERT_PARAM(IS_DDL_COMP0_HYS(COMP0_InitStruct->HysP));
  ASSERT_PARAM(IS_DDL_COMP0_FILTER_CFG(COMP0_InitStruct->FilterCFG));
  ASSERT_PARAM(IS_DDL_COMP0_FILTER_PSC(COMP0_InitStruct->FilterPSC));
  ASSERT_PARAM(IS_DDL_COMP0_OUTPUT_IO(COMP0_InitStruct->OutputIO));

  if (DDL_COMP0_IsLocked(COMP0x) == 0UL)
  {
    MODIFY_REG(COMP0x->CF,
               COMP0_CF_VN_EN          |
               COMP0_CF_VP_EN          |
               COMP0_CF_COMP0_IO_SEL   |
               COMP0_CF_POL            |
               COMP0_CF_HYSTN          |
               COMP0_CF_HYSTP          |
               COMP0_CF_CFG            |
               COMP0_CF_PSC,
               COMP0_InitStruct->InputMinus                                      |
               COMP0_InitStruct->InputPlus                                       |
               COMP0_InitStruct->OutputIO                                        |
               COMP0_InitStruct->OutputPol                                       |
               (COMP0_InitStruct->HysN << COMP0_CF_HYSTN_Pos)                    |
               (COMP0_InitStruct->HysP << COMP0_CF_HYSTP_Pos)                    |
               COMP0_InitStruct->FilterCFG                                       |
               COMP0_InitStruct->FilterPSC);
  }
  else
  {
    status = ERROR;
  }
  return status;
}

/**
  * @brief  Set InitStruct fields to default values.
  * @param  COMP0_InitStruct pointer to @ref DDL_COMP0_InitTypeDef
  */
void DDL_COMP0_StructInit(DDL_COMP0_InitTypeDef *COMP0_InitStruct)
{
  COMP0_InitStruct->InputPlus          = DDL_COMP0_VP_PB4;
  COMP0_InitStruct->InputMinus         = DDL_COMP0_VN_PB3;
  COMP0_InitStruct->OutputPol          = DDL_COMP0_POL_NONINVERTED;
  COMP0_InitStruct->FilterPSC          = DDL_COMP0_FILTER_CLOCK_DIV_1;
  COMP0_InitStruct->FilterCFG          = DDL_COMP0_FILTER_CLOCK_NUM_0;
  COMP0_InitStruct->HysP               = DDL_COMP0_HYS_80MV;
  COMP0_InitStruct->HysN               = DDL_COMP0_HYS_80MV;
  COMP0_InitStruct->OutputIO           = DDL_COMP0_OUTPUT_IO_DISABLE;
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

#endif /* COMP0 */

/**
  * @}
  */

#endif /* USE_FULL_DDL_DRIVER */
