/**
  Generated Main Source File

  Company:
    Microchip Technology Inc.

  File Name:
    main.c

  Summary:
    This is the main file generated using PIC10 / PIC12 / PIC16 / PIC18 MCUs

  Description:
    This header file provides implementations for driver APIs for all modules selected in the GUI.
    Generation Information :
        Product Revision  :  PIC10 / PIC12 / PIC16 / PIC18 MCUs - 1.81.7
        Device            :  PIC16F15376
        Driver Version    :  2.00
*/

/*
    (c) 2018 Microchip Technology Inc. and its subsidiaries. 
    
    Subject to your compliance with these terms, you may use Microchip software and any 
    derivatives exclusively with Microchip products. It is your responsibility to comply with third party 
    license terms applicable to your use of third party software (including open source software) that 
    may accompany Microchip software.
    
    THIS SOFTWARE IS SUPPLIED BY MICROCHIP "AS IS". NO WARRANTIES, WHETHER 
    EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS SOFTWARE, INCLUDING ANY 
    IMPLIED WARRANTIES OF NON-INFRINGEMENT, MERCHANTABILITY, AND FITNESS 
    FOR A PARTICULAR PURPOSE.
    
    IN NO EVENT WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
    INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY KIND 
    WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF MICROCHIP 
    HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE FORESEEABLE. TO 
    THE FULLEST EXTENT ALLOWED BY LAW, MICROCHIP'S TOTAL LIABILITY ON ALL 
    CLAIMS IN ANY WAY RELATED TO THIS SOFTWARE WILL NOT EXCEED THE AMOUNT 
    OF FEES, IF ANY, THAT YOU HAVE PAID DIRECTLY TO MICROCHIP FOR THIS 
    SOFTWARE.
*/

#include "mcc_generated_files/mcc.h"
#include "Support/Support.h"


/*
                         Main application
 */
void main(void)
{
    // Initialize the device
    SYSTEM_Initialize();

    // When using interrupts, you need to set the Global and Peripheral Interrupt Enable bits
    // Use the following macros to:

    // Enable the Global Interrupts
    INTERRUPT_GlobalInterruptEnable();

    // Enable the Peripheral Interrupts
    INTERRUPT_PeripheralInterruptEnable();

    // Disable the Global Interrupts
    //INTERRUPT_GlobalInterruptDisable();

    // Disable the Peripheral Interrupts
    //INTERRUPT_PeripheralInterruptDisable();
    
    DIGIT_SetHigh();            // Enable one of the 7-Seg displays
    while (1)
    {
        switch (STATE_MACHINE)
        {
            case IDLE_STATE:
                Update_Display(IDLE_STATE);
                if (START_BUTTON_GetValue())
                {
                    send_rs485_message(IDLE_STATE);
                    start_timeout(Timeout_1s); 
                    STATE_MACHINE = WAIT_FOR_ACK_STATE;
                }
                break;
                
            case WAIT_FOR_ACK_STATE:
                Update_Display(WAIT_FOR_ACK_STATE);
                if (reply_received == 0x0B)
                {
                    reply_received = 0;
                    start_timeout(Timeout_5s); 
                    STATE_MACHINE = WAIT_FOR_CAPTURE_STATE;
                }
                else if (Timeout_Flag)
                {
                    Timeout_Flag = 0;
                    STATE_MACHINE = ACK_TIMEOUT_STATE;
                }
                break;

            case WAIT_FOR_CAPTURE_STATE:
                Update_Display(WAIT_FOR_CAPTURE_STATE);
                if (reply_received == 0x0C)
                {
                    reply_received = 0; 
                    STATE_MACHINE = CAPTURE_SUCCESS_STATE;
                    stop_timeout();
                }
                else if (reply_received == 0x1C)
                {
                    reply_received = 0; 
                    STATE_MACHINE = CAPTURE_TIMEOUT_STATE;
                    stop_timeout();
                }
                else if (Timeout_Flag)
                {
                    Timeout_Flag = 0;
                    STATE_MACHINE = CAPTURE_MISSING_STATE;                 
                }  
                break;

            case ACK_TIMEOUT_STATE:
                Update_Display(ACK_TIMEOUT_STATE);
                if (START_BUTTON_GetValue())
                {
                    Update_Display(IDLE_STATE);
                    start_timeout(Timeout_200ms);       // Prevent Start Trigger
                    while(!Timeout_Flag);
                    Timeout_Flag = 0;
                    while(START_BUTTON_GetValue());     // Release BTN
                    STATE_MACHINE = IDLE_STATE;
                }
                break;
                
            case CAPTURE_SUCCESS_STATE:
                Update_Display(CAPTURE_SUCCESS_STATE);
                if (START_BUTTON_GetValue())
                {
                    Update_Display(IDLE_STATE);
                    start_timeout(Timeout_200ms);       // Prevent Start Trigger
                    while(!Timeout_Flag);
                    Timeout_Flag = 0;
                    while(START_BUTTON_GetValue());     // Release BTN
                    STATE_MACHINE = IDLE_STATE;
                }
                break;
                
            case CAPTURE_TIMEOUT_STATE:
                Update_Display(CAPTURE_TIMEOUT_STATE);
                if (START_BUTTON_GetValue())
                {
                    Update_Display(IDLE_STATE);
                    start_timeout(Timeout_200ms);       // Prevent Start Trigger
                    while(!Timeout_Flag);
                    Timeout_Flag = 0;
                    while(START_BUTTON_GetValue());     // Release BTN
                    STATE_MACHINE = IDLE_STATE;
                }
                break;
           
            case CAPTURE_MISSING_STATE:
                Update_Display(CAPTURE_MISSING_STATE);
                if (START_BUTTON_GetValue())
                {
                    Update_Display(IDLE_STATE);
                    start_timeout(Timeout_200ms);       // Prevent Start Trigger
                    while(!Timeout_Flag);
                    Timeout_Flag = 0;
                    while(START_BUTTON_GetValue());     // Release BTN
                    STATE_MACHINE = IDLE_STATE;
                }
                break;

            default:
                STATE_MACHINE = IDLE_STATE;
                break;
        }

    }
}

    
/**
 End of File
*/



