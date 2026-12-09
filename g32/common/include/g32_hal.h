/**
 * @file    g32_hal.h
 * @author  LuckkMaker
 * @brief   Includes the HAL header file
 * @attention
 *
 * Copyright (c) 2026 LuckkMaker
 * All rights reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef G32_HAL_H
#define G32_HAL_H

/* Includes ------------------------------------------------------------------*/

#if defined(CONFIG_SOC_SERIES_G32F462XX) || defined(CONFIG_SOC_SERIES_G32F463XX) || defined(CONFIG_SOC_SERIES_G32F464XX)
#include "g32f462_463_464_dal.h"
#elif defined(CONFIG_SOC_SERIES_G32F401XX)
#if defined(__has_include)
#if __has_include("g32f401_dal.h")
#include "g32f401_dal.h"
#endif
#endif
#endif

#endif /* G32_HAL_H */
