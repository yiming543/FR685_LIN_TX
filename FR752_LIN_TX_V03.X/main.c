/*
  Generated Main Source File

  Company:
    Microchip Technology Inc.

  File Name:
    main.c

  Summary:
    This is the main file generated using PIC10 / PIC12 / PIC16 / PIC18 MCUs

  Description:
    This header file provides implementations for driver APIs for all modules
  selected in the GUI. Generation Information : Product Revision  :  PIC10 /
  PIC12 / PIC16 / PIC18 MCUs - 1.81.8 Device            :  PIC16F1936 Driver
  Version    :  2.00
*/

// 20261124 FR685_TX_V03 CS:160F
// ID=00[0] = ID=01[0].
// ID=00[1] = ID=01[1]需相同，否則hiBeam會閃爍.
// ID=00[2] = ID=01[2].
// OFF模式，SW3,4 模擬門信號
// MISRA 2012:MCC 有64個警告

// 20261202 FR752_TX_V03 CS:0716
//  改為FR752控制碼
// #define CONTROL_LOW_BEAM_MASK ((uint8_t)0x02U)
// #define CONTROL_HIGH_BEAM_MASK ((uint8_t)0x01U)
// define CONTROL_NIGHT_P (0U)
// #define CONTROL_NIGHT_N (1U)
// #define CONTROL_DAY_P (2U)
// #define CONTROL_DAY_N (3U)
// #define CONTROL_COUNT (4U)
// MISRA C:2012 Compliance Check (Cppcheck) failed with 64 issue(s)

#include "BOARD.h"
#include "mcc_generated_files/mcc.h"

/*
                         Main application
 */

int main(void) {
  // initialize the device
  SYSTEM_Initialize();
  board_init();

  // Enable the Global Interrupts
  INTERRUPT_GlobalInterruptEnable();
  // Enable the Peripheral Interrupts
  INTERRUPT_PeripheralInterruptEnable();

  lin_state_t tmp_state;
  while (1) {
    // Add your application code
    CLRWDT();
    tmp_state = LIN_handler();
    board_update();
  }
}
/**
 End of File
*/