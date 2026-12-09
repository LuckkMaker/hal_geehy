/**
 *
 * @file        system_g32f401.c
 *
 * @brief       CMSIS Cortex-M4 Device Peripheral Access Layer System Source File.
 *
 * @version     V1.0.0
 *
 * @date        2026-10-15
 *
 * @attention
 *
 *  Copyright (C) 2026 Geehy Semiconductor
 *
 *  You may not use this file except in compliance with the
 *  GEEHY COPYRIGHT NOTICE (GEEHY SOFTWARE PACKAGE LICENSE).
 *
 *  The program is only for reference, which is distributed in the hope
 *  that it will be useful and instructional for customers to develop
 *  their software. Unless required by applicable law or agreed to in
 *  writing, the program is distributed on an "AS IS" BASIS, WITHOUT
 *  ANY WARRANTY OR CONDITIONS OF ANY KIND, either express or implied.
 *  See the GEEHY SOFTWARE PACKAGE LICENSE for the governing permissions
 *  and limitations under the License.
 */

/* Includes ***************************************************************/
#include "g32f4xx.h"

/* Private macro **********************************************************/

/* Value of the external oscillator in Hz */
#if !defined(HSE_VALUE)
#define HSE_VALUE ((uint32_t)8000000U)
#endif /* HSE_VALUE */

/* Value of the internal oscillator in Hz */
#if !defined(HSI_VALUE)
#define HSI_VALUE ((uint32_t)8000000U)
#endif /* HSI_VALUE */

/* Uncomment the following line if you need to relocate your vector table in internal SRAM */
/* #define VECT_TAB_SRAM */

/* Vector table base offset field. This value must be a multiple of 0x200 */
#define VECT_TAB_OFFSET 0x00

/* Private variables ******************************************************/
uint32_t SystemCoreClock = HSI_VALUE;
const uint8_t AHBPrescTable[16] = {0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 3, 4, 5, 6, 7, 8};
const uint8_t APBPrescTable[8] = {0, 0, 0, 0, 1, 2, 3, 4};

/* External functions *****************************************************/

/**
 * @brief     Setup the microcontroller system
 *
 * @param     None
 *
 * @retval    None
 */
void SystemInit(void)
{
    uint8_t i;

    /* Disable global interrupt */
    __disable_irq();

    SysTick->CTRL = 0U;
    SysTick->LOAD = 0U;
    SysTick->VAL = 0U;

    for (i = 0U; i < 8U; i++)
    {
        NVIC->ICER[i] = 0xFFFFFFFFU;
        NVIC->ICPR[i] = 0xFFFFFFFFU;
    }

    /* FPU settings */
#if (__FPU_PRESENT == 1U) && (__FPU_USED == 1U)
    SCB->CPACR |= ((3UL << 10U * 2U) | (3UL << 11U * 2U)); /* set CP10 and CP11 Full Access */
#endif /* (__FPU_PRESENT == 1U) && (__FPU_USED == 1U) */

    /* Reset the RCC clock configuration to the default reset state */

    /* Unlock the RCC register */
    RCC->KEY = RCC_KEY_VALUE;

    /* Set HSIEN bit */
    RCC->CTRL |= RCC_CTRL_HSIEN;
    while ((RCC->CTRL & RCC_CTRL_HSIRDYFLG) == 0U)
    {
    }

    RCC->CFG &= ~RCC_CFG_SCLKSEL;
    while (((RCC->CFG & RCC_CFG_SCLKSELSTS) >> RCC_CFG_SCLKSELSTS_Pos) != 0U)
    {
    }

    /* Reset CFG register */
    RCC->CFG = 0x00000000;

    /* Reset HSEEN, CSSEN, HSEBCFG and PLLEN bits */
    RCC->CTRL &= ~(RCC_CTRL_HSEEN | RCC_CTRL_CSSEN | RCC_CTRL_PLLEN | RCC_CTRL_HSEBCFG);

    /* Disable all interrupts */
    RCC->INT = 0x00000000;

    /* Reset all digital module */
    RCC->APB1RST = 0x1266403F;
    RCC->APB1RST = 0x00000000U;
    RCC->APB2RST = 0xD801;
    RCC->APB2RST = 0x00000000U;
    RCC->AHBRST = 0x1E0041;
    RCC->AHBRST = 0x00000000U;

    RCC->KEY = 0x00U;

    /* Configure the Vector Table location add offset address */
#ifdef VECT_TAB_SRAM
    SCB->VTOR = SRAM_BASE | VECT_TAB_OFFSET; /* Vector Table Relocation in Internal SRAM */
#else
    SCB->VTOR = FLASH_BASE | VECT_TAB_OFFSET; /* Vector Table Relocation in Internal FLASH */
#endif /* VECT_TAB_SRAM */

    /* Enable global interrupt */
    __enable_irq();
}

/**
 * @brief Update SystemCoreClock variable according to clock register values
 *          The SystemCoreClock variable contains the core clock (HCLK)
 *
 * @param  None
 * @retval None
 */
void SystemCoreClockUpdate(void)
{
    uint32_t sysClock = 0U, pllClock, pllMul;

    /* Get SYSCLK source */
    sysClock = (RCC->CFG & RCC_CFG_SCLKSELSTS) >> RCC_CFG_SCLKSELSTS_Pos;

    switch (sysClock)
    {
        case 0x00U: /* HSI used as system clock source */
            SystemCoreClock = HSI_VALUE;
            break;

        case 0x01U: /* HSE used as system clock source */
            SystemCoreClock = HSE_VALUE;
            break;

        case 0x02U: /* PLL used as system clock source */
            pllMul = (RCC->CFG & RCC_CFG_PLLMUL) >> RCC_CFG_PLLMUL_Pos;
            if (pllMul >= 16U)
            {
                pllMul += 1U;
            }
            else if (pllMul == 15U)
            {
                pllMul = 16U;
            }
            else
            {
                pllMul += 2U;
            }
            pllClock = RCC->CFG & RCC_CFG_PLLSRCSEL;

            if (pllClock == 0U) /* HSI used as PLL clock source */
            {
                SystemCoreClock = HSI_VALUE * pllMul;
            }
            else
            {
                if ((RCC->CFG & RCC_CFG_PLLHSEPSC) !=
                    0U) /* HSE divided by 2 used as PLL clock source */
                {
                    SystemCoreClock = (HSE_VALUE >> 1U) * pllMul;
                }
                else /* HSE used as PLL clock source */
                {
                    SystemCoreClock = HSE_VALUE * pllMul;
                }
            }
            break;

        default:
            SystemCoreClock = HSI_VALUE;
            break;
    }

    /* Compute HCLK frequency --------------------------------------------------*/
    /* Get HCLK prescaler */
    sysClock = AHBPrescTable[((RCC->CFG & RCC_CFG_AHBPSC) >> RCC_CFG_AHBPSC_Pos)];
    /* HCLK frequency */
    SystemCoreClock >>= sysClock;
}
