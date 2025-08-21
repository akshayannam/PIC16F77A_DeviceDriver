/******************************************************************************* 
 * File Name                : Usart.h
 * Author                   : Akshay Annam
 * Description              : File contains the function declaration and macros
 *                            And types necessary to work with PIC16F877A 
 *                            Microcontroller USART device driver 
 ******************************************************************************/
/*******************************************************************************
* Revision History
*******************************************************************************/
/*******************************************************************************
* Version       Date                Author                   Description
* 1.0           28/05/2025          Akshay Annam             Final Release
*******************************************************************************/
#ifndef USART_H
#define	USART_H

#ifdef	__cplusplus
extern "C" {
#endif

/*================================ INCLUSION =================================*/ 
#include "Platform_Types.h"
/*============================ MICRO DEFINATION ==============================*/

/*========================== FUNCTION DECLARATION ============================*/
void UsartInit(uint32);
void UsartTransmit(uint8);
uint8 UsartReceive();
void UsartTransmitString(const uint8*,uint8);
void ReceivedInput();


#ifdef	__cplusplus
}
#endif

#endif	/* USART_H */
/*=========================== END OF FILE Usart.h ============================*/