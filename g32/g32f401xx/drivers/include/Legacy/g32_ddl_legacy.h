/**
  *
  * @file        g32_ddl_legacy.h
  * @brief       This file contains aliases definition for the DDL constants
  *              macros and functions maintained for legacy purpose.
  * @version     V1.0.1
  * @date        2026-11-25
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
 *  Copyright (C) 2026 Geehy Semiconductor
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file in
  * the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef G32_DDL_LEGACY_H
#define G32_DDL_LEGACY_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
/* Exported macro ------------------------------------------------------------*/
/* Exported functions --------------------------------------------------------*/

/** @defgroup DDL_ADC_Aliased_Defines ADC Aliased Defines maintained for legacy purpose
  * @{
  */
#define DDL_ADC_CHANNEL_VBG                     DDL_ADC_CHANNEL_VREFINT
#define DDL_ADC_CHANNEL_VSENSE                  DDL_ADC_CHANNEL_TEMPSENSOR
#define DDL_ADC_OVERMODE_KEEP                   DDL_ADC_OVERMODE_PRESERVED
#define DDL_ADC_OVERMODE_OVER                   DDL_ADC_OVERMODE_OVERWRITE

#define DDL_ADC_SetOverflowMode                 DDL_ADC_SetOverrunMode
#define DDL_ADC_GetOverflowMode                 DDL_ADC_GetOverrunMode

#define DDL_ADC_IsEnabled_DelayedConversionMode DDL_ADC_IsEnabledDelayedConversionMode
#define DDL_ADC_IsEnabled_AutoOffMode           DDL_ADC_IsEnabledAutoOffMode
/**
  * @}
  */

/** @defgroup DDL_BTMR_Aliased_Defines ADC Aliased Defines maintained for legacy purpose
  * @{
  */
#define DDL_BTMR_OC_SetActiveOutput             DDL_BTMR_CC_SetChannelAsOutput
#define DDL_BTMR_IC_SetActiveInput              DDL_BTMR_CC_SetChannelAsInput
/**
  * @}
  */

/** @defgroup DDL_CRC_Aliased_Defines CRC Aliased Defines maintained for legacy purpose
  * @{
  */
#define DDL_CRC_ResetData                       DDL_CRC_ResetCRCCalculationUnit
/**
  * @}
  */

/** @defgroup DDL_COMP0_Aliased_Defines COMP0 Aliased Defines maintained for legacy purpose
  * @{
  */
#define DDL_COMP0_SetVN                         DDL_COMP0_SetInputMinus
#define DDL_COMP0_GetVN                         DDL_COMP0_GetInputMinus
#define DDL_COMP0_SetVP                         DDL_COMP0_SetInputPlus
#define DDL_COMP0_GetVP                         DDL_COMP0_GetInputPlus
#define DDL_COMP0_IsEnabledLock                 DDL_COMP0_IsLocked
#define DDL_COMP0_EnableATMRBrk                 DDL_COMP0_EnableATMRBreak
#define DDL_COMP0_DisableATMRBrk                DDL_COMP0_DisableATMRBreak
#define DDL_COMP0_IsEnabledATMRBrk              DDL_COMP0_IsEnabledATMRBreak
/**
  * @}
  */

/** @defgroup DDL_COMP123_Aliased_Defines COMP123 Aliased Defines maintained for legacy purpose
  * @{
  */
#define DDL_COMP123_VP_SELECT_EXTERNAL          DDL_COMP123_COMMON_INPUT_PLUS_EXTERNAL
#define DDL_COMP123_VP_SELECT_INTERNAL          DDL_COMP123_COMMON_INPUT_PLUS_INTERNAL

#define DDL_COMP123_SetVN                       DDL_COMP123_SetInputMinus
#define DDL_COMP123_GetVN                       DDL_COMP123_GetInputMinus
#define DDL_COMP123_IsEnabledLock               DDL_COMP123_IsLocked
#define DDL_COMP123_SetVPSelectSignal           DDL_COMP123_SetCommonInputPlus
#define DDL_COMP123_GetVPSelectSignal           DDL_COMP123_GetCommonInputPlus
#define DDL_COMP123_EnableATMRBrk               DDL_COMP123_EnableATMRBreak
#define DDL_COMP123_DisableATMRBrk              DDL_COMP123_DisableATMRBreak
#define DDL_COMP123_IsEnabledATMRBrk            DDL_COMP123_IsEnabledATMRBreak
/**
  * @}
  */

/** @defgroup DDL_FLASH_Aliased_Defines FLASH Aliased Defines maintained for legacy purpose
  * @{
  */
#define DDL_FLASH_OB_IsEnabled_Write            DDL_FLASH_OB_IsEnabledWrite
/**
  * @}
  */

/** @defgroup DDL_PMU_Aliased_Defines PMU Aliased Defines maintained for legacy purpose
  * @{
  */
#define DDL_PMU_Unlock                          DDL_PMU_REG_Unlock
#define DDL_PMU_Lock                            DDL_PMU_REG_Lock
/**
  * @}
  */

/** @defgroup DDL_RCC_Aliased_Defines RCC Aliased Defines maintained for legacy purpose
  * @{
  */
#define DDL_RCC_RTC_CLKSOURCE_HSE               DDL_RCC_RTC_CLKSOURCE_HSE_DIV_32

#define DDL_RCC_Unlock                          DDL_RCC_REG_Unlock
#define DDL_RCC_Lock                            DDL_RCC_REG_Lock
#define DDL_RCC_REG_LockupRST_Enable            DDL_RCC_EnableLOCKUPRST
#define DDL_RCC_REG_LockupRST_Disable           DDL_RCC_DisableLOCKUPRST
#define DDL_RCC_PVDRST_Enable                   DDL_RCC_EnablePVDRST
#define DDL_RCC_PVDRST_Disable                  DDL_RCC_DisablePVDRST
#define DDL_RCC_OBLRST_Enable                   DDL_RCC_EnableOBLRST
#define DDL_RCC_OBLRST_Disable                  DDL_RCC_DisableOBLRST
#define DDL_RCC_IsActiveFlag_LockupRST          DDL_RCC_IsActiveFlag_LOCKUPRST
#define DDL_RCC_IsActiveFlag_RemapRST           DDL_RCC_IsActiveFlag_REMAPRST
/**
  * @}
  */

  #ifdef __cplusplus
}
#endif

#endif /* G32_DDL_LEGACY_H */
