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


uint8_t STATE_MACHINE = IDLE_STATE;
uint8_t blink = 0;
uint16_t count = 0;


void send_rs485_message(MachineState state)
{
    switch(state)
    {
        case IDLE_STATE:
            DE_RE_SetHigh();        // TX enable
            EUSART1_Write(0x0A);    // 0x0A = Trigger button
            while (!TX1STAbits.TRMT);
            DE_RE_SetLow();         // RX enable  
        break;
        default:
        break;
    }
    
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

void Update_Display(MachineState state)
{
    switch(state)
    {
        case IDLE_STATE:        // 0
            RED_A_SetLow();    
            RED_B_SetLow();    
            RED_C_SetLow();    
            RED_D_SetLow();    
            RED_E_SetLow();    
            RED_F_SetLow();     
            RED_G_SetHigh();    
        break;
        case WAIT_FOR_ACK_STATE:    // 1
            RED_A_SetHigh();
            RED_B_SetLow();
            RED_C_SetLow();
            RED_D_SetHigh();
            RED_E_SetHigh();
            RED_F_SetHigh();
            RED_G_SetHigh();
        break;
        case WAIT_FOR_CAPTURE_STATE:    // 2
            RED_A_SetLow();
            RED_B_SetLow();
            RED_C_SetHigh();
            RED_D_SetLow();
            RED_E_SetLow();
            RED_F_SetHigh();
            RED_G_SetLow();
        break;
        case CONFIRM_RECEIVED_STATE:
            RED_A_SetLow();
            RED_B_SetHigh();
            RED_C_SetHigh();
            RED_D_SetHigh();
            RED_E_SetHigh();
            RED_F_SetHigh();
            RED_G_SetHigh();
        break;
        case ACK_TIMEOUT_STATE:     // Timeout Flashing 7
            if (count == 2000){
                blink = !blink;
                count = 0;
            }
            if(blink){
                RED_A_SetLow();
                RED_B_SetLow();
                RED_C_SetLow();
                RED_D_SetHigh();
                RED_E_SetHigh();
                RED_F_SetHigh();
                RED_G_SetHigh();   
                
                count++;
            }
            if(!blink){
                RED_A_SetHigh();
                RED_B_SetHigh();
                RED_C_SetHigh();
                RED_D_SetHigh();
                RED_E_SetHigh();
                RED_F_SetHigh();
                RED_G_SetHigh(); 
                
                count++;
            }
        break;   
        case CAPTURE_SUCCESS_STATE:     // 3
            RED_A_SetLow();
            RED_B_SetLow();
            RED_C_SetLow();
            RED_D_SetLow();
            RED_E_SetHigh();
            RED_F_SetHigh();
            RED_G_SetLow();
        break;  
        case CAPTURE_TIMEOUT_STATE:     // Timeout Flashing 8
            if (count == 2000){
                blink = !blink;
                count = 0;
            }
            if(blink){
                RED_A_SetLow();
                RED_B_SetLow();
                RED_C_SetLow();
                RED_D_SetLow();
                RED_E_SetLow();
                RED_F_SetLow();
                RED_G_SetLow();   
                
                count++;
            }
            if(!blink){
                RED_A_SetHigh();
                RED_B_SetHigh();
                RED_C_SetHigh();
                RED_D_SetHigh();
                RED_E_SetHigh();
                RED_F_SetHigh();
                RED_G_SetHigh(); 
                
                count++;
            }

        break; 
        case CAPTURE_MISSING_STATE:     // Missing Capture Flashing 9
            if (count == 2000){
                blink = !blink;
                count = 0;
            }
            if(blink){
                RED_A_SetLow();
                RED_B_SetLow();
                RED_C_SetLow();
                RED_D_SetLow();
                RED_E_SetHigh();
                RED_F_SetLow();
                RED_G_SetLow();   
                
                count++;
            }
            if(!blink){
                RED_A_SetHigh();
                RED_B_SetHigh();
                RED_C_SetHigh();
                RED_D_SetHigh();
                RED_E_SetHigh();
                RED_F_SetHigh();
                RED_G_SetHigh(); 
                
                count++;
            }

        break;                 
        default:
            RED_A_SetHigh();
            RED_B_SetHigh();
            RED_C_SetHigh();
            RED_D_SetHigh();
            RED_E_SetHigh();
            RED_F_SetHigh();
            RED_G_SetHigh();
        break;
    }
}




/**
  End of File
*/
