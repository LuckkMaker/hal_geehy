/**
  *
  * @file    g32f401_ddl_pmu.c
  * @brief   PMU DDL module driver.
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
#include "g32f401_ddl_pmu.h"
#include "g32f401_ddl_bus.h"
#include "g32f401_ddl_rcc.h"

#ifdef  USE_FULL_ASSERT
#include "g32_assert.h"
#else
#define ASSERT_PARAM(_PARAM_) ((void)0U)
#endif /* USE_FULL_ASSERT */

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined (PMU)

/** @addtogroup PMU_DDL
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/** @addtogroup PMU_DDL_Private_Macros PMU Private Macros
  * @{
  */
#define IS_DDL_PMU_REGULATOR(REGULATOR) (((REGULATOR) == DDL_PMU_MODE_STOP_MAINREGU) || \
                                         ((REGULATOR) == DDL_PMU_MODE_STOP_LPREGU))

#define IS_DDL_PMU_SLEEP_ENTRY(ENTRY)   (((ENTRY) == DDL_PMU_SLEEPENTRY_WFI) || \
                                         ((ENTRY) == DDL_PMU_SLEEPENTRY_WFE))

#define IS_DDL_PMU_STOP_ENTRY(ENTRY)    (((ENTRY) == DDL_PMU_STOPENTRY_WFI) || \
                                         ((ENTRY) == DDL_PMU_STOPENTRY_WFE))
/**
  * @}
  */

/* Private function prototypes -----------------------------------------------*/

/*  Exported functions --------------------------------------------------------*/
/** @addtogroup PMU_DDL_Exported_Functions
  * @{
  */

/** @addtogroup PMU_DDL_EF_Init
  * @{
  */

/**
  * @brief  De-initialize the PMU registers to their default reset values.
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: PMU registers are de-initialized
  *          - ERROR:   not applicable
  */
ErrorStatus DDL_PMU_DeInit(void)
{
  DDL_RCC_REG_Unlock();

  /* Force reset of PMU clock */
  DDL_APB1_GRP1_ForceReset(DDL_APB1_GRP1_PERIPH_PMU);

  /* Release reset of PMU clock */
  DDL_APB1_GRP1_ReleaseReset(DDL_APB1_GRP1_PERIPH_PMU);

  DDL_RCC_REG_Lock();

  return SUCCESS;
}

/**
  * @}
  */

/** @addtogroup PMU_DDL_EF_Control Low-power mode control
  * @{
  */

/**
  * @brief Enters Sleep mode.
  * @param SLEEPEntry Specifies if SLEEP mode in entered with WFI or WFE instruction.
  *          This parameter can be one of the following values:
  *            @arg DDL_PMU_SLEEPENTRY_WFI: enter SLEEP mode with WFI instruction
  *            @arg DDL_PMU_SLEEPENTRY_WFE: enter SLEEP mode with WFE instruction
  * @retval None
  */
void DDL_PMU_EnterSLEEPMode(uint8_t SLEEPEntry)
{
  /* Check the parameters */
  ASSERT_PARAM(IS_DDL_PMU_SLEEP_ENTRY(SLEEPEntry));

  /* Clear SLEEPDEEP bit of Cortex System Control Register */
  CLEAR_BIT(SCB->SCR, ((uint32_t)SCB_SCR_SLEEPDEEP_Msk));

  /* Select SLEEP mode entry -------------------------------------------------*/
  if(SLEEPEntry == DDL_PMU_SLEEPENTRY_WFI)
  {
    /* Request Wait For Interrupt */
    __WFI();
  }
  else
  {
    /* Request Wait For Event */
    __SEV();
    __WFE();
    __WFE();
  }
}

/**
  * @brief Enters Stop mode.
  * @param Regulator Specifies the regulator state in Stop mode.
  *          This parameter can be one of the following values:
  *            @arg DDL_PMU_MODE_STOP_MAINREGU: Stop mode with regulator ON
  *            @arg DDL_PMU_MODE_STOP_LPREGU: Stop mode with low power regulator ON
  * @param STOPEntry Specifies if Stop mode in entered with WFI or WFE instruction.
  *          This parameter can be one of the following values:
  *            @arg DDL_PMU_STOPENTRY_WFI: Enter Stop mode with WFI instruction
  *            @arg DDL_PMU_STOPENTRY_WFE: Enter Stop mode with WFE instruction
  * @retval None
  */
void DDL_PMU_EnterSTOPMode(uint32_t Regulator, uint8_t STOPEntry)
{
  /* Check the parameters */
  ASSERT_PARAM(IS_DDL_PMU_REGULATOR(Regulator));
  ASSERT_PARAM(IS_DDL_PMU_STOP_ENTRY(STOPEntry));

  /* Select the regulator state in Stop mode: Set PDDS and LPDS bits according to PMU_Regulator value */
  MODIFY_REG(PMU->CTRL, (PMU_CTRL_PDDSCFG | PMU_CTRL_LPDSCFG), Regulator);

  /* Set SLEEPDEEP bit of Cortex System Control Register */
  SET_BIT(SCB->SCR, ((uint32_t)SCB_SCR_SLEEPDEEP_Msk));

  /* Select Stop mode entry --------------------------------------------------*/
  if(STOPEntry == DDL_PMU_STOPENTRY_WFI)
  {
    /* Request Wait For Interrupt */
    __WFI();
  }
  else
  {
    /* Request Wait For Event */
    __SEV();
    __WFE();
    __WFE();
  }
  /* Reset SLEEPDEEP bit of Cortex System Control Register */
  CLEAR_BIT(SCB->SCR, ((uint32_t)SCB_SCR_SLEEPDEEP_Msk));
}

/**
  * @brief Enters Standby mode.
  * @retval None
  */
void DDL_PMU_EnterSTANDBYMode(void)
{
  /* Select Standby mode */
  SET_BIT(PMU->CTRL, PMU_CTRL_PDDSCFG);

  /* Set SLEEPDEEP bit of Cortex System Control Register */
  SET_BIT(SCB->SCR, ((uint32_t)SCB_SCR_SLEEPDEEP_Msk));

  /* This option is used to ensure that store operations are completed */
#if defined ( __CC_ARM)
  __force_stores();
#endif
  /* Request Wait For Interrupt */
  __WFI();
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

#endif /* defined (PMU) */

/**
  * @}
  */

#endif /* USE_FULL_DDL_DRIVER */
