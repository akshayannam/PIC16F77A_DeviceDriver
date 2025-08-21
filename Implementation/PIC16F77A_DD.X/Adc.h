/******************************************************************************* 
 * File Name                : Adc.h
 * Author                   : Akshay Annam
 * Description              : File contains the function declaration and macros
 *                            And types necessary to work with PIC16F877A 
 *                            Microcontroller ADC device driver 
 ******************************************************************************/

/*******************************************************************************
* Version       Date                Author                   Description
* 1.0           28/05/2025          Akshay Annam             Final Release
*******************************************************************************/
#ifndef ADC_H
#define	ADC_H

#ifdef	__cplusplus
extern "C" {
#endif
/*================================ INCLUSION =================================*/ 
#include "Platform_Types.h"
/*============================ MICRO DEFINATION ==============================*/

#define _XTAL_FREQ             4000000

/* Macros of different oscillator selection*/    
#define FOSC_2                 0b000
#define FOSC_8                 0b001
#define FOSC_32                0b010
#define FRC                    0b011
#define FOSC_4                 0b100
#define FOSC_16                0b101
#define FOSC_64                0b110

/* Macros of ADC Channel*/    
#define AN0                    0b000              
#define AN1                    0b001
#define AN2                    0b010
#define AN3                    0b011
#define AN4                    0b100
#define AN5                    0b101              
#define AN6                    0b110
#define AN7                    0b111
    
#define OUTPUT                 0
#define INPUT                  1
    
#define E_OK                     1
#define E_NOTOK                  0
  
/* MACROS for justification*/    
#define RIGHTJUSTIFY           1
#define LEFTJUSTIFY            0
     
/*========================== FUNCTION DECLARATION ============================*/
float32 AdcRead(uint8, uint8);
void AdcInit(uint8, uint8);
void TrisSelect(uint8);
void InitInterrupt();
void __interrupt() AdcInitIsr();

#ifdef	__cplusplus
}
#endif

#endif	/* ADC_H */
/*=========================== END OF FILE Adc.h ==============================*/