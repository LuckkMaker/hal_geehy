;
;/**
; * @file       startup_g32f401xx.s
; *
; * @brief      CMSIS Cortex-M4 based Core Device Startup File
; *
; * @version    V1.0.0
; *
; * @date       2026-10-15
; *
; * @attention
; *
; *  Copyright (C) 2026 Geehy Semiconductor
; *
; *  You may not use this file except in compliance with the
; *  GEEHY COPYRIGHT NOTICE (GEEHY SOFTWARE PACKAGE LICENSE).
; *
; *  The program is only for reference, which is distributed in the hope
; *  that it will be useful and instructional for customers to develop
; *  their software. Unless required by applicable law or agreed to in
; *  writing, the program is distributed on an "AS IS" BASIS, WITHOUT
; *  ANY WARRANTY OR CONDITIONS OF ANY KIND, either express or implied.
; *  See the GEEHY SOFTWARE PACKAGE LICENSE for the governing permissions
; *  and limitations under the License.
; */

; <h> Stack Configuration
;  <o> Stack Size (in Bytes) <0x0-0xFFFFFFFF:8>
; </h>

Stack_Size      EQU     0x00000400

                AREA    STACK, NOINIT, READWRITE, ALIGN=3
Stack_Mem       SPACE   Stack_Size
__initial_sp

; <h> Heap Configuration
;   <o>  Heap Size (in Bytes) <0x0-0xFFFFFFFF:8>
; </h>

Heap_Size       EQU     0x00000200

                AREA    HEAP, NOINIT, READWRITE, ALIGN=3
__heap_base
Heap_Mem        SPACE   Heap_Size
__heap_limit

                PRESERVE8
                THUMB

; Vector Table Mapped to Address 0 at Reset
                AREA    RESET, DATA, READONLY
                EXPORT  __Vectors
                EXPORT  __Vectors_End
                EXPORT  __Vectors_Size

__Vectors       DCD     __initial_sp              ; Top of Stack
                DCD     Reset_Handler             ; Reset Handler
                DCD     NMI_Handler               ; < -14  Non maskable Interrupt, cannot be stopped or preempted
                DCD     HardFault_Handler         ; < -13  Hard Fault, all classes of Fault
                DCD     MemManage_Handler         ; 
                DCD     BusFault_Handler          ; 
                DCD     UsageFault_Handler        ; < -10  Usage Fault, i.e. Undef Instruction, Illegal State Transition
                DCD     0                         ; Reserved
                DCD     0                         ; Reserved
                DCD     0                         ; Reserved
                DCD     0                         ; Reserved
                DCD     SVC_Handler               ; < -5 System Service Call via SVC instruction
                DCD     DebugMon_Handler          ; < -4 Debug Monitor
                DCD     0                         ; Reserved
                DCD     PendSV_Handler            ; < -2 Pendable request for system service
                DCD     SysTick_Handler           ; < -1 System Tick Timer

                ; External Interrupts
                DCD     WWDT_IRQHandler           ; < 0  Window Watchdog interrupt
                DCD     PVD_IRQHandler            ; < 1  PVD through EINT line detection interrupt
                DCD     0                         ; Reserved
                DCD     RTC_WAKEUP_IRQHandler     ; < 3  RTC Wakeup interrupt
                DCD     FLASH_IRQHandler          ; < 4  Flash global interrupt
                DCD     RCC_IRQHandler            ; < 5  RCC global interrupt
                DCD     EINT0_IRQHandler          ; < 6  EINT Line 0global interrupt
                DCD     EINT1_IRQHandler          ; < 7  EINT Line 1 global interrupt
                DCD     EINT2_IRQHandler          ; < 8  EINT Line 2 global interrupts
                DCD     EINT3_IRQHandler          ; < 9  EINT Line 3 global interrupts
                DCD     EINT4_IRQHandler          ; < 10 EINT Line 4 global interrupts
                DCD     DMA_CH0_IRQHandler        ; < 11 DMA channel 0 interrupt
                DCD     DMA_CH1_IRQHandler        ; < 12 DMA channel 1 interrupt
                DCD     DMA_CH2_IRQHandler        ; < 13 DMA channel 2 interrupt
                DCD     DMA_CH3_IRQHandler        ; < 14 DMA channel 3 interrupt
                DCD     DMA_CH4_IRQHandler        ; < 15 DMA channel 4 interrupt
                DCD     ADC_SEQ1_IRQHandler       ; < 16 ADC sequence 1 interrupt
                DCD     ADC_SEQ2_IRQHandler       ; < 17 ADC sequence 2 interrupt
                DCD     ADC_SEQ3_IRQHandler       ; < 18 ADC sequence 3 interrupt
                DCD     ADC_IRQHandler            ; < 19 ADC global interrupt
                DCD     CAN_TX_IRQHandler         ; < 20 CAN TX interrupts
                DCD     CAN_RX0_IRQHandler        ; < 21 CAN RX0 interrupts
                DCD     CAN_RX1_IRQHandler        ; < 22 CAN RX1 interrupts
                DCD     CAN_SCE_IRQHandler        ; < 23 CAN SCE interrupt
                DCD     EINT9_5_IRQHandler        ; < 24 EINT Line 5 to 9 global interrupts
                DCD     ATMR_BRK_IRQHandler       ; < 25 ATMR BRK interrupts
                DCD     ATMR_UP_IRQHandler        ; < 26 ATMR UP interrupts
                DCD     ATMR_TRG_COM_IRQHandler   ; < 27 ATMR TRG_COM interrupts
                DCD     ATMR_CC_IRQHandler        ; < 28 ATMR CC interrupts
                DCD     GTMR0_IRQHandler          ; < 29 GTMR0 interrupts
                DCD     GTMR1_IRQHandler          ; < 30 GTMR1 interrupts
                DCD     GTMR2_IRQHandler          ; < 31 GTMR2 interrupts
                DCD     GTMR3_IRQHandler          ; < 32 GTMR3 interrupts
                DCD     BTMR0_IRQHandler          ; < 33 BTMR0 interrupts
                DCD     BTMR1_IRQHandler          ; < 34 BTMR1 interrupts
                DCD     I2C0_EV_IRQHandler        ; < 35 I2C0_EV interrupt
                DCD     I2C0_ER_IRQHandler        ; < 36 I2C0_ER interrupt
                DCD     I2C1_EV_IRQHandler        ; < 37 I2C1_EV interrupt
                DCD     I2C1_ER_IRQHandler        ; < 38 I2C1_ER interrupt
                DCD     SPI0_IRQHandler           ; < 39 SPI0 global interrupt
                DCD     SPI1_IRQHandler           ; < 40 SPI1 global interrupt
                DCD     USART0_IRQHandler         ; < 41 USART0 global interrupt
                DCD     USART1_IRQHandler         ; < 42 USART1 global interrupt
                DCD     EINT15_10_IRQHandler      ; < 43 EINT Line 15 to 10 global interrupts
                DCD     RTC_ALARM_IRQHandler      ; < 44 RTC Alarm interrupts
                DCD     UART0_IRQHandler          ; < 45 UART0 global interrupt
                DCD     UART1_IRQHandler          ; < 46 UART1 global interrupt
                DCD     COMP0_IRQHandler          ; < 47 Genaral comparator interrupts
                DCD     COMP1_IRQHandler          ; < 48 Motor comparator1 interrupts
                DCD     COMP2_IRQHandler          ; < 49 Motor comparator2 interrupts
                DCD     COMP3_IRQHandler          ; < 50 Motor comparator3 interrupts
                DCD     FPU_IRQHandler            ; < 51 FPU interrupt

__Vectors_End

__Vectors_Size  EQU  __Vectors_End - __Vectors

                AREA    |.text|, CODE, READONLY

; Reset handler routine
Reset_Handler   PROC
                EXPORT  Reset_Handler             [WEAK]
        IMPORT  __main
        IMPORT  SystemInit
                LDR     R0, =SystemInit
                BLX     R0
                LDR     R0, =__main
                BX      R0
                ENDP

NMI_Handler     PROC
                EXPORT  NMI_Handler               [WEAK]
                B       .
                ENDP
HardFault_Handler     PROC
                EXPORT  HardFault_Handler         [WEAK]
                B       .
                ENDP
MemManage_Handler     PROC
                EXPORT  MemManage_Handler         [WEAK]
                B       .
                ENDP
BusFault_Handler     PROC
                EXPORT  BusFault_Handler          [WEAK]
                B       .
                ENDP
UsageFault_Handler     PROC
                EXPORT  UsageFault_Handler        [WEAK]
                B       .
                ENDP
SVC_Handler     PROC
                EXPORT  SVC_Handler               [WEAK]
                B       .
                ENDP
DebugMon_Handler     PROC
                EXPORT  DebugMon_Handler          [WEAK]
                B       .
                ENDP
PendSV_Handler     PROC
                EXPORT  PendSV_Handler            [WEAK]
                B       .
                ENDP
SysTick_Handler     PROC
                EXPORT  SysTick_Handler           [WEAK]
                B       .
                ENDP

Default_Handler PROC
                EXPORT  WWDT_IRQHandler           [WEAK]
                EXPORT  PVD_IRQHandler            [WEAK]
                EXPORT  RTC_WAKEUP_IRQHandler     [WEAK]
                EXPORT  FLASH_IRQHandler          [WEAK]
                EXPORT  RCC_IRQHandler            [WEAK]
                EXPORT  EINT0_IRQHandler          [WEAK]
                EXPORT  EINT1_IRQHandler          [WEAK]
                EXPORT  EINT2_IRQHandler          [WEAK]
                EXPORT  EINT3_IRQHandler          [WEAK]
                EXPORT  EINT4_IRQHandler          [WEAK]
                EXPORT  DMA_CH0_IRQHandler        [WEAK]
                EXPORT  DMA_CH1_IRQHandler        [WEAK]
                EXPORT  DMA_CH2_IRQHandler        [WEAK]
                EXPORT  DMA_CH3_IRQHandler        [WEAK]
                EXPORT  DMA_CH4_IRQHandler        [WEAK]
                EXPORT  ADC_SEQ1_IRQHandler       [WEAK]
                EXPORT  ADC_SEQ2_IRQHandler       [WEAK]
                EXPORT  ADC_SEQ3_IRQHandler       [WEAK]
                EXPORT  ADC_IRQHandler            [WEAK]
                EXPORT  CAN_TX_IRQHandler         [WEAK]
                EXPORT  CAN_RX0_IRQHandler        [WEAK]
                EXPORT  CAN_RX1_IRQHandler        [WEAK]
                EXPORT  CAN_SCE_IRQHandler        [WEAK]
                EXPORT  EINT9_5_IRQHandler        [WEAK]
                EXPORT  ATMR_BRK_IRQHandler       [WEAK]
                EXPORT  ATMR_UP_IRQHandler        [WEAK]
                EXPORT  ATMR_TRG_COM_IRQHandler   [WEAK]
                EXPORT  ATMR_CC_IRQHandler        [WEAK]
                EXPORT  GTMR0_IRQHandler          [WEAK]
                EXPORT  GTMR1_IRQHandler          [WEAK]
                EXPORT  GTMR2_IRQHandler          [WEAK]
                EXPORT  GTMR3_IRQHandler          [WEAK]
                EXPORT  BTMR0_IRQHandler          [WEAK]
                EXPORT  BTMR1_IRQHandler          [WEAK]
                EXPORT  I2C0_EV_IRQHandler        [WEAK]
                EXPORT  I2C0_ER_IRQHandler        [WEAK]
                EXPORT  I2C1_EV_IRQHandler        [WEAK]
                EXPORT  I2C1_ER_IRQHandler        [WEAK]
                EXPORT  SPI0_IRQHandler           [WEAK]
                EXPORT  SPI1_IRQHandler           [WEAK]
                EXPORT  USART0_IRQHandler         [WEAK]
                EXPORT  USART1_IRQHandler         [WEAK]
                EXPORT  EINT15_10_IRQHandler      [WEAK]
                EXPORT  RTC_ALARM_IRQHandler      [WEAK]
                EXPORT  UART0_IRQHandler          [WEAK]
                EXPORT  UART1_IRQHandler          [WEAK]
                EXPORT  COMP0_IRQHandler          [WEAK]
                EXPORT  COMP1_IRQHandler          [WEAK]
                EXPORT  COMP2_IRQHandler          [WEAK]
                EXPORT  COMP3_IRQHandler          [WEAK]
                EXPORT  FPU_IRQHandler            [WEAK]
WWDT_IRQHandler
PVD_IRQHandler
RTC_WAKEUP_IRQHandler
FLASH_IRQHandler
RCC_IRQHandler
EINT0_IRQHandler
EINT1_IRQHandler
EINT2_IRQHandler
EINT3_IRQHandler
EINT4_IRQHandler
DMA_CH0_IRQHandler
DMA_CH1_IRQHandler
DMA_CH2_IRQHandler
DMA_CH3_IRQHandler
DMA_CH4_IRQHandler
ADC_SEQ1_IRQHandler
ADC_SEQ2_IRQHandler
ADC_SEQ3_IRQHandler
ADC_IRQHandler
CAN_TX_IRQHandler
CAN_RX0_IRQHandler
CAN_RX1_IRQHandler
CAN_SCE_IRQHandler
EINT9_5_IRQHandler
ATMR_BRK_IRQHandler
ATMR_UP_IRQHandler
ATMR_TRG_COM_IRQHandler
ATMR_CC_IRQHandler
GTMR0_IRQHandler
GTMR1_IRQHandler
GTMR2_IRQHandler
GTMR3_IRQHandler
BTMR0_IRQHandler
BTMR1_IRQHandler
I2C0_EV_IRQHandler
I2C0_ER_IRQHandler
I2C1_EV_IRQHandler
I2C1_ER_IRQHandler
SPI0_IRQHandler
SPI1_IRQHandler
USART0_IRQHandler
USART1_IRQHandler
EINT15_10_IRQHandler
RTC_ALARM_IRQHandler
UART0_IRQHandler
UART1_IRQHandler
COMP0_IRQHandler
COMP1_IRQHandler
COMP2_IRQHandler
COMP3_IRQHandler
FPU_IRQHandler
                B       .
                ENDP

                ALIGN

;*******************************************************************************
; User Stack and Heap initialization
;*******************************************************************************
                 IF      :DEF:__MICROLIB

                 EXPORT  __initial_sp
                 EXPORT  __heap_base
                 EXPORT  __heap_limit

                 ELSE

                 IMPORT  __use_two_region_memory
                 EXPORT  __user_initial_stackheap

__user_initial_stackheap

                 LDR     R0, =  Heap_Mem
                 LDR     R1, =(Stack_Mem + Stack_Size)
                 LDR     R2, = (Heap_Mem +  Heap_Size)
                 LDR     R3, = Stack_Mem
                 BX      LR

                 ALIGN

                 ENDIF

                 END

;************************ (C) COPYRIGHT Geehy Semiconductor Co.,Ltd *****END OF FILE*****