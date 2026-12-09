/**
  *
  * @file    g32f401_ddl_syscfg.h
  * @brief   Header file of SYSCFG DDL module.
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
#ifndef G32F401_DDL_SYSCFG_H
#define G32F401_DDL_SYSCFG_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "g32f4xx.h"
#include "Legacy/g32_ddl_legacy.h"

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined(SYSCFG)

/** @defgroup SYSCFG_DDL SYSCFG
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
/* Exported macro ------------------------------------------------------------*/
/** @defgroup SYSCFG_DDL_Exported_Macros SYSCFG Exported Macros
  * @{
  */

/** @defgroup SYSCFG_DDL_EC_REMAP_KEY Remap Key
  * @{
  */
#define DDL_SYSCFG_REMAP_KEY1                         (0x55AA0000UL)
#define DDL_SYSCFG_REMAP_KEY2                         (0x0000AA00UL)
#define DDL_SYSCFG_REMAP_KEY_ALL                      (DDL_SYSCFG_REMAP_KEY1 | DDL_SYSCFG_REMAP_KEY2)
/**
  * @}
  */

/** @defgroup SYSCFG_DDL_EC_MEM_REMAP Memory Mapping
  * @{
  */
#define DDL_SYSCFG_REMAP_ROM                          (0x00000000UL)
#define DDL_SYSCFG_REMAP_FLASH                        (SYSCFG_CFG1_REMAP_IM)
/**
  * @}
  */

/** @defgroup SYSCFG_DDL_EC_EINT_PORT SYSCFG EINT PORT
  * @{
  */
#define DDL_SYSCFG_EINT_PORTA                         (uint32_t)0x000  /*!< EINT PORT A                        */
#define DDL_SYSCFG_EINT_PORTB                         (uint32_t)0x001  /*!< EINT PORT B                        */
#define DDL_SYSCFG_EINT_PORTC                         (uint32_t)0x002  /*!< EINT PORT C                        */
#define DDL_SYSCFG_EINT_PORTD                         (uint32_t)0x003  /*!< EINT PORT D                        */
/**
  * @}
  */


/** @defgroup SYSCFG_DDL_EC_EINT_LINE SYSCFG EINT LINE
  * @{
  */
#define DDL_SYSCFG_EINT_LINE0                         (uint32_t)(0x000FU << 16 | 0)  /*!< EINT_POSITION_0  | EINTCFG[0] */
#define DDL_SYSCFG_EINT_LINE1                         (uint32_t)(0x00F0U << 16 | 0)  /*!< EINT_POSITION_4  | EINTCFG[0] */
#define DDL_SYSCFG_EINT_LINE2                         (uint32_t)(0x0F00U << 16 | 0)  /*!< EINT_POSITION_8  | EINTCFG[0] */
#define DDL_SYSCFG_EINT_LINE3                         (uint32_t)(0xF000U << 16 | 0)  /*!< EINT_POSITION_12 | EINTCFG[0] */
#define DDL_SYSCFG_EINT_LINE4                         (uint32_t)(0x000FU << 16 | 1)  /*!< EINT_POSITION_0  | EINTCFG[1] */
#define DDL_SYSCFG_EINT_LINE5                         (uint32_t)(0x00F0U << 16 | 1)  /*!< EINT_POSITION_4  | EINTCFG[1] */
#define DDL_SYSCFG_EINT_LINE6                         (uint32_t)(0x0F00U << 16 | 1)  /*!< EINT_POSITION_8  | EINTCFG[1] */
#define DDL_SYSCFG_EINT_LINE7                         (uint32_t)(0xF000U << 16 | 1)  /*!< EINT_POSITION_12 | EINTCFG[1] */
#define DDL_SYSCFG_EINT_LINE8                         (uint32_t)(0x000FU << 16 | 2)  /*!< EINT_POSITION_0  | EINTCFG[2] */
#define DDL_SYSCFG_EINT_LINE9                         (uint32_t)(0x00F0U << 16 | 2)  /*!< EINT_POSITION_4  | EINTCFG[2] */
#define DDL_SYSCFG_EINT_LINE10                        (uint32_t)(0x0F00U << 16 | 2)  /*!< EINT_POSITION_8  | EINTCFG[2] */
#define DDL_SYSCFG_EINT_LINE11                        (uint32_t)(0xF000U << 16 | 2)  /*!< EINT_POSITION_12 | EINTCFG[2] */
#define DDL_SYSCFG_EINT_LINE12                        (uint32_t)(0x000FU << 16 | 3)  /*!< EINT_POSITION_0  | EINTCFG[3] */
#define DDL_SYSCFG_EINT_LINE13                        (uint32_t)(0x00F0U << 16 | 3)  /*!< EINT_POSITION_4  | EINTCFG[3] */
#define DDL_SYSCFG_EINT_LINE14                        (uint32_t)(0x0F00U << 16 | 3)  /*!< EINT_POSITION_8  | EINTCFG[3] */
#define DDL_SYSCFG_EINT_LINE15                        (uint32_t)(0xF000U << 16 | 3)  /*!< EINT_POSITION_12 | EINTCFG[3] */
/**
  * @}
  */


/** @defgroup SYSCFG_DDL_EC_APB1_GRP1_STOP_IP DBGMCU APB1 GRP1 STOP IP
  * @{
  */

#define DDL_SYSCFG_APB1_GRP1_GTMR0_STOP               SYSCFG_DBGMCU2_GTMR0_STS               /*!< GTMR0 counter stopped when core is halted */
#define DDL_SYSCFG_APB1_GRP1_GTMR1_STOP               SYSCFG_DBGMCU2_GTMR1_STS               /*!< GTMR1 counter stopped when core is halted */
#define DDL_SYSCFG_APB1_GRP1_GTMR2_STOP               SYSCFG_DBGMCU2_GTMR2_STS               /*!< GTMR2 counter stopped when core is halted */
#define DDL_SYSCFG_APB1_GRP1_GTMR3_STOP               SYSCFG_DBGMCU2_GTMR3_STS               /*!< GTMR3 counter stopped when core is halted */
#define DDL_SYSCFG_APB1_GRP1_BTMR0_STOP               SYSCFG_DBGMCU2_BTMR0_STS               /*!< BTMR0 counter stopped when core is halted */
#define DDL_SYSCFG_APB1_GRP1_BTMR1_STOP               SYSCFG_DBGMCU2_BTMR1_STS               /*!< BTMR1 counter stopped when core is halted */
#define DDL_SYSCFG_APB1_GRP1_WWDT_STOP                SYSCFG_DBGMCU2_WWDT_STS                /*!< Debug Window Watchdog stopped when Core is halted */
#define DDL_SYSCFG_APB1_GRP1_IWDT_STOP                SYSCFG_DBGMCU2_IWDT_STS                /*!< Debug Independent Watchdog stopped when Core is halted */
#define DDL_SYSCFG_APB1_GRP1_I2C0_SMBUS_TIMEOUT_STOP  SYSCFG_DBGMCU2_I2C0_SMBUS_TIMEOUT_STS  /*!< I2C0 SMBUS timeout mode stopped when Core is halted */
#define DDL_SYSCFG_APB1_GRP1_I2C1_SMBUS_TIMEOUT_STOP  SYSCFG_DBGMCU2_I2C1_SMBUS_TIMEOUT_STS  /*!< I2C1 SMBUS timeout mode stopped when Core is halted */
#define DDL_SYSCFG_APB1_GRP1_CAN_STOP                 SYSCFG_DBGMCU2_CAN_STS                 /*!< CAN debug stopped when Core is halted  */

/**
  * @}
  */

/** @defgroup SYSCFG_DDL_EC_APB2_GRP1_STOP_IP DBGMCU APB2 GRP1 STOP IP
  * @{
  */

#define DDL_SYSCFG_APB2_GRP1_ATMR_STOP                SYSCFG_DBGMCU2_ATMR_STS  /*!< ATMR counter stopped when core is halted */

/**
  * @}
  */

/** @defgroup SYSCFG_DDL_EC_APB2_ATMR_CH ATMR channel configuration
  * @{
  */
#define DDL_SYSCFG_ATMR_CH_PA10                       0U
#define DDL_SYSCFG_ATMR_CH_PA11                       4U
#define DDL_SYSCFG_ATMR_CH_PA12                       8U
#define DDL_SYSCFG_ATMR_CH_PA13                       12U
#define DDL_SYSCFG_ATMR_CH_PA14                       16U
#define DDL_SYSCFG_ATMR_CH_PA15                       20U
#define DDL_SYSCFG_ATMR_CH0                           0U
#define DDL_SYSCFG_ATMR_CH1                           1U
#define DDL_SYSCFG_ATMR_CH2                           2U
#define DDL_SYSCFG_ATMR_CH0N                          3U
#define DDL_SYSCFG_ATMR_CH1N                          4U
#define DDL_SYSCFG_ATMR_CH2N                          5U
/**
  * @}
  */

/** @defgroup SYSCFG_DDL_EC_RTC_OUT RTC_OUT AFIO selection
  * @{
  */
#define DDL_SYSCFG_RTC_OUT_AFIO_NONE                  (0x00000000UL)
#define DDL_SYSCFG_RTC_OUT_AFIO_PA0                   (SYSCFG_CFG2_RTCO_0)
#define DDL_SYSCFG_RTC_OUT_AFIO_PD15                  (SYSCFG_CFG2_RTCO_1)
/**
  * @}
  */


/** @defgroup SYSCFG_DDL_EC_VOUT_SEL Select Output Voltage Level
  * @{
  */
#define DDL_SYSCFG_VOUT_SEL_LV0                       (0x00000000UL)
#define DDL_SYSCFG_VOUT_SEL_LV1                       (SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_0)
#define DDL_SYSCFG_VOUT_SEL_LV2                       (SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_1)
#define DDL_SYSCFG_VOUT_SEL_LV3                       (SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_1 | SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_0)
#define DDL_SYSCFG_VOUT_SEL_LV4                       (SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_2)
#define DDL_SYSCFG_VOUT_SEL_LV5                       (SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_2 | SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_0)
#define DDL_SYSCFG_VOUT_SEL_LV6                       (SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_2 | SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC_1)
#define DDL_SYSCFG_VOUT_SEL_LV7                       (SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC)
/**
  * @}
  */


/** @defgroup SYSCFG_DDL_EC_ANALOG_CHANNEL_CONTROL Analog Channel Control
  * @{
  */
#define DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PB0        SYSCFG_IO_SWITCH_CTRL_ANA_PB0_ADC_ENN_LV
#define DDL_SYSCFG_ANALOG_CONTROL_COMP1_WITH_PB0      SYSCFG_IO_SWITCH_CTRL_ANA_PB0_COMP1_ENN_LV
#define DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PB1        SYSCFG_IO_SWITCH_CTRL_ANA_PB1_ADC_ENN_LV
#define DDL_SYSCFG_ANALOG_CONTROL_COMP2_WITH_PB1      SYSCFG_IO_SWITCH_CTRL_ANA_PB1_COMP2_ENN_LV
#define DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PB2        SYSCFG_IO_SWITCH_CTRL_ANA_PB2_ADC_ENN_LV
#define DDL_SYSCFG_ANALOG_CONTROL_COMP3_WITH_PB2      SYSCFG_IO_SWITCH_CTRL_ANA_PB2_COMP3_ENN_LV
#define DDL_SYSCFG_ANALOG_CONTROL_COMP0_WITH_PB3      SYSCFG_IO_SWITCH_CTRL_ANA_PB3_COMP0_ENN_LV
#define DDL_SYSCFG_ANALOG_CONTROL_COMP0_WITH_PB4      SYSCFG_IO_SWITCH_CTRL_ANA_PB4_COMP0_ENN_LV
#define DDL_SYSCFG_ANALOG_CONTROL_COMP2_WITH_PB5      SYSCFG_IO_SWITCH_CTRL_ANA_PB5_COMP2_ENN_LV
#define DDL_SYSCFG_ANALOG_CONTROL_COMP3_WITH_PB6      SYSCFG_IO_SWITCH_CTRL_ANA_PB6_COMP3_ENN_LV
#define DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PD0        SYSCFG_IO_SWITCH_CTRL_ANA_PD0_ADC_ENN_LV
#define DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PD1        SYSCFG_IO_SWITCH_CTRL_ANA_PD1_ADC_ENN_LV
#define DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PD2        SYSCFG_IO_SWITCH_CTRL_ANA_PD2_ADC_ENN_LV
#define DDL_SYSCFG_ANALOG_CONTROL_COMP1_WITH_PD2      SYSCFG_IO_SWITCH_CTRL_ANA_PD2_COMP1_ENN_LV

/**
  * @}
  */



/**
  * @}
  */

/** @defgroup SYSCFG_DDL_Exported_Macros SYSCFG Exported Macros
  * @{
  */

/** @defgroup SYSCFG_DDL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */
/**
  * @brief  Write a value in SYSCFG register
  * @param  __INSTANCE__ SYSCFG Instance
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */
#define DDL_SYSCFG_WriteReg(__INSTANCE__, __REG__, __VALUE__) WRITE_REG((__INSTANCE__)->__REG__, (__VALUE__))

/**
  * @brief  Read a value in SYSCFG register
  * @param  __INSTANCE__ SYSCFG Instance
  * @param  __REG__ Register to be read
  * @retval Register value
  */
#define DDL_SYSCFG_ReadReg(__INSTANCE__, __REG__)             READ_REG((__INSTANCE__)->__REG__)
/**
  * @}
  */

/**
  * @}
  */


/* Exported functions --------------------------------------------------------*/
/** @defgroup SYSCFG_DDL_Exported_Functions SYSCFG Exported Functions
  * @{
  */

/**
  * @brief  Enable Remap Reset
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_EnableRemapReset(void)
{
  uint32_t temp = READ_REG(SYSCFG->CFG1);
  WRITE_REG(SYSCFG->CFG1,
            (temp & SYSCFG_CFG1_REMAP_IM)
            | DDL_SYSCFG_REMAP_KEY_ALL
            | SYSCFG_CFG1_REMAP_RESET);
}

/**
  * @brief  Disable Remap Reset
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_DisableRemapReset(void)
{
  uint32_t temp = READ_REG(SYSCFG->CFG1);
  WRITE_REG(SYSCFG->CFG1,
            (temp & SYSCFG_CFG1_REMAP_IM)
            | DDL_SYSCFG_REMAP_KEY_ALL);
}

/**
  * @brief  Set Memory Mapping
  * @param  Remap This parameter can be a combination of the following values:
  *         @arg @ref DDL_SYSCFG_REMAP_ROM
  *         @arg @ref DDL_SYSCFG_REMAP_FLASH
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_SetRemapMemory(uint32_t Remap)
{
  WRITE_REG(SYSCFG->CFG1,
            DDL_SYSCFG_REMAP_KEY_ALL
            | SYSCFG_CFG1_REMAP_RESET
            | (Remap & SYSCFG_CFG1_REMAP_IM));
}

/**
  * @brief  Get Memory Mapping
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_SYSCFG_REMAP_ROM
  *         @arg @ref DDL_SYSCFG_REMAP_FLASH
  */
__STATIC_INLINE uint32_t DDL_SYSCFG_GetRemapMemory(void)
{
  return (uint32_t)(READ_BIT(SYSCFG->CFG1, SYSCFG_CFG1_REMAP_IM));
}

/**
  * @brief  Set RTC_OUT AFIO.
  * @note   After write, wait several cycles before read-back (VDD domain).
  *         Per RM, RTCO bits are cleared by system reset only;
  *         writing NONE after a non-zero value may not take effect.
  * @param  Pin This parameter can be a combination of the following values:
  *         @arg @ref DDL_SYSCFG_RTC_OUT_AFIO_NONE
  *         @arg @ref DDL_SYSCFG_RTC_OUT_AFIO_PA0
  *         @arg @ref DDL_SYSCFG_RTC_OUT_AFIO_PD15
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_SetAFIO_RTCOut(uint32_t Pin)
{
  MODIFY_REG(SYSCFG->CFG2, SYSCFG_CFG2_RTCO, Pin);
}

/**
  * @brief  Get RTC_OUT AFIO.
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_SYSCFG_RTC_OUT_AFIO_NONE
  *         @arg @ref DDL_SYSCFG_RTC_OUT_AFIO_PA0
  *         @arg @ref DDL_SYSCFG_RTC_OUT_AFIO_PD15
  */
__STATIC_INLINE uint32_t DDL_SYSCFG_GetAFIO_RTCOut(void)
{
  return (uint32_t)(READ_BIT(SYSCFG->CFG2, SYSCFG_CFG2_RTCO));
}

/**
  * @brief  Enable Temperature Sensor
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_EnableTsensor(void)
{
  SET_BIT(SYSCFG->CFG2, SYSCFG_CFG2_ADC_TSENSOR);
}

/**
  * @brief  Disable Temperature Sensor
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_DisableTsensor(void)
{
  CLEAR_BIT(SYSCFG->CFG2, SYSCFG_CFG2_ADC_TSENSOR);
}

/**
  * @brief  Get Temperature Sensor enable state
  * @retval 1 if enabled, 0 if disabled
  */
__STATIC_INLINE uint32_t DDL_SYSCFG_IsEnabledTsensor(void)
{
  return ((READ_BIT(SYSCFG->CFG2, SYSCFG_CFG2_ADC_TSENSOR)) == SYSCFG_CFG2_ADC_TSENSOR);
}

/**
  * @brief  Enable Vrefbuf
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_EnableVrefbuf(void)
{
  SET_BIT(SYSCFG->CFG2, SYSCFG_CFG2_ADC_VREFIN);
}

/**
  * @brief  Disable Vrefbuf
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_DisableVrefbuf(void)
{
  CLEAR_BIT(SYSCFG->CFG2, SYSCFG_CFG2_ADC_VREFIN);
}

/**
  * @brief  Get Vrefbuf enable state
  * @retval 1 if enabled, 0 if disabled
  */
__STATIC_INLINE uint32_t DDL_SYSCFG_IsEnabledVrefbuf(void)
{
  return (READ_BIT(SYSCFG->CFG2, SYSCFG_CFG2_ADC_VREFIN) == SYSCFG_CFG2_ADC_VREFIN);
}

/**
  * @brief  Enable Cortex Lock to ATMR Break
  * @note   Cleared only by system reset
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_EnableCortexLock(void)
{
  SET_BIT(SYSCFG->CFG2, SYSCFG_CFG2_LOCKUP_LOCK);
}

/**
  * @brief  Get Cortex Lock to ATMR Break enable state
  * @retval 1 if enabled, 0 if disabled
  */
__STATIC_INLINE uint32_t DDL_SYSCFG_IsEnabledCortexLock(void)
{
  return ((READ_BIT(SYSCFG->CFG2, SYSCFG_CFG2_LOCKUP_LOCK)) == SYSCFG_CFG2_LOCKUP_LOCK);
}

/**
  * @brief  Enable TMR Synchronous Input
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_EnableTMRSyncInput(void)
{
  SET_BIT(SYSCFG->CFG2, SYSCFG_CFG2_SYNC_IN);
}

/**
  * @brief  Disable TMR Synchronous Input
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_DisableTMRSyncInput(void)
{
  CLEAR_BIT(SYSCFG->CFG2, SYSCFG_CFG2_SYNC_IN);
}

/**
  * @brief  Get TMR Synchronous Input enable state
  * @retval 1 if enabled, 0 if disabled
  */
__STATIC_INLINE uint32_t DDL_SYSCFG_IsEnabledTMRSyncInput(void)
{
  return ((READ_BIT(SYSCFG->CFG2, SYSCFG_CFG2_SYNC_IN)) == SYSCFG_CFG2_SYNC_IN);
}

/**
  * @brief  Configure source input for the EINT external interrupt.
  * @param  Port This parameter can be one of the following values:
  *         @arg @ref DDL_SYSCFG_EINT_PORTA
  *         @arg @ref DDL_SYSCFG_EINT_PORTB
  *         @arg @ref DDL_SYSCFG_EINT_PORTC
  *         @arg @ref DDL_SYSCFG_EINT_PORTD
  * @param  Line This parameter can be one of the following values:
  *         @arg @ref DDL_SYSCFG_EINT_LINE0
  *         @arg @ref DDL_SYSCFG_EINT_LINE1
  *         @arg @ref DDL_SYSCFG_EINT_LINE2
  *         @arg @ref DDL_SYSCFG_EINT_LINE3
  *         @arg @ref DDL_SYSCFG_EINT_LINE4
  *         @arg @ref DDL_SYSCFG_EINT_LINE5
  *         @arg @ref DDL_SYSCFG_EINT_LINE6
  *         @arg @ref DDL_SYSCFG_EINT_LINE7
  *         @arg @ref DDL_SYSCFG_EINT_LINE8
  *         @arg @ref DDL_SYSCFG_EINT_LINE9
  *         @arg @ref DDL_SYSCFG_EINT_LINE10
  *         @arg @ref DDL_SYSCFG_EINT_LINE11
  *         @arg @ref DDL_SYSCFG_EINT_LINE12
  *         @arg @ref DDL_SYSCFG_EINT_LINE13
  *         @arg @ref DDL_SYSCFG_EINT_LINE14
  *         @arg @ref DDL_SYSCFG_EINT_LINE15
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_SetEINTSource(uint32_t Port, uint32_t Line)
{
  uint32_t mask      = (Line >> 16);
  uint32_t lsb_mask  = mask & (~mask + 1U);
  uint32_t lsb_pos   = POSITION_VAL(lsb_mask);
  MODIFY_REG(SYSCFG->EINTCFG[Line & 0xFF], (Line >> 16), (Port) << lsb_pos);
}

/**
  * @brief  Get the configured defined for specific EINT Line
  * @param  Line This parameter can be one of the following values:
  *         @arg @ref DDL_SYSCFG_EINT_LINE0
  *         @arg @ref DDL_SYSCFG_EINT_LINE1
  *         @arg @ref DDL_SYSCFG_EINT_LINE2
  *         @arg @ref DDL_SYSCFG_EINT_LINE3
  *         @arg @ref DDL_SYSCFG_EINT_LINE4
  *         @arg @ref DDL_SYSCFG_EINT_LINE5
  *         @arg @ref DDL_SYSCFG_EINT_LINE6
  *         @arg @ref DDL_SYSCFG_EINT_LINE7
  *         @arg @ref DDL_SYSCFG_EINT_LINE8
  *         @arg @ref DDL_SYSCFG_EINT_LINE9
  *         @arg @ref DDL_SYSCFG_EINT_LINE10
  *         @arg @ref DDL_SYSCFG_EINT_LINE11
  *         @arg @ref DDL_SYSCFG_EINT_LINE12
  *         @arg @ref DDL_SYSCFG_EINT_LINE13
  *         @arg @ref DDL_SYSCFG_EINT_LINE14
  *         @arg @ref DDL_SYSCFG_EINT_LINE15
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_SYSCFG_EINT_PORTA
  *         @arg @ref DDL_SYSCFG_EINT_PORTB
  *         @arg @ref DDL_SYSCFG_EINT_PORTC
  *         @arg @ref DDL_SYSCFG_EINT_PORTD
  */
__STATIC_INLINE uint32_t DDL_SYSCFG_GetEINTSource(uint32_t Line)
{
  uint32_t mask      = (Line >> 16);
  uint32_t lsb_mask  = mask & (~mask + 1U);
  uint32_t lsb_pos   = POSITION_VAL(lsb_mask);
  return (uint32_t)((READ_BIT(SYSCFG->EINTCFG[Line & 0xFF], (Line >> 16)) >> lsb_pos));
}


/**
  * @brief  Get Device ID (EQP)
  * @retval Values between Min_Data=0x00 and Max_Data=0xFFF
  */
__STATIC_INLINE uint32_t DDL_SYSCFG_GetDeviceID(void)
{
  return (READ_BIT(SYSCFG->DBGMCU1, SYSCFG_DBGMCU1_EQP));
}

/**
  * @brief  Get device revision identifier
  * @retval Values between Min_Data=0x00 and Max_Data=0xFFFF
  */
__STATIC_INLINE uint32_t DDL_SYSCFG_GetRevisionID(void)
{
  return (READ_BIT(SYSCFG->DBGMCU1, SYSCFG_DBGMCU1_WVR) >> SYSCFG_DBGMCU1_WVR_Pos);
}

/**
  * @brief  Enable the Debug Module during SLEEP mode
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_EnableDBGSleepMode(void)
{
  SET_BIT(SYSCFG->DBGMCU2, SYSCFG_DBGMCU2_SLEEP_CLK_STS);
}

/**
  * @brief  Disable the Debug Module during SLEEP mode
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_DisableDBGSleepMode(void)
{
  CLEAR_BIT(SYSCFG->DBGMCU2, SYSCFG_DBGMCU2_SLEEP_CLK_STS);
}

/**
  * @brief  Enable the Debug Module during STOP mode
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_EnableDBGStopMode(void)
{
  SET_BIT(SYSCFG->DBGMCU2, SYSCFG_DBGMCU2_STOP_CLK_STS);
}

/**
  * @brief  Disable the Debug Module during STOP mode
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_DisableDBGStopMode(void)
{
  CLEAR_BIT(SYSCFG->DBGMCU2, SYSCFG_DBGMCU2_STOP_CLK_STS);
}

/**
  * @brief  Enable the Debug Module during STANDBY mode
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_EnableDBGStandbyMode(void)
{
  SET_BIT(SYSCFG->DBGMCU2, SYSCFG_DBGMCU2_STNDBY_CLK_STS);
}

/**
  * @brief  Disable the Debug Module during STANDBY mode
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_DisableDBGStandbyMode(void)
{
  CLEAR_BIT(SYSCFG->DBGMCU2, SYSCFG_DBGMCU2_STNDBY_CLK_STS);
}


/**
  * @brief  Freeze APB1 peripherals (group1 peripherals)
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_GTMR0_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_GTMR1_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_GTMR2_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_GTMR3_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_BTMR0_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_BTMR1_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_WWDT_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_IWDT_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_I2C0_SMBUS_TIMEOUT_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_I2C1_SMBUS_TIMEOUT_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_CAN_STOP
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_APB1_GRP1_FreezePeriph(uint32_t Periphs)
{
  SET_BIT(SYSCFG->DBGMCU2, Periphs);
}

/**
  * @brief  Unfreeze APB1 peripherals (group1 peripherals)
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_GTMR0_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_GTMR1_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_GTMR2_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_GTMR3_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_BTMR0_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_BTMR1_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_WWDT_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_IWDT_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_I2C0_SMBUS_TIMEOUT_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_I2C1_SMBUS_TIMEOUT_STOP
  *         @arg @ref DDL_SYSCFG_APB1_GRP1_CAN_STOP
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_APB1_GRP1_UnFreezePeriph(uint32_t Periphs)
{
  CLEAR_BIT(SYSCFG->DBGMCU2, Periphs);
}


/**
  * @brief  Freeze APB2 peripherals
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_SYSCFG_APB2_GRP1_ATMR_STOP
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_APB2_GRP1_FreezePeriph(uint32_t Periphs)
{
  SET_BIT(SYSCFG->DBGMCU2, Periphs);
}

/**
  * @brief  Unfreeze APB2 peripherals
  * @param  Periphs This parameter can be a combination of the following values:
  *         @arg @ref DDL_SYSCFG_APB2_GRP1_ATMR_STOP
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_APB2_GRP1_UnFreezePeriph(uint32_t Periphs)
{
  CLEAR_BIT(SYSCFG->DBGMCU2, Periphs);
}

/**
  * @brief  Set ATMR Channel for selected pin
  * @param  pin This parameter can be a combination of the following values:
  *         @arg @ref DDL_SYSCFG_ATMR_CH_PA10
  *         @arg @ref DDL_SYSCFG_ATMR_CH_PA11
  *         @arg @ref DDL_SYSCFG_ATMR_CH_PA12
  *         @arg @ref DDL_SYSCFG_ATMR_CH_PA13
  *         @arg @ref DDL_SYSCFG_ATMR_CH_PA14
  *         @arg @ref DDL_SYSCFG_ATMR_CH_PA15
  * @param  channel This parameter can be a combination of the following values:
  *         @arg @ref DDL_SYSCFG_ATMR_CH0
  *         @arg @ref DDL_SYSCFG_ATMR_CH1
  *         @arg @ref DDL_SYSCFG_ATMR_CH2
  *         @arg @ref DDL_SYSCFG_ATMR_CH0N
  *         @arg @ref DDL_SYSCFG_ATMR_CH1N
  *         @arg @ref DDL_SYSCFG_ATMR_CH2N
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_SetATMRChannel(uint32_t pin, uint32_t channel)
{
  MODIFY_REG(SYSCFG->ATMR_CH, (SYSCFG_ATMR_CH_PA10_ATMR << pin), channel << pin);
}

/**
  * @brief  Get ATMR Channel for selected pin
  * @param  pin This parameter can be a combination of the following values:
  *         @arg @ref DDL_SYSCFG_ATMR_CH_PA10
  *         @arg @ref DDL_SYSCFG_ATMR_CH_PA11
  *         @arg @ref DDL_SYSCFG_ATMR_CH_PA12
  *         @arg @ref DDL_SYSCFG_ATMR_CH_PA13
  *         @arg @ref DDL_SYSCFG_ATMR_CH_PA14
  *         @arg @ref DDL_SYSCFG_ATMR_CH_PA15
  * @retval  Value can be a combination of the following values:
  *         @arg @ref DDL_SYSCFG_ATMR_CH0
  *         @arg @ref DDL_SYSCFG_ATMR_CH1
  *         @arg @ref DDL_SYSCFG_ATMR_CH2
  *         @arg @ref DDL_SYSCFG_ATMR_CH0N
  *         @arg @ref DDL_SYSCFG_ATMR_CH1N
  *         @arg @ref DDL_SYSCFG_ATMR_CH2N
  */
__STATIC_INLINE uint32_t DDL_SYSCFG_GetATMRChannel(uint32_t pin)
{
  return READ_BIT(SYSCFG->ATMR_CH, (SYSCFG_ATMR_CH_PA10_ATMR << pin)) >> pin;
}

/**
  * @brief  Set VREFBUF output voltage level
  * @param  Level This parameter can be a combination of the following values:
  *         @arg @ref DDL_SYSCFG_VOUT_SEL_LV0
  *         @arg @ref DDL_SYSCFG_VOUT_SEL_LV1
  *         @arg @ref DDL_SYSCFG_VOUT_SEL_LV2
  *         @arg @ref DDL_SYSCFG_VOUT_SEL_LV3
  *         @arg @ref DDL_SYSCFG_VOUT_SEL_LV4
  *         @arg @ref DDL_SYSCFG_VOUT_SEL_LV5
  *         @arg @ref DDL_SYSCFG_VOUT_SEL_LV6
  *         @arg @ref DDL_SYSCFG_VOUT_SEL_LV7
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_SetVoutLevel(uint32_t Level)
{
  MODIFY_REG(SYSCFG->CFG3, SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC, Level);
}

/**
  * @brief  Get VREFBUF output voltage level
  * @retval  Value can be a combination of the following values:
  *         @arg @ref DDL_SYSCFG_VOUT_SEL_LV0
  *         @arg @ref DDL_SYSCFG_VOUT_SEL_LV1
  *         @arg @ref DDL_SYSCFG_VOUT_SEL_LV2
  *         @arg @ref DDL_SYSCFG_VOUT_SEL_LV3
  *         @arg @ref DDL_SYSCFG_VOUT_SEL_LV4
  *         @arg @ref DDL_SYSCFG_VOUT_SEL_LV5
  *         @arg @ref DDL_SYSCFG_VOUT_SEL_LV6
  *         @arg @ref DDL_SYSCFG_VOUT_SEL_LV7
  */
__STATIC_INLINE uint32_t DDL_SYSCFG_GetVoutLevel(void)
{
  return READ_BIT(SYSCFG->CFG3, SYSCFG_CFG3_VREFBUF_VOUT_SEL_LV_FUNC);
}

/**
  * @brief  Enable analog IP path for selected switch
  * @param  Mode This parameter can be a combination of the following values:
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PB0
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP1_WITH_PB0
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PB1
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP2_WITH_PB1
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PB2
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP3_WITH_PB2
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP0_WITH_PB3
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP0_WITH_PB4
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP2_WITH_PB5
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP3_WITH_PB6
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PD0
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PD1
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PD2
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP1_WITH_PD2
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_EnableAnalogChannel(uint32_t Mode)
{
  CLEAR_BIT(SYSCFG->IO_SWITCH_CTRL, Mode);
}

/**
  * @brief  Disable analog IP path for selected switch
  * @param  Mode This parameter can be a combination of the following values:
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PB0
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP1_WITH_PB0
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PB1
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP2_WITH_PB1
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PB2
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP3_WITH_PB2
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP0_WITH_PB3
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP0_WITH_PB4
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP2_WITH_PB5
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP3_WITH_PB6
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PD0
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PD1
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PD2
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP1_WITH_PD2
  * @retval None
  */
__STATIC_INLINE void DDL_SYSCFG_DisableAnalogChannel(uint32_t Mode)
{
  SET_BIT(SYSCFG->IO_SWITCH_CTRL, Mode);
}

/**
  * @brief  Check whether selected analog path is enabled
  * @param  Mode This parameter can be a combination of the following values:
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PB0
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP1_WITH_PB0
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PB1
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP2_WITH_PB1
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PB2
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP3_WITH_PB2
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP0_WITH_PB3
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP0_WITH_PB4
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP2_WITH_PB5
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP3_WITH_PB6
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PD0
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PD1
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_ADC_WITH_PD2
  *         @arg @ref DDL_SYSCFG_ANALOG_CONTROL_COMP1_WITH_PD2
  * @retval 1 if all selected paths are enabled (bits cleared), 0 otherwise
  */
__STATIC_INLINE uint32_t DDL_SYSCFG_IsEnabledAnalogChannel(uint32_t Mode)
{
  return (READ_BIT(SYSCFG->IO_SWITCH_CTRL, Mode) == 0U);
}

/**
  * @}
  */

/**
  * @}
  */

#endif /* defined(SYSCFG) */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* G32F401_DDL_SYSCFG_H */


