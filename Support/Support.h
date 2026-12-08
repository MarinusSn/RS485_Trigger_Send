/*
  Callback Generated Driver API Header File

  @Company
    Microchip Technology Inc.

  @File Name
    MAX485.h
*/

#ifndef CALLBACK_H
#define CALLBACK_H

/*
  Section: Included Files
*/

#include <xc.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

#ifdef __cplusplus  // Provide C++ Compatibility

    extern "C" {

#endif

enum{
    BTN_INPUT_STATE,
    WAIT_FOR_REPLY_STATE,
    REPLY_RECEIVED_STATE,
    CONFIRM_RECEIVED_STATE,
    TIMEOUT_STATE,
    LED_WAIT_STATE
};
 
extern uint8_t STATE_MACHINE;
        
            
void send_start_message(void);
void start_timeout(uint16_t ms);
void stop_timeout(void);
void handle_input_leds(void);
void handle_reply_leds(void);
void handle_timeout_leds(void);
        


#ifdef __cplusplus  // Provide C++ Compatibility

    }

#endif

#endif  // CALLBACK_H
/**
 End of File
*/
