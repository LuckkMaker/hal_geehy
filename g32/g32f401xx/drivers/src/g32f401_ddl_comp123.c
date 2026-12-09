/**
  *
  * @file    g32f401_ddl_comp123.c
  * @brief   COMP123 DDL module driver.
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
#include "g32f401_ddl_comp123.h"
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

#if defined (COMP123)

/** @addtogroup COMP123_DDL
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/

/** @addtogroup COMP123_DDL_Private_Macros COMP123 Private Macros
  * @{
  */
#define IS_DDL_COMP123_UNIT(__VALUE__)                 \
  (((__VALUE__) == DDL_COMP123_UNIT_1) ||              \
   ((__VALUE__) == DDL_COMP123_UNIT_2) ||              \
   ((__VALUE__) == DDL_COMP123_UNIT_3))

#define IS_DDL_COMP123_COMMON_INPUT_PLUS(__VALUE__)            \
  (((__VALUE__) == DDL_COMP123_COMMON_INPUT_PLUS_EXTERNAL) ||  \
   ((__VALUE__) == DDL_COMP123_COMMON_INPUT_PLUS_INTERNAL))

#define IS_DDL_COMP123_INPUT_MINUS(__UNIT__, __VALUE__)                          \
  (((((__UNIT__) == DDL_COMP123_UNIT_1) &&                                       \
     (((__VALUE__) == DDL_COMP1_VN_PB0) || ((__VALUE__) == DDL_COMP1_VN_PB14))) || \
    (((__UNIT__) == DDL_COMP123_UNIT_2) &&                                       \
     (((__VALUE__) == DDL_COMP2_VN_PB1) || ((__VALUE__) == DDL_COMP2_VN_PB5)))  || \
    (((__UNIT__) == DDL_COMP123_UNIT_3) &&                                       \
     (((__VALUE__) == DDL_COMP3_VN_PB2) || ((__VALUE__) == DDL_COMP3_VN_PB6)))))

#define IS_DDL_COMP123_OUTPUT_POLARITY(__VALUE__)      \
  (((__VALUE__) == DDL_COMP123_POL_NONINVERTED) ||     \
   ((__VALUE__) == DDL_COMP123_POL_INVERTED))

#define IS_DDL_COMP123_HYS(__VALUE__)                  \
  (((__VALUE__) == DDL_COMP123_HYS_DISABLE) ||         \
   ((__VALUE__) == DDL_COMP123_HYS_20MV)    ||         \
   ((__VALUE__) == DDL_COMP123_HYS_40MV)    ||         \
   ((__VALUE__) == DDL_COMP123_HYS_80MV))

#define IS_DDL_COMP123_FILTER_CFG(__VALUE__)             \
  (((__VALUE__) == DDL_COMP123_FILTER_CLOCK_NUM_0)   ||  \
   ((__VALUE__) == DDL_COMP123_FILTER_CLOCK_NUM_2)   ||  \
   ((__VALUE__) == DDL_COMP123_FILTER_CLOCK_NUM_4)   ||  \
   ((__VALUE__) == DDL_COMP123_FILTER_CLOCK_NUM_8)   ||  \
   ((__VALUE__) == DDL_COMP123_FILTER_CLOCK_NUM_16)  ||  \
   ((__VALUE__) == DDL_COMP123_FILTER_CLOCK_NUM_32)  ||  \
   ((__VALUE__) == DDL_COMP123_FILTER_CLOCK_NUM_64)  ||  \
   ((__VALUE__) == DDL_COMP123_FILTER_CLOCK_NUM_128) ||  \
   ((__VALUE__) == DDL_COMP123_FILTER_CLOCK_NUM_256) ||  \
   ((__VALUE__) == DDL_COMP123_FILTER_CLOCK_NUM_512))

#define IS_DDL_COMP123_FILTER_PSC(__VALUE__)             \
  (((__VALUE__) == DDL_COMP123_FILTER_CLOCK_DIV_1)   ||  \
   ((__VALUE__) == DDL_COMP123_FILTER_CLOCK_DIV_2)   ||  \
   ((__VALUE__) == DDL_COMP123_FILTER_CLOCK_DIV_4)   ||  \
   ((__VALUE__) == DDL_COMP123_FILTER_CLOCK_DIV_8)   ||  \
   ((__VALUE__) == DDL_COMP123_FILTER_CLOCK_DIV_16)  ||  \
   ((__VALUE__) == DDL_COMP123_FILTER_CLOCK_DIV_32)  ||  \
   ((__VALUE__) == DDL_COMP123_FILTER_CLOCK_DIV_64)  ||  \
   ((__VALUE__) == DDL_COMP123_FILTER_CLOCK_DIV_128))

#define IS_DDL_COMP123_OUTPUT_IO(__VALUE__)              \
  (((__VALUE__) == DDL_COMP123_OUTPUT_IO_DISABLE) ||     \
   ((__VALUE__) == DDL_COMP123_OUTPUT_IO_ENABLE))

/**
  * @}
  */

/* Private function prototypes -----------------------------------------------*/

/* Exported functions --------------------------------------------------------*/
/** @addtogroup COMP123_DDL_Exported_Functions
  * @{
  */

/** @addtogroup COMP123_DDL_EF_Init
  * @{
  */

/**
  * @brief  De-initialize COMP123 by APB2 peripheral reset.
  * @note   Reset also clears LOCK. RCC write protect is handled inside.
  * @note   One APB2 reset bit resets COMP1/2/3 together.
  * @param  COMP123x COMP123 instance
  * @retval SUCCESS or ERROR
  */
ErrorStatus DDL_COMP123_DeInit(COMP123_TypeDef *COMP123x)
{
  ErrorStatus status = SUCCESS;
  ASSERT_PARAM(IS_COMP123_ALL_INSTANCE(COMP123x));

  DDL_RCC_REG_Unlock();

  if (COMP123x == COMP123)
  {
    DDL_APB2_GRP1_ForceReset(DDL_APB2_GRP1_PERIPH_COMP123);
    DDL_APB2_GRP1_ReleaseReset(DDL_APB2_GRP1_PERIPH_COMP123);
  }
  else
  {
    status = ERROR;
  }

  DDL_RCC_REG_Lock();
  return status;
}

/**
  * @brief  Initialize COMP123 common settings according to InitStruct.
  * @note   Must not be locked. If locked, call DDL_COMP123_UnLock() first,
  *         or use DeInit (peripheral reset) to clear LOCK.
  * @param  COMP123x_COMMON COMP123 common instance
  * @param  COMP123_CommonInitStruct pointer to @ref DDL_COMP123_CommonInitTypeDef
  * @retval SUCCESS or ERROR (locked)
  */
ErrorStatus DDL_COMP123_CommonInit(COMP123_TypeDef *COMP123x_COMMON, DDL_COMP123_CommonInitTypeDef *COMP123_CommonInitStruct)
{
  ErrorStatus status = SUCCESS;
  ASSERT_PARAM(IS_COMP123_COMMON_INSTANCE(COMP123x_COMMON));
  ASSERT_PARAM(IS_DDL_COMP123_COMMON_INPUT_PLUS(COMP123_CommonInitStruct->CommonInputPlus));

  if (__DDL_COMP123_IS_LOCKED_ALL_COMMON_INSTANCE(COMP123x_COMMON) == 0UL)
  {
    DDL_COMP123_SetCommonInputPlus(COMP123x_COMMON, COMP123_CommonInitStruct->CommonInputPlus);
  }
  else
  {
    status = ERROR;
  }
  return status;
}

/**
  * @brief  Set each field of COMP123_CommonInitStruct to default value.
  * @param  COMP123_CommonInitStruct pointer to @ref DDL_COMP123_CommonInitTypeDef
  */
void DDL_COMP123_CommonStructInit(DDL_COMP123_CommonInitTypeDef *COMP123_CommonInitStruct)
{
  COMP123_CommonInitStruct->CommonInputPlus = DDL_COMP123_COMMON_INPUT_PLUS_EXTERNAL;
}

/**
  * @brief  Initialize one COMP123 unit according to InitStruct.
  * @note   Must not be locked. If locked, call DDL_COMP123_UnLock() first,
  *         or use DeInit (peripheral reset) to clear LOCK.
  * @note   To disable the digital filter, FilterCFG must be
  *         DDL_COMP123_FILTER_CLOCK_NUM_0 and FilterPSC must be
  *         DDL_COMP123_FILTER_CLOCK_DIV_1 (CFG=0000 requires PSC=000).
  * @param  COMP123x COMP123 instance
  * @param  COMP123_InitStruct pointer to @ref DDL_COMP123_InitTypeDef
  * @retval SUCCESS or ERROR (locked)
  */
ErrorStatus DDL_COMP123_Init(COMP123_TypeDef *COMP123x, DDL_COMP123_InitTypeDef *COMP123_InitStruct)
{
  ErrorStatus status = SUCCESS;
  ASSERT_PARAM(IS_COMP123_ALL_INSTANCE(COMP123x));
  ASSERT_PARAM(IS_DDL_COMP123_UNIT(COMP123_InitStruct->Unit));
  ASSERT_PARAM(IS_DDL_COMP123_INPUT_MINUS(COMP123_InitStruct->Unit, COMP123_InitStruct->InputMinus));
  ASSERT_PARAM(IS_DDL_COMP123_OUTPUT_POLARITY(COMP123_InitStruct->OutputPol));
  ASSERT_PARAM(IS_DDL_COMP123_HYS(COMP123_InitStruct->HysN));
  ASSERT_PARAM(IS_DDL_COMP123_HYS(COMP123_InitStruct->HysP));
  ASSERT_PARAM(IS_DDL_COMP123_FILTER_CFG(COMP123_InitStruct->FilterCFG));
  ASSERT_PARAM(IS_DDL_COMP123_FILTER_PSC(COMP123_InitStruct->FilterPSC));
  ASSERT_PARAM(IS_DDL_COMP123_OUTPUT_IO(COMP123_InitStruct->OutputIO));

  if (DDL_COMP123_IsLocked(COMP123x, COMP123_InitStruct->Unit) == 0UL)
  {
    MODIFY_REG(COMP123x->CF[COMP123_InitStruct->Unit],
               COMP123_CF_VN_EN        |
               COMP123_CF_COMP_IO_SEL  |
               COMP123_CF_POL          |
               COMP123_CF_HYSTN        |
               COMP123_CF_HYSTP        |
               COMP123_CF_CFG          |
               COMP123_CF_PSC,
               COMP123_InitStruct->InputMinus                                   |
               COMP123_InitStruct->OutputIO                                     |
               COMP123_InitStruct->OutputPol                                    |
               (COMP123_InitStruct->HysN << COMP123_CF_HYSTN_Pos)               |
               (COMP123_InitStruct->HysP << COMP123_CF_HYSTP_Pos)               |
               COMP123_InitStruct->FilterCFG                                    |
               COMP123_InitStruct->FilterPSC);
  }
  else
  {
    status = ERROR;
  }
  return status;
}

/**
  * @brief  Set InitStruct fields to default values.
  * @param  COMP123_InitStruct pointer to @ref DDL_COMP123_InitTypeDef
  */
void DDL_COMP123_StructInit(DDL_COMP123_InitTypeDef *COMP123_InitStruct)
{
  COMP123_InitStruct->Unit       = DDL_COMP123_UNIT_1;
  COMP123_InitStruct->InputMinus = DDL_COMP1_VN_PB0;
  COMP123_InitStruct->OutputPol  = DDL_COMP123_POL_NONINVERTED;
  COMP123_InitStruct->FilterPSC  = DDL_COMP123_FILTER_CLOCK_DIV_1;
  COMP123_InitStruct->FilterCFG  = DDL_COMP123_FILTER_CLOCK_NUM_0;
  COMP123_InitStruct->HysP       = DDL_COMP123_HYS_80MV;
  COMP123_InitStruct->HysN       = DDL_COMP123_HYS_80MV;
  COMP123_InitStruct->OutputIO   = DDL_COMP123_OUTPUT_IO_DISABLE;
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

#endif /* COMP123 */

/**
  * @}
  */

#endif /* USE_FULL_DDL_DRIVER */
