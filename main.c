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
            case BTN_INPUT_STATE:
                handle_input_leds();
                if (START_BUTTON_GetValue())
                {
                    send_start_message();
                    STATE_MACHINE = WAIT_FOR_REPLY_STATE;
                }
                break;

            case WAIT_FOR_REPLY_STATE:
                
                if (reply_received)
                {
                    STATE_MACHINE = REPLY_RECEIVED_STATE;
                    reply_received = 0;
                }
                else if (Timeout_Flag)
                {
                    STATE_MACHINE = TIMEOUT_STATE;
                    Timeout_Flag = 0;
                }
                break;

            case REPLY_RECEIVED_STATE:
                handle_reply_leds();
                start_timeout(Timeout_2s);     // Start LED timer ONCE
                STATE_MACHINE = LED_WAIT_STATE;    
                break;

            case TIMEOUT_STATE:
                handle_timeout_leds();
                start_timeout(Timeout_2s);     // Start LED timer ONCE
                STATE_MACHINE = LED_WAIT_STATE;
                break;
                
            case LED_WAIT_STATE:
                if (Timeout_Flag)
                {
                    Timeout_Flag = 0;
                    STATE_MACHINE = BTN_INPUT_STATE;
                }
                break;

            default:
                STATE_MACHINE = BTN_INPUT_STATE;
                break;
        }

    }
}

    
/**
 End of File
*/



