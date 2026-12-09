/**
  *
  * @file    g32f401_ddl_pmu.h
  * @brief   Header file of PMU DDL module.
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
#ifndef G32F401_DDL_PMU_H
#define G32F401_DDL_PMU_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "g32f4xx.h"
#include "Legacy/g32_ddl_legacy.h"

/** @addtogroup G32F401_DDL_Driver
  * @{
  */

#if defined(PMU)

/** @defgroup PMU_DDL PMU
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
/* Exported macro ------------------------------------------------------------*/
/** @defgroup PMU_DDL_Exported_Macros PMU Exported Macros
  * @{
  */
/** @defgroup PMU_DDL_EC_W1MASK  All bit that clear by write 1
  * @{
  */
#define DDL_PMU_CLEARBIT_W1MASK                   (PMU_CTRL_SBFLGCLR | PMU_CTRL_WUFLGCLR)
/**
  * @}
  */

/** @defgroup PMU_DDL_SLEEP_MODE_ENTRY PMU SLEEP mode entry
  * @{
  */
#define DDL_PMU_SLEEPENTRY_WFI                    0x01
#define DDL_PMU_SLEEPENTRY_WFE                    0x02
/**
  * @}
  */

/** @defgroup PMU_STOP_MODE_ENTRY PMU STOP mode entry
  * @{
  */
#define DDL_PMU_STOPENTRY_WFI                     0x01
#define DDL_PMU_STOPENTRY_WFE                     0x02
/**
  * @}
  */

/** @defgroup PMU_DDL_REGU_VOLTAGE_SCALE Main_Regulator Voltage Scaling
  * @{
  */
#define DDL_PMU_REGU_VOLTAGE_SCALE1               (0x00000000U)                                                   /*!< AVOSSEL=0000, 1.270 V */
#define DDL_PMU_REGU_VOLTAGE_SCALE2               (                                          PMU_CTRL_AVOSSEL_0)  /*!< AVOSSEL=0001, 0.930 V */
#define DDL_PMU_REGU_VOLTAGE_SCALE3               (PMU_CTRL_AVOSSEL_1                                          )  /*!< AVOSSEL=0010, 0.950 V */
#define DDL_PMU_REGU_VOLTAGE_SCALE4               (PMU_CTRL_AVOSSEL_1                      | PMU_CTRL_AVOSSEL_0)  /*!< AVOSSEL=0011, 0.970 V */
#define DDL_PMU_REGU_VOLTAGE_SCALE5               (PMU_CTRL_AVOSSEL_2                                          )  /*!< AVOSSEL=0100, 1.000 V */
#define DDL_PMU_REGU_VOLTAGE_SCALE6               (PMU_CTRL_AVOSSEL_2                      | PMU_CTRL_AVOSSEL_0)  /*!< AVOSSEL=0101, 1.030 V */
#define DDL_PMU_REGU_VOLTAGE_SCALE7               (PMU_CTRL_AVOSSEL_2                      | PMU_CTRL_AVOSSEL_1)  /*!< AVOSSEL=0110, 1.060 V */
#define DDL_PMU_REGU_VOLTAGE_SCALE8               (PMU_CTRL_AVOSSEL_2 | PMU_CTRL_AVOSSEL_1 | PMU_CTRL_AVOSSEL_0)  /*!< AVOSSEL=0111, 1.090 V */
#define DDL_PMU_REGU_VOLTAGE_SCALE9               (PMU_CTRL_AVOSSEL_3                                          )  /*!< AVOSSEL=1000, 1.120 V */
#define DDL_PMU_REGU_VOLTAGE_SCALE10              (PMU_CTRL_AVOSSEL_3                      | PMU_CTRL_AVOSSEL_0)  /*!< AVOSSEL=1001, 1.150 V */
#define DDL_PMU_REGU_VOLTAGE_SCALE11              (PMU_CTRL_AVOSSEL_3                      | PMU_CTRL_AVOSSEL_1)  /*!< AVOSSEL=1010, 1.180 V */
#define DDL_PMU_REGU_VOLTAGE_SCALE12              (PMU_CTRL_AVOSSEL_3 | PMU_CTRL_AVOSSEL_1 | PMU_CTRL_AVOSSEL_0)  /*!< AVOSSEL=1011, 1.210 V */
#define DDL_PMU_REGU_VOLTAGE_SCALE13              (PMU_CTRL_AVOSSEL_3                      | PMU_CTRL_AVOSSEL_2)  /*!< AVOSSEL=1100, 1.240 V */
#define DDL_PMU_REGU_VOLTAGE_SCALE14              (PMU_CTRL_AVOSSEL_3 | PMU_CTRL_AVOSSEL_2 | PMU_CTRL_AVOSSEL_0)  /*!< AVOSSEL=1101, 1.300 V */
#define DDL_PMU_REGU_VOLTAGE_SCALE15              (PMU_CTRL_AVOSSEL_3 | PMU_CTRL_AVOSSEL_2 | PMU_CTRL_AVOSSEL_1)  /*!< AVOSSEL=1110, 1.330 V */
#define DDL_PMU_REGU_VOLTAGE_SCALE16              (PMU_CTRL_AVOSSEL)                                              /*!< AVOSSEL=1111, 1.360 V */
/**
  * @}
  */

/** @defgroup PMU_DDL_REGU_VOLTAGE_SCALE_STOP Main_Regulator Voltage Scaling in Stop Mode
  * @{
  */
#define DDL_PMU_STOP_REGU_VOLTAGE_SCALE1          (0x00000000U)                                                                        /*!< SVOSSEL=0000, 1.200 V */
#define DDL_PMU_STOP_REGU_VOLTAGE_SCALE2          (                                                               PMU_CTRL_SVOSSEL_0)  /*!< SVOSSEL=0001, 0.750 V */
#define DDL_PMU_STOP_REGU_VOLTAGE_SCALE3          (PMU_CTRL_SVOSSEL_1                                                               )  /*!< SVOSSEL=0010, 0.770 V */
#define DDL_PMU_STOP_REGU_VOLTAGE_SCALE4          (PMU_CTRL_SVOSSEL_1                                           | PMU_CTRL_SVOSSEL_0)  /*!< SVOSSEL=0011, 0.790 V */
#define DDL_PMU_STOP_REGU_VOLTAGE_SCALE5          (PMU_CTRL_SVOSSEL_2                                                               )  /*!< SVOSSEL=0100, 0.810 V */
#define DDL_PMU_STOP_REGU_VOLTAGE_SCALE6          (PMU_CTRL_SVOSSEL_2                                           | PMU_CTRL_SVOSSEL_0)  /*!< SVOSSEL=0101, 0.830 V */
#define DDL_PMU_STOP_REGU_VOLTAGE_SCALE7          (PMU_CTRL_SVOSSEL_2                                           | PMU_CTRL_SVOSSEL_1)  /*!< SVOSSEL=0110, 0.850 V */
#define DDL_PMU_STOP_REGU_VOLTAGE_SCALE8          (PMU_CTRL_SVOSSEL_2 | PMU_CTRL_SVOSSEL_1                      | PMU_CTRL_SVOSSEL_0)  /*!< SVOSSEL=0111, 0.870 V */
#define DDL_PMU_STOP_REGU_VOLTAGE_SCALE9          (PMU_CTRL_SVOSSEL_3                                                               )  /*!< SVOSSEL=1000, 0.890 V */
#define DDL_PMU_STOP_REGU_VOLTAGE_SCALE10         (PMU_CTRL_SVOSSEL_3                                           | PMU_CTRL_SVOSSEL_0)  /*!< SVOSSEL=1001, 0.910 V */
#define DDL_PMU_STOP_REGU_VOLTAGE_SCALE11         (PMU_CTRL_SVOSSEL_3                                           | PMU_CTRL_SVOSSEL_1)  /*!< SVOSSEL=1010, 0.930 V */
#define DDL_PMU_STOP_REGU_VOLTAGE_SCALE12         (PMU_CTRL_SVOSSEL_3 | PMU_CTRL_SVOSSEL_1                      | PMU_CTRL_SVOSSEL_0)  /*!< SVOSSEL=1011, 0.950 V */
#define DDL_PMU_STOP_REGU_VOLTAGE_SCALE13         (PMU_CTRL_SVOSSEL_3                                           | PMU_CTRL_SVOSSEL_2)  /*!< SVOSSEL=1100, 1.000 V */
#define DDL_PMU_STOP_REGU_VOLTAGE_SCALE14         (PMU_CTRL_SVOSSEL_3 | PMU_CTRL_SVOSSEL_2                      | PMU_CTRL_SVOSSEL_0)  /*!< SVOSSEL=1101, 1.050 V */
#define DDL_PMU_STOP_REGU_VOLTAGE_SCALE15         (PMU_CTRL_SVOSSEL_3 | PMU_CTRL_SVOSSEL_2                      | PMU_CTRL_SVOSSEL_1)  /*!< SVOSSEL=1110, 1.100 V */
#define DDL_PMU_STOP_REGU_VOLTAGE_SCALE16         (PMU_CTRL_SVOSSEL_3 | PMU_CTRL_SVOSSEL_2 | PMU_CTRL_SVOSSEL_1 | PMU_CTRL_SVOSSEL_0)  /*!< SVOSSEL=1111, 1.150 V */
/**
  * @}
  */
/** @defgroup PMU_DDL_FREGU_VOLTAGE_SCALE_STOP Flash_Regulator Voltage Scaling in Stop Mode
  * @{
  */
#define DDL_PMU_STOP_FREGU_VOLTAGE_SCALE_DEFAULT  (0x0U)
#define DDL_PMU_STOP_FREGU_VOLTAGE_SCALE1         (PMU_CTRL_SFVOSSEL_0)
#define DDL_PMU_STOP_FREGU_VOLTAGE_SCALE2         (PMU_CTRL_SFVOSSEL_1)
#define DDL_PMU_STOP_FREGU_VOLTAGE_SCALE3         (PMU_CTRL_SFVOSSEL_1 | PMU_CTRL_SFVOSSEL_0)
/**
  * @}
  */

/** @defgroup PMU_DDL_PVD_LEVEL PVD Level Selection
  * @{
  */
#define DDL_PMU_PVDLEVEL_0                        (0x0U)
#define DDL_PMU_PVDLEVEL_1                        (PMU_CTRL_PLSEL_0)
#define DDL_PMU_PVDLEVEL_2                        (PMU_CTRL_PLSEL_1)
#define DDL_PMU_PVDLEVEL_3                        (PMU_CTRL_PLSEL_1 | PMU_CTRL_PLSEL_0)
#define DDL_PMU_PVDLEVEL_4                        (PMU_CTRL_PLSEL_2)
#define DDL_PMU_PVDLEVEL_5                        (PMU_CTRL_PLSEL_2 | PMU_CTRL_PLSEL_0)
#define DDL_PMU_PVDLEVEL_6                        (PMU_CTRL_PLSEL_2 | PMU_CTRL_PLSEL_1)
#define DDL_PMU_PVDLEVEL_7                        (PMU_CTRL_PLSEL)
/**
  * @}
  */

/** @defgroup PMU_DDL_PVD_FILTER_DEPTH PVD Filter Depth
  * @{
  */
#define DDL_PMU_PVD_FILTER_DEPTH_NONE             (0x0U)
#define DDL_PMU_PVD_FILTER_DEPTH_8                (PMU_CTRL_PVDFLTDPTH_0)
#define DDL_PMU_PVD_FILTER_DEPTH_16               (PMU_CTRL_PVDFLTDPTH_1)
#define DDL_PMU_PVD_FILTER_DEPTH_32               (PMU_CTRL_PVDFLTDPTH_1 | PMU_CTRL_PVDFLTDPTH_0)
#define DDL_PMU_PVD_FILTER_DEPTH_64               (PMU_CTRL_PVDFLTDPTH_2)
#define DDL_PMU_PVD_FILTER_DEPTH_128              (PMU_CTRL_PVDFLTDPTH_2 | PMU_CTRL_PVDFLTDPTH_0)
#define DDL_PMU_PVD_FILTER_DEPTH_256              (PMU_CTRL_PVDFLTDPTH_2 | PMU_CTRL_PVDFLTDPTH_1)
#define DDL_PMU_PVD_FILTER_DEPTH_512              (PMU_CTRL_PVDFLTDPTH)
/**
  * @}
  */

/** @defgroup PMU_DDL_EC_MODE_PMU Mode Power
  * @{
  */
#define DDL_PMU_MODE_STOP_MAINREGU                0x00000000U         /*!< Enter Stop mode when the CPU enters deepsleep */
#define DDL_PMU_MODE_STOP_LPREGU                  (PMU_CTRL_LPDSCFG)  /*!< Enter Stop mode (with low power Regulator ON) when the CPU enters deepsleep */
#define DDL_PMU_MODE_STANDBY                      (PMU_CTRL_PDDSCFG)  /*!< Enter Standby mode when the CPU enters deepsleep */
/**
  * @}
  */

/** @defgroup PMU_DDL_EC_REGU_MODE_DS_MODE  Regulator Mode In Deep Sleep Mode
 * @{
 */
#define DDL_PMU_REGU_DSMODE_MAIN                  0x00000000U         /*!< Voltage Regulator in main mode during deepsleep mode */
#define DDL_PMU_REGU_DSMODE_LOW_POWER             (PMU_CTRL_LPDSCFG)  /*!< Voltage Regulator in low-power mode during deepsleep mode */
/**
  * @}
  */

/** @defgroup PMU_DDL_EC_WAKEUP_PIN  Wakeup Pins
  * @{
  */
#if defined(PMU_CSTS_WKUP0CFG)
#define DDL_PMU_WAKEUP_PIN0                       (PMU_CSTS_WKUP0CFG)  /*!< WKUP pin 0 */
#endif /* PMU_CSTS_WKUP0CFG */
#if defined(PMU_CSTS_WKUP1CFG)
#define DDL_PMU_WAKEUP_PIN1                       (PMU_CSTS_WKUP1CFG)  /*!< WKUP pin 1 */
#endif /* PMU_CSTS_WKUP1CFG */
/**
  * @}
  */




/**
  * @}
  */

/** @defgroup PMU_DDL_Exported_Macros PMU Exported Macros
  * @{
  */

/** @defgroup PMU_DDL_EM_WRITE_READ Common Write and read registers Macros
  * @{
  */
/**
  * @brief  Write a value in PMU register
  * @param  __INSTANCE__ PMU Instance
  * @param  __REG__ Register to be written
  * @param  __VALUE__ Value to be written in the register
  * @retval None
  */
#define DDL_PMU_WriteReg(__INSTANCE__, __REG__, __VALUE__) WRITE_REG((__INSTANCE__)->__REG__, (__VALUE__))

/**
  * @brief  Read a value in PMU register
  * @param  __INSTANCE__ PMU Instance
  * @param  __REG__ Register to be read
  * @retval Register value
  */
#define DDL_PMU_ReadReg(__INSTANCE__, __REG__)             READ_REG((__INSTANCE__)->__REG__)
/**
  * @}
  */

/**
  * @}
  */


/* Exported functions --------------------------------------------------------*/
/** @defgroup PMU_DDL_Exported_Functions PMU Exported Functions
  * @{
  */

/**
  * @brief  UnLock the PMU CTRL[AVOSSEL], CTRL[SVOSSEL] and CTRL[SFVOSSEL] bits
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_REG_Unlock(void)
{
  WRITE_REG(PMU->VOSKEY, 0x45670123);
  WRITE_REG(PMU->VOSKEY, 0xCDEF89AB);
}

/**
  * @brief  Lock the PMU CTRL[AVOSSEL], CTRL[SVOSSEL] and CTRL[SFVOSSEL] bits
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_REG_Lock(void)
{
  SET_BIT(PMU->CTRL, PMU_CTRL_LOCK);
}

/**
  * @brief Check if the PMU register status is locked.
  * @retval PMU KEY status:
  *         @arg @ref 1: Locked
  *         @arg @ref 0: Unlocked
  */
__STATIC_INLINE uint32_t DDL_PMU_REG_IsLocked(void)
{
  return (READ_BIT(PMU->CTRL, PMU_CTRL_LOCK) == (PMU_CTRL_LOCK));
}

/**
  * @brief  Set PVD digital filter depth
  * @param  Depth This parameter can be one of the following values:
  *         @arg @ref DDL_PMU_PVD_FILTER_DEPTH_NONE
  *         @arg @ref DDL_PMU_PVD_FILTER_DEPTH_8
  *         @arg @ref DDL_PMU_PVD_FILTER_DEPTH_16
  *         @arg @ref DDL_PMU_PVD_FILTER_DEPTH_32
  *         @arg @ref DDL_PMU_PVD_FILTER_DEPTH_64
  *         @arg @ref DDL_PMU_PVD_FILTER_DEPTH_128
  *         @arg @ref DDL_PMU_PVD_FILTER_DEPTH_256
  *         @arg @ref DDL_PMU_PVD_FILTER_DEPTH_512
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_SetPVDFiltDepth(uint32_t Depth)
{
  MODIFY_REG(PMU->CTRL, PMU_CTRL_PVDFLTDPTH, Depth);
}

/**
  * @brief  Get PVD digital filter depth
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_PMU_PVD_FILTER_DEPTH_NONE
  *         @arg @ref DDL_PMU_PVD_FILTER_DEPTH_8
  *         @arg @ref DDL_PMU_PVD_FILTER_DEPTH_16
  *         @arg @ref DDL_PMU_PVD_FILTER_DEPTH_32
  *         @arg @ref DDL_PMU_PVD_FILTER_DEPTH_64
  *         @arg @ref DDL_PMU_PVD_FILTER_DEPTH_128
  *         @arg @ref DDL_PMU_PVD_FILTER_DEPTH_256
  *         @arg @ref DDL_PMU_PVD_FILTER_DEPTH_512
  */
__STATIC_INLINE uint32_t DDL_PMU_GetPVDFiltDepth(void)
{
  return (READ_BIT(PMU->CTRL, PMU_CTRL_PVDFLTDPTH));
}

/**
  * @brief  Set Main Regulator Voltage Scaling
  * @param  MRVolScal This parameter can be one of the following values:
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE1
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE2
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE3
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE4
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE5
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE6
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE7
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE8
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE9
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE10
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE11
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE12
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE13
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE14
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE15
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE16
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_SetRegulVoltageScaling(uint32_t MRVolScal)
{
  MODIFY_REG(PMU->CTRL, PMU_CTRL_AVOSSEL, MRVolScal);
}

/**
  * @brief  Get Main Regulator Voltage Scaling
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE1
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE2
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE3
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE4
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE5
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE6
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE7
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE8
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE9
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE10
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE11
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE12
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE13
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE14
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE15
  *         @arg @ref DDL_PMU_REGU_VOLTAGE_SCALE16
  */
__STATIC_INLINE uint32_t DDL_PMU_GetRegulVoltageScaling(void)
{
  return (READ_BIT(PMU->CTRL, PMU_CTRL_AVOSSEL));
}

/**
  * @brief  Set Main Regulator Voltage Scaling in Stop Mode
  * @param  MRVolScal This parameter can be one of the following values:
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE1
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE2
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE3
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE4
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE5
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE6
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE7
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE8
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE9
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE10
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE11
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE12
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE13
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE14
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE15
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE16
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_SetRegulVoltageScaling_Stop(uint32_t MRVolScal)
{
  MODIFY_REG(PMU->CTRL, PMU_CTRL_SVOSSEL, MRVolScal);
}

/**
  * @brief  Get Main Regulator Voltage Scaling in Stop Mode
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE1
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE2
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE3
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE4
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE5
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE6
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE7
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE8
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE9
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE10
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE11
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE12
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE13
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE14
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE15
  *         @arg @ref DDL_PMU_STOP_REGU_VOLTAGE_SCALE16
  */
__STATIC_INLINE uint32_t DDL_PMU_GetRegulVoltageScaling_Stop(void)
{
  return (READ_BIT(PMU->CTRL, PMU_CTRL_SVOSSEL));
}

/**
  * @brief  Set Flash_Regulator Voltage Scaling Output Selection in Stop Mode
  * @param  FRVolScal This parameter can be one of the following values:
  *         @arg @ref DDL_PMU_STOP_FREGU_VOLTAGE_SCALE_DEFAULT
  *         @arg @ref DDL_PMU_STOP_FREGU_VOLTAGE_SCALE1
  *         @arg @ref DDL_PMU_STOP_FREGU_VOLTAGE_SCALE2
  *         @arg @ref DDL_PMU_STOP_FREGU_VOLTAGE_SCALE3
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_SetFRegulVoltageScaling_Stop(uint32_t FRVolScal)
{
  MODIFY_REG(PMU->CTRL, PMU_CTRL_SFVOSSEL, FRVolScal);
}

/**
  * @brief  Get Flash_Regulator Voltage Scaling Output Selection in Stop Mode
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_PMU_STOP_FREGU_VOLTAGE_SCALE_DEFAULT
  *         @arg @ref DDL_PMU_STOP_FREGU_VOLTAGE_SCALE1
  *         @arg @ref DDL_PMU_STOP_FREGU_VOLTAGE_SCALE2
  *         @arg @ref DDL_PMU_STOP_FREGU_VOLTAGE_SCALE3
  */
__STATIC_INLINE uint32_t DDL_PMU_GetFRegulVoltageScaling_Stop(void)
{
  return (READ_BIT(PMU->CTRL, PMU_CTRL_SFVOSSEL));
}

/**
  * @brief  Enable Flash regulator power-down in Stop mode
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_EnableFlashPowerDown(void)
{
  SET_BIT(PMU->CTRL, PMU_CTRL_FPDSM);
}

/**
  * @brief  Disable Flash regulator power-down in Stop mode
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_DisableFlashPowerDown(void)
{
  CLEAR_BIT(PMU->CTRL, PMU_CTRL_FPDSM);
}

/**
  * @brief  Check whether Flash regulator power-down in Stop mode is enabled
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_PMU_IsEnabledFlashPowerDown(void)
{
  return (READ_BIT(PMU->CTRL, PMU_CTRL_FPDSM) == PMU_CTRL_FPDSM);
}

/**
  * @brief  Enable RTC/backup domain write access
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_EnableBkUpAccess(void)
{
  SET_BIT(PMU->CTRL, PMU_CTRL_BPWEN);
}

/**
  * @brief  Disable RTC/backup domain write access
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_DisableBkUpAccess(void)
{
  CLEAR_BIT(PMU->CTRL, PMU_CTRL_BPWEN);
}

/**
  * @brief  Check whether RTC/backup domain write access is enabled
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_PMU_IsEnabledBkUpAccess(void)
{
  return (READ_BIT(PMU->CTRL, PMU_CTRL_BPWEN) == PMU_CTRL_BPWEN);
}

/**
  * @brief  Set PVD level selection
  * @param  PVDLevel This parameter can be one of the following values:
  *         @arg @ref DDL_PMU_PVDLEVEL_0
  *         @arg @ref DDL_PMU_PVDLEVEL_1
  *         @arg @ref DDL_PMU_PVDLEVEL_2
  *         @arg @ref DDL_PMU_PVDLEVEL_3
  *         @arg @ref DDL_PMU_PVDLEVEL_4
  *         @arg @ref DDL_PMU_PVDLEVEL_5
  *         @arg @ref DDL_PMU_PVDLEVEL_6
  *         @arg @ref DDL_PMU_PVDLEVEL_7
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_SetPVDLevel(uint32_t PVDLevel)
{
  MODIFY_REG(PMU->CTRL, PMU_CTRL_PLSEL, PVDLevel);
}

/**
  * @brief  Get PVD level selection
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_PMU_PVDLEVEL_0
  *         @arg @ref DDL_PMU_PVDLEVEL_1
  *         @arg @ref DDL_PMU_PVDLEVEL_2
  *         @arg @ref DDL_PMU_PVDLEVEL_3
  *         @arg @ref DDL_PMU_PVDLEVEL_4
  *         @arg @ref DDL_PMU_PVDLEVEL_5
  *         @arg @ref DDL_PMU_PVDLEVEL_6
  *         @arg @ref DDL_PMU_PVDLEVEL_7
  */
__STATIC_INLINE uint32_t DDL_PMU_GetPVDLevel(void)
{
  return (READ_BIT(PMU->CTRL, PMU_CTRL_PLSEL));
}

/**
  * @brief  Enable Power voltage detector
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_EnablePVD(void)
{
  SET_BIT(PMU->CTRL, PMU_CTRL_PVDEN);
}

/**
  * @brief  Disable Power voltage detector
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_DisablePVD(void)
{
  CLEAR_BIT(PMU->CTRL, PMU_CTRL_PVDEN);
}

/**
  * @brief  Get Power voltage detector enable state
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_PMU_IsEnabledPVD(void)
{
  return (READ_BIT(PMU->CTRL, PMU_CTRL_PVDEN) == PMU_CTRL_PVDEN);
}

/**
  * @brief  Clear standby flag
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_ClearFlag_SB(void)
{
  MODIFY_REG(PMU->CTRL, DDL_PMU_CLEARBIT_W1MASK, PMU_CTRL_SBFLGCLR);
}

/**
  * @brief  Clear wakeup flag
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_ClearFlag_WU(void)
{
  MODIFY_REG(PMU->CTRL, DDL_PMU_CLEARBIT_W1MASK, PMU_CTRL_WUFLGCLR);
}

/**
  * @brief  Set Power Down mode when CPU enters deepsleep
  * @param  PDMode This parameter can be one of the following values:
  *         @arg @ref DDL_PMU_MODE_STOP_MAINREGU
  *         @arg @ref DDL_PMU_MODE_STOP_LPREGU
  *         @arg @ref DDL_PMU_MODE_STANDBY
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_SetPowerMode(uint32_t PDMode)
{
  MODIFY_REG(PMU->CTRL, (PMU_CTRL_PDDSCFG| PMU_CTRL_LPDSCFG), PDMode);
}

/**
  * @brief  Get Power Down mode when CPU enters deepsleep
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_PMU_MODE_STOP_MAINREGU
  *         @arg @ref DDL_PMU_MODE_STOP_LPREGU
  *         @arg @ref DDL_PMU_MODE_STANDBY
  */
__STATIC_INLINE uint32_t DDL_PMU_GetPowerMode(void)
{
  return (uint32_t)(READ_BIT(PMU->CTRL, (PMU_CTRL_PDDSCFG| PMU_CTRL_LPDSCFG)));
}

/**
  * @brief  Set voltage Regulator mode during deep sleep mode
  * @param  RegulMode This parameter can be one of the following values:
  *         @arg @ref DDL_PMU_REGU_DSMODE_MAIN
  *         @arg @ref DDL_PMU_REGU_DSMODE_LOW_POWER
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_SetRegulModeDS(uint32_t RegulMode)
{
  MODIFY_REG(PMU->CTRL, PMU_CTRL_LPDSCFG, RegulMode);
}

/**
  * @brief  Get voltage Regulator mode during deep sleep mode
  * @retval Returned value can be one of the following values:
  *         @arg @ref DDL_PMU_REGU_DSMODE_MAIN
  *         @arg @ref DDL_PMU_REGU_DSMODE_LOW_POWER
  */
__STATIC_INLINE uint32_t DDL_PMU_GetRegulModeDS(void)
{
  return (uint32_t)(READ_BIT(PMU->CTRL, PMU_CTRL_LPDSCFG));
}

/**
  * @brief  Check whether Wakeup flag is set
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_PMU_IsActiveFlag_WU(void)
{
  return (READ_BIT(PMU->CSTS, PMU_CSTS_WUEFLG) == PMU_CSTS_WUEFLG);
}

/**
  * @brief  Check whether Standby flag is set
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_PMU_IsActiveFlag_SB(void)
{
  return (READ_BIT(PMU->CSTS, PMU_CSTS_SBFLG) == PMU_CSTS_SBFLG);
}

/**
  * @brief  Check whether PVD Output Flag flag is set
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_PMU_IsActiveFlag_PVDO(void)
{
  return (READ_BIT(PMU->CSTS, PMU_CSTS_PVDOFLG) == PMU_CSTS_PVDOFLG);
}

/**
  * @brief  Check whether PVD function is ready
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_PMU_IsActiveFlag_PVDRDY(void)
{
  return (READ_BIT(PMU->CSTS, PMU_CSTS_PVDRDY) == PMU_CSTS_PVDRDY);
}

/**
  * @brief  Enable the WakeUp PINx functionality
  * @param  WakeUpPin This parameter can be one of the following values:
  *         @arg @ref DDL_PMU_WAKEUP_PIN0
  *         @arg @ref DDL_PMU_WAKEUP_PIN1
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_EnableWakeUpPin(uint32_t WakeUpPin)
{
  SET_BIT(PMU->CSTS, WakeUpPin);
}

/**
  * @brief  Disable the WakeUp PINx functionality
  * @param  WakeUpPin This parameter can be one of the following values:
  *         @arg @ref DDL_PMU_WAKEUP_PIN0
  *         @arg @ref DDL_PMU_WAKEUP_PIN1
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_DisableWakeUpPin(uint32_t WakeUpPin)
{
  CLEAR_BIT(PMU->CSTS, WakeUpPin);
}

/**
  * @brief  Check if the WakeUp PINx functionality is enabled
  * @param  WakeUpPin This parameter can be one of the following values:
  *         @arg @ref DDL_PMU_WAKEUP_PIN0
  *         @arg @ref DDL_PMU_WAKEUP_PIN1
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_PMU_IsEnabledWakeUpPin(uint32_t WakeUpPin)
{
  return (READ_BIT(PMU->CSTS, WakeUpPin) == (WakeUpPin));
}

/**
  * @brief  Enable write access to PVD configuration fields
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_EnablePVDWriteAccess(void)
{
  SET_BIT(PMU->CSTS, PMU_CSTS_PVD_WREN);
}

/**
  * @brief  Disable write access to PVD configuration fields
  * @retval None
  */
__STATIC_INLINE void DDL_PMU_DisablePVDWriteAccess(void)
{
  CLEAR_BIT(PMU->CSTS, PMU_CSTS_PVD_WREN);
}

/**
  * @brief  Check if write access to PVD configuration fields is enabled
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_PMU_IsEnabledPVDWriteAccess(void)
{
  return (READ_BIT(PMU->CSTS, PMU_CSTS_PVD_WREN) == PMU_CSTS_PVD_WREN);
}

/**
  * @brief  Indicate whether the Main Regulator is ready in the selected voltage range or if its output voltage is still changing to the required voltage level.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t DDL_PMU_IsActiveFlag_VOS(void)
{
  return (READ_BIT(PMU->CSTS, PMU_CSTS_MVOSRFLG) == PMU_CSTS_MVOSRFLG);
}

#if defined(USE_FULL_DDL_DRIVER)
/** @defgroup PMU_DDL_EF_Init Initialisation and deinitialisation functions
  * @{
  */
ErrorStatus DDL_PMU_DeInit(void);
void DDL_PMU_EnterSLEEPMode(uint8_t SLEEPEntry);
void DDL_PMU_EnterSTOPMode(uint32_t Regulator, uint8_t STOPEntry);
void DDL_PMU_EnterSTANDBYMode(void);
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

#endif /* defined(PMU) */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* G32F401_DDL_PMU_H */


