/******************************************************************************* 
 * File Name                : Timer0.h
 * Author                   : Akshay Annam
 * Description              : File contains the function declaration and macros
 *                            And types necessary to work with PIC16F877A 
 *                            Microcontroller TIMER0 device driver                  
 ******************************************************************************/

/*******************************************************************************
* Revision History
*******************************************************************************/
/*******************************************************************************
* Version       Date                Author                   Description
* 1.0           28/05/2025          Akshay Annam             Final Release
*******************************************************************************/

#ifndef TIMER0_H
#define	TIMER0_H

#ifdef	__cplusplus
extern "C" {
#endif
/*================================ INCLUSION =================================*/ 
#include "Platform_Types.h"   
/*============================ MICRO DEFINATION ==============================*/
#define _XTAL_FREQ           4000000
#define PRESCALER_256        256
#define MAX_VALUE            256
#define TIMER_DELAY_10MS     0.01
    
/*========================== FUNCTION DECLARATION ============================*/
void Timer0_Init();
void Timer0_DelayMs(uint32);
void __interrupt() TMR0IntIsr();

#ifdef	__cplusplus
}
#endif

#endif	/* TIMER0_H */
/*========================== END OF FILE Timer0.h ============================*/