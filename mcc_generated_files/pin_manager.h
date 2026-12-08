/**
  @Generated Pin Manager Header File

  @Company:
    Microchip Technology Inc.

  @File Name:
    pin_manager.h

  @Summary:
    This is the Pin Manager file generated using PIC10 / PIC12 / PIC16 / PIC18 MCUs

  @Description
    This header file provides APIs for driver for .
    Generation Information :
        Product Revision  :  PIC10 / PIC12 / PIC16 / PIC18 MCUs - 1.81.7
        Device            :  PIC16F15376
        Driver Version    :  2.11
    The generated drivers are tested against the following:
        Compiler          :  XC8 2.31 and above
        MPLAB 	          :  MPLAB X 5.45	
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

#ifndef PIN_MANAGER_H
#define PIN_MANAGER_H

/**
  Section: Included Files
*/

#include <xc.h>

#define INPUT   1
#define OUTPUT  0

#define HIGH    1
#define LOW     0

#define ANALOG      1
#define DIGITAL     0

#define PULL_UP_ENABLED      1
#define PULL_UP_DISABLED     0

// get/set DE_RE aliases
#define DE_RE_TRIS                 TRISAbits.TRISA6
#define DE_RE_LAT                  LATAbits.LATA6
#define DE_RE_PORT                 PORTAbits.RA6
#define DE_RE_WPU                  WPUAbits.WPUA6
#define DE_RE_OD                   ODCONAbits.ODCA6
#define DE_RE_ANS                  ANSELAbits.ANSA6
#define DE_RE_SetHigh()            do { LATAbits.LATA6 = 1; } while(0)
#define DE_RE_SetLow()             do { LATAbits.LATA6 = 0; } while(0)
#define DE_RE_Toggle()             do { LATAbits.LATA6 = ~LATAbits.LATA6; } while(0)
#define DE_RE_GetValue()           PORTAbits.RA6
#define DE_RE_SetDigitalInput()    do { TRISAbits.TRISA6 = 1; } while(0)
#define DE_RE_SetDigitalOutput()   do { TRISAbits.TRISA6 = 0; } while(0)
#define DE_RE_SetPullup()          do { WPUAbits.WPUA6 = 1; } while(0)
#define DE_RE_ResetPullup()        do { WPUAbits.WPUA6 = 0; } while(0)
#define DE_RE_SetPushPull()        do { ODCONAbits.ODCA6 = 0; } while(0)
#define DE_RE_SetOpenDrain()       do { ODCONAbits.ODCA6 = 1; } while(0)
#define DE_RE_SetAnalogMode()      do { ANSELAbits.ANSA6 = 1; } while(0)
#define DE_RE_SetDigitalMode()     do { ANSELAbits.ANSA6 = 0; } while(0)

// get/set RED_A aliases
#define RED_A_TRIS                 TRISCbits.TRISC0
#define RED_A_LAT                  LATCbits.LATC0
#define RED_A_PORT                 PORTCbits.RC0
#define RED_A_WPU                  WPUCbits.WPUC0
#define RED_A_OD                   ODCONCbits.ODCC0
#define RED_A_ANS                  ANSELCbits.ANSC0
#define RED_A_SetHigh()            do { LATCbits.LATC0 = 1; } while(0)
#define RED_A_SetLow()             do { LATCbits.LATC0 = 0; } while(0)
#define RED_A_Toggle()             do { LATCbits.LATC0 = ~LATCbits.LATC0; } while(0)
#define RED_A_GetValue()           PORTCbits.RC0
#define RED_A_SetDigitalInput()    do { TRISCbits.TRISC0 = 1; } while(0)
#define RED_A_SetDigitalOutput()   do { TRISCbits.TRISC0 = 0; } while(0)
#define RED_A_SetPullup()          do { WPUCbits.WPUC0 = 1; } while(0)
#define RED_A_ResetPullup()        do { WPUCbits.WPUC0 = 0; } while(0)
#define RED_A_SetPushPull()        do { ODCONCbits.ODCC0 = 0; } while(0)
#define RED_A_SetOpenDrain()       do { ODCONCbits.ODCC0 = 1; } while(0)
#define RED_A_SetAnalogMode()      do { ANSELCbits.ANSC0 = 1; } while(0)
#define RED_A_SetDigitalMode()     do { ANSELCbits.ANSC0 = 0; } while(0)

// get/set RED_B aliases
#define RED_B_TRIS                 TRISCbits.TRISC1
#define RED_B_LAT                  LATCbits.LATC1
#define RED_B_PORT                 PORTCbits.RC1
#define RED_B_WPU                  WPUCbits.WPUC1
#define RED_B_OD                   ODCONCbits.ODCC1
#define RED_B_ANS                  ANSELCbits.ANSC1
#define RED_B_SetHigh()            do { LATCbits.LATC1 = 1; } while(0)
#define RED_B_SetLow()             do { LATCbits.LATC1 = 0; } while(0)
#define RED_B_Toggle()             do { LATCbits.LATC1 = ~LATCbits.LATC1; } while(0)
#define RED_B_GetValue()           PORTCbits.RC1
#define RED_B_SetDigitalInput()    do { TRISCbits.TRISC1 = 1; } while(0)
#define RED_B_SetDigitalOutput()   do { TRISCbits.TRISC1 = 0; } while(0)
#define RED_B_SetPullup()          do { WPUCbits.WPUC1 = 1; } while(0)
#define RED_B_ResetPullup()        do { WPUCbits.WPUC1 = 0; } while(0)
#define RED_B_SetPushPull()        do { ODCONCbits.ODCC1 = 0; } while(0)
#define RED_B_SetOpenDrain()       do { ODCONCbits.ODCC1 = 1; } while(0)
#define RED_B_SetAnalogMode()      do { ANSELCbits.ANSC1 = 1; } while(0)
#define RED_B_SetDigitalMode()     do { ANSELCbits.ANSC1 = 0; } while(0)

// get/set RED_C aliases
#define RED_C_TRIS                 TRISCbits.TRISC2
#define RED_C_LAT                  LATCbits.LATC2
#define RED_C_PORT                 PORTCbits.RC2
#define RED_C_WPU                  WPUCbits.WPUC2
#define RED_C_OD                   ODCONCbits.ODCC2
#define RED_C_ANS                  ANSELCbits.ANSC2
#define RED_C_SetHigh()            do { LATCbits.LATC2 = 1; } while(0)
#define RED_C_SetLow()             do { LATCbits.LATC2 = 0; } while(0)
#define RED_C_Toggle()             do { LATCbits.LATC2 = ~LATCbits.LATC2; } while(0)
#define RED_C_GetValue()           PORTCbits.RC2
#define RED_C_SetDigitalInput()    do { TRISCbits.TRISC2 = 1; } while(0)
#define RED_C_SetDigitalOutput()   do { TRISCbits.TRISC2 = 0; } while(0)
#define RED_C_SetPullup()          do { WPUCbits.WPUC2 = 1; } while(0)
#define RED_C_ResetPullup()        do { WPUCbits.WPUC2 = 0; } while(0)
#define RED_C_SetPushPull()        do { ODCONCbits.ODCC2 = 0; } while(0)
#define RED_C_SetOpenDrain()       do { ODCONCbits.ODCC2 = 1; } while(0)
#define RED_C_SetAnalogMode()      do { ANSELCbits.ANSC2 = 1; } while(0)
#define RED_C_SetDigitalMode()     do { ANSELCbits.ANSC2 = 0; } while(0)

// get/set RED_D aliases
#define RED_D_TRIS                 TRISCbits.TRISC3
#define RED_D_LAT                  LATCbits.LATC3
#define RED_D_PORT                 PORTCbits.RC3
#define RED_D_WPU                  WPUCbits.WPUC3
#define RED_D_OD                   ODCONCbits.ODCC3
#define RED_D_ANS                  ANSELCbits.ANSC3
#define RED_D_SetHigh()            do { LATCbits.LATC3 = 1; } while(0)
#define RED_D_SetLow()             do { LATCbits.LATC3 = 0; } while(0)
#define RED_D_Toggle()             do { LATCbits.LATC3 = ~LATCbits.LATC3; } while(0)
#define RED_D_GetValue()           PORTCbits.RC3
#define RED_D_SetDigitalInput()    do { TRISCbits.TRISC3 = 1; } while(0)
#define RED_D_SetDigitalOutput()   do { TRISCbits.TRISC3 = 0; } while(0)
#define RED_D_SetPullup()          do { WPUCbits.WPUC3 = 1; } while(0)
#define RED_D_ResetPullup()        do { WPUCbits.WPUC3 = 0; } while(0)
#define RED_D_SetPushPull()        do { ODCONCbits.ODCC3 = 0; } while(0)
#define RED_D_SetOpenDrain()       do { ODCONCbits.ODCC3 = 1; } while(0)
#define RED_D_SetAnalogMode()      do { ANSELCbits.ANSC3 = 1; } while(0)
#define RED_D_SetDigitalMode()     do { ANSELCbits.ANSC3 = 0; } while(0)

// get/set RED_E aliases
#define RED_E_TRIS                 TRISCbits.TRISC4
#define RED_E_LAT                  LATCbits.LATC4
#define RED_E_PORT                 PORTCbits.RC4
#define RED_E_WPU                  WPUCbits.WPUC4
#define RED_E_OD                   ODCONCbits.ODCC4
#define RED_E_ANS                  ANSELCbits.ANSC4
#define RED_E_SetHigh()            do { LATCbits.LATC4 = 1; } while(0)
#define RED_E_SetLow()             do { LATCbits.LATC4 = 0; } while(0)
#define RED_E_Toggle()             do { LATCbits.LATC4 = ~LATCbits.LATC4; } while(0)
#define RED_E_GetValue()           PORTCbits.RC4
#define RED_E_SetDigitalInput()    do { TRISCbits.TRISC4 = 1; } while(0)
#define RED_E_SetDigitalOutput()   do { TRISCbits.TRISC4 = 0; } while(0)
#define RED_E_SetPullup()          do { WPUCbits.WPUC4 = 1; } while(0)
#define RED_E_ResetPullup()        do { WPUCbits.WPUC4 = 0; } while(0)
#define RED_E_SetPushPull()        do { ODCONCbits.ODCC4 = 0; } while(0)
#define RED_E_SetOpenDrain()       do { ODCONCbits.ODCC4 = 1; } while(0)
#define RED_E_SetAnalogMode()      do { ANSELCbits.ANSC4 = 1; } while(0)
#define RED_E_SetDigitalMode()     do { ANSELCbits.ANSC4 = 0; } while(0)

// get/set RED_F aliases
#define RED_F_TRIS                 TRISCbits.TRISC5
#define RED_F_LAT                  LATCbits.LATC5
#define RED_F_PORT                 PORTCbits.RC5
#define RED_F_WPU                  WPUCbits.WPUC5
#define RED_F_OD                   ODCONCbits.ODCC5
#define RED_F_ANS                  ANSELCbits.ANSC5
#define RED_F_SetHigh()            do { LATCbits.LATC5 = 1; } while(0)
#define RED_F_SetLow()             do { LATCbits.LATC5 = 0; } while(0)
#define RED_F_Toggle()             do { LATCbits.LATC5 = ~LATCbits.LATC5; } while(0)
#define RED_F_GetValue()           PORTCbits.RC5
#define RED_F_SetDigitalInput()    do { TRISCbits.TRISC5 = 1; } while(0)
#define RED_F_SetDigitalOutput()   do { TRISCbits.TRISC5 = 0; } while(0)
#define RED_F_SetPullup()          do { WPUCbits.WPUC5 = 1; } while(0)
#define RED_F_ResetPullup()        do { WPUCbits.WPUC5 = 0; } while(0)
#define RED_F_SetPushPull()        do { ODCONCbits.ODCC5 = 0; } while(0)
#define RED_F_SetOpenDrain()       do { ODCONCbits.ODCC5 = 1; } while(0)
#define RED_F_SetAnalogMode()      do { ANSELCbits.ANSC5 = 1; } while(0)
#define RED_F_SetDigitalMode()     do { ANSELCbits.ANSC5 = 0; } while(0)

// get/set RC6 procedures
#define RC6_SetHigh()            do { LATCbits.LATC6 = 1; } while(0)
#define RC6_SetLow()             do { LATCbits.LATC6 = 0; } while(0)
#define RC6_Toggle()             do { LATCbits.LATC6 = ~LATCbits.LATC6; } while(0)
#define RC6_GetValue()              PORTCbits.RC6
#define RC6_SetDigitalInput()    do { TRISCbits.TRISC6 = 1; } while(0)
#define RC6_SetDigitalOutput()   do { TRISCbits.TRISC6 = 0; } while(0)
#define RC6_SetPullup()             do { WPUCbits.WPUC6 = 1; } while(0)
#define RC6_ResetPullup()           do { WPUCbits.WPUC6 = 0; } while(0)
#define RC6_SetAnalogMode()         do { ANSELCbits.ANSC6 = 1; } while(0)
#define RC6_SetDigitalMode()        do { ANSELCbits.ANSC6 = 0; } while(0)

// get/set RC7 procedures
#define RC7_SetHigh()            do { LATCbits.LATC7 = 1; } while(0)
#define RC7_SetLow()             do { LATCbits.LATC7 = 0; } while(0)
#define RC7_Toggle()             do { LATCbits.LATC7 = ~LATCbits.LATC7; } while(0)
#define RC7_GetValue()              PORTCbits.RC7
#define RC7_SetDigitalInput()    do { TRISCbits.TRISC7 = 1; } while(0)
#define RC7_SetDigitalOutput()   do { TRISCbits.TRISC7 = 0; } while(0)
#define RC7_SetPullup()             do { WPUCbits.WPUC7 = 1; } while(0)
#define RC7_ResetPullup()           do { WPUCbits.WPUC7 = 0; } while(0)
#define RC7_SetAnalogMode()         do { ANSELCbits.ANSC7 = 1; } while(0)
#define RC7_SetDigitalMode()        do { ANSELCbits.ANSC7 = 0; } while(0)

// get/set DIGIT aliases
#define DIGIT_TRIS                 TRISDbits.TRISD0
#define DIGIT_LAT                  LATDbits.LATD0
#define DIGIT_PORT                 PORTDbits.RD0
#define DIGIT_WPU                  WPUDbits.WPUD0
#define DIGIT_OD                   ODCONDbits.ODCD0
#define DIGIT_ANS                  ANSELDbits.ANSD0
#define DIGIT_SetHigh()            do { LATDbits.LATD0 = 1; } while(0)
#define DIGIT_SetLow()             do { LATDbits.LATD0 = 0; } while(0)
#define DIGIT_Toggle()             do { LATDbits.LATD0 = ~LATDbits.LATD0; } while(0)
#define DIGIT_GetValue()           PORTDbits.RD0
#define DIGIT_SetDigitalInput()    do { TRISDbits.TRISD0 = 1; } while(0)
#define DIGIT_SetDigitalOutput()   do { TRISDbits.TRISD0 = 0; } while(0)
#define DIGIT_SetPullup()          do { WPUDbits.WPUD0 = 1; } while(0)
#define DIGIT_ResetPullup()        do { WPUDbits.WPUD0 = 0; } while(0)
#define DIGIT_SetPushPull()        do { ODCONDbits.ODCD0 = 0; } while(0)
#define DIGIT_SetOpenDrain()       do { ODCONDbits.ODCD0 = 1; } while(0)
#define DIGIT_SetAnalogMode()      do { ANSELDbits.ANSD0 = 1; } while(0)
#define DIGIT_SetDigitalMode()     do { ANSELDbits.ANSD0 = 0; } while(0)

// get/set RED_G aliases
#define RED_G_TRIS                 TRISDbits.TRISD3
#define RED_G_LAT                  LATDbits.LATD3
#define RED_G_PORT                 PORTDbits.RD3
#define RED_G_WPU                  WPUDbits.WPUD3
#define RED_G_OD                   ODCONDbits.ODCD3
#define RED_G_ANS                  ANSELDbits.ANSD3
#define RED_G_SetHigh()            do { LATDbits.LATD3 = 1; } while(0)
#define RED_G_SetLow()             do { LATDbits.LATD3 = 0; } while(0)
#define RED_G_Toggle()             do { LATDbits.LATD3 = ~LATDbits.LATD3; } while(0)
#define RED_G_GetValue()           PORTDbits.RD3
#define RED_G_SetDigitalInput()    do { TRISDbits.TRISD3 = 1; } while(0)
#define RED_G_SetDigitalOutput()   do { TRISDbits.TRISD3 = 0; } while(0)
#define RED_G_SetPullup()          do { WPUDbits.WPUD3 = 1; } while(0)
#define RED_G_ResetPullup()        do { WPUDbits.WPUD3 = 0; } while(0)
#define RED_G_SetPushPull()        do { ODCONDbits.ODCD3 = 0; } while(0)
#define RED_G_SetOpenDrain()       do { ODCONDbits.ODCD3 = 1; } while(0)
#define RED_G_SetAnalogMode()      do { ANSELDbits.ANSD3 = 1; } while(0)
#define RED_G_SetDigitalMode()     do { ANSELDbits.ANSD3 = 0; } while(0)

// get/set START_BUTTON aliases
#define START_BUTTON_TRIS                 TRISEbits.TRISE1
#define START_BUTTON_LAT                  LATEbits.LATE1
#define START_BUTTON_PORT                 PORTEbits.RE1
#define START_BUTTON_WPU                  WPUEbits.WPUE1
#define START_BUTTON_OD                   ODCONEbits.ODCE1
#define START_BUTTON_ANS                  ANSELEbits.ANSE1
#define START_BUTTON_SetHigh()            do { LATEbits.LATE1 = 1; } while(0)
#define START_BUTTON_SetLow()             do { LATEbits.LATE1 = 0; } while(0)
#define START_BUTTON_Toggle()             do { LATEbits.LATE1 = ~LATEbits.LATE1; } while(0)
#define START_BUTTON_GetValue()           PORTEbits.RE1
#define START_BUTTON_SetDigitalInput()    do { TRISEbits.TRISE1 = 1; } while(0)
#define START_BUTTON_SetDigitalOutput()   do { TRISEbits.TRISE1 = 0; } while(0)
#define START_BUTTON_SetPullup()          do { WPUEbits.WPUE1 = 1; } while(0)
#define START_BUTTON_ResetPullup()        do { WPUEbits.WPUE1 = 0; } while(0)
#define START_BUTTON_SetPushPull()        do { ODCONEbits.ODCE1 = 0; } while(0)
#define START_BUTTON_SetOpenDrain()       do { ODCONEbits.ODCE1 = 1; } while(0)
#define START_BUTTON_SetAnalogMode()      do { ANSELEbits.ANSE1 = 1; } while(0)
#define START_BUTTON_SetDigitalMode()     do { ANSELEbits.ANSE1 = 0; } while(0)

/**
   @Param
    none
   @Returns
    none
   @Description
    GPIO and peripheral I/O initialization
   @Example
    PIN_MANAGER_Initialize();
 */
void PIN_MANAGER_Initialize (void);

/**
 * @Param
    none
 * @Returns
    none
 * @Description
    Interrupt on Change Handling routine
 * @Example
    PIN_MANAGER_IOC();
 */
void PIN_MANAGER_IOC(void);



#endif // PIN_MANAGER_H
/**
 End of File
*/