/*
  MAX485 Generated Driver File

  @Company
    Microchip Technology Inc.

  @File Name
    MAX485.c


  Section: Included Files
*/
#include "../Support/Support.h"
#include "../mcc_generated_files/pin_manager.h"
#include "../mcc_generated_files/tmr0.h"
#include "../mcc_generated_files/eusart1.h"

/*
  Section: Macro Declarations
*/


uint8_t STATE_MACHINE = BTN_INPUT_STATE;

void send_start_message(void)
{
    DE_RE_SetHigh();        // TX enable
    EUSART1_Write('S');     // 'S' = Start
    while (!TX1STAbits.TRMT);
    DE_RE_SetLow();         // back to RX
    start_timeout(Timeout_4s);     
}

    
void start_timeout(uint16_t ms)
{
    Timeout_Count = ms;
    Timeout_Flag = 0;
    TMR0_Reload();
    TMR0_StartTimer();
}

void stop_timeout(void)
{
    Timeout_Count = 0;
    Timeout_Flag = 0;
    TMR0_StopTimer();
}


void handle_input_leds(void)
{
    RED_A_SetLow();
    RED_B_SetHigh();
    RED_C_SetHigh();
    RED_D_SetHigh();
    RED_E_SetHigh();
    RED_F_SetHigh();
    RED_G_SetHigh();
}


void handle_reply_leds(void)
{
    RED_A_SetLow();
    RED_B_SetLow();
    RED_C_SetLow();
    RED_D_SetLow();
    RED_E_SetHigh();
    RED_F_SetHigh();
    RED_G_SetHigh();
}


void handle_timeout_leds(void)
{
    RED_A_SetLow();
    RED_B_SetLow();
    RED_C_SetLow();
    RED_D_SetLow();
    RED_E_SetLow();
    RED_F_SetHigh();
    RED_G_SetHigh();
}


/**
  End of File
*/
