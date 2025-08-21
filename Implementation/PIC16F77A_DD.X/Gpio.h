/******************************************************************************* 
 * File Name                : Gpio.h
 * Author                   : Akshay Annam
 * Description              : File contains the function declaration and macros
 *                            And types necessary to work with PIC16F877A 
 *                            Microcontroller GPIO device driver 
 ******************************************************************************/

/*******************************************************************************
* Revision History
*******************************************************************************/
/*******************************************************************************
* Version       Date                Author                   Description
* 1.0           28/05/2025          Akshay Annam             Final Release
*******************************************************************************/

#ifndef GPIO_H
#define	GPIO_H

#ifdef	__cplusplus
extern "C" {
#endif
/*================================ INCLUSION =================================*/    
#include "Platform_Types.h"   
/*============================ MICRO DEFINATION ==============================*/
#define INPUT                1
#define OUTPUT               0
    
#define E_OK                   1 
#define E_NOTOK                0

#define HIGH                 1
#define LOW                  0

#define SELECTEDWRONGPIN     0
#define SELECTEDSURRECTPIN   1

#define PIN0                 0
#define PIN1                 1
#define PIN2                 2
#define PIN3                 3
#define PIN4                 4
#define PIN5                 5
#define PIN6                 7
#define PIN7                 8
    
#define PA                  'A'
#define PB                  'B'
#define PC                  'C'
#define PD                  'D'
#define PE                  'E'

/*========================== FUNCTION DECLARATION ============================*/
uint8 Gpio_Config(uint8, uint8, uint8 ); 
void WriteToPortPin(uint8, uint16, uint16);
uint32 ReadFromPortPin(uint8, uint16);

#ifdef	__cplusplus
}
#endif

#endif	/* GPIO_H */
/*=========================== END OF FILE Gpio.h =============================*/