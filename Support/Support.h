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

typedef enum{
    IDLE_STATE,
    WAIT_FOR_ACK_STATE,
    WAIT_FOR_CAPTURE_STATE,
    CONFIRM_RECEIVED_STATE,
    ACK_TIMEOUT_STATE,
    CAPTURE_SUCCESS_STATE,
    CAPTURE_TIMEOUT_STATE,
    CAPTURE_MISSING_STATE
}MachineState ;
 
extern uint8_t STATE_MACHINE;
        
            
void send_rs485_message(MachineState state);
void start_timeout(uint16_t ms);
void stop_timeout(void);
void Update_Display(MachineState state);
        


#ifdef __cplusplus  // Provide C++ Compatibility

    }

#endif

#endif  // CALLBACK_H
/**
 End of File
*/
