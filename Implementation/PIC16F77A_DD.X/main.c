/******************************************************************************* 
 * File Name                : main.c
 * Author                   : Akshay Annam
 * Description              : File contain the user Application to use the 
 *                            PIC16F77A Microcontroller Device driver                  
 ******************************************************************************/

/*******************************************************************************
* Revision History
*******************************************************************************/
/*******************************************************************************
* Version       Date                Author                   Description
* 1.0           28/05/2025          Akshay Annam             Final Release
*******************************************************************************/

/*================================ INCLUSION =================================*/ 
#include <stdio.h>
#include <stdlib.h>
#include <xc.h>
#include "Adc.h"
#include "Gpio.h"
#include "Usart.h"
#include "Timer0.h"
#include "Platform_Types.h"
/*========================== GLOBEL VARIABLE =================================*/    
uint8 AdcResult;
/*============================ MICRO DEFINATION ==============================*/

/*========================== FUNCTION DEFINATION =============================*/
/******************************************************************************* 
 * Function Name            : main
 * Description              : This Function is used to Implement as per user 
 *                            requirement using PIC16F77A Microcontroller  
 *                            device driver                           
 * Parameter                : None
 * Return Value             : None
 ******************************************************************************/  

void main(){
    UsartInit(9600);
    printf("PIC16F77A_Device_Driver\n");
    AdcInit(FOSC_8,LEFTJUSTIFY);
    uint8 RB3Status = Gpio_Config(PB,PIN3,OUTPUT);
    
    while(1){
        AdcResult = AdcRead(AN4,LEFTJUSTIFY);
        __delay_ms(5);
        if(AdcResult > 2.5)
        {
            printf("Adc_Result : %f\n",AdcResult);
            WriteToPortPin(PB,PIN3,LOW);
        }
        else
        {
            WriteToPortPin(PB,PIN3,HIGH);
        }
    }      
}

/******************************************************************************* 
 * Function Name            : putch
 * Description              : This Function is used to sends the its argument to 
 *                            the transmit register in the USART device driver 
 *                            of PIC16F77A Microcontroller                            
 * Parameter                : Data
 * Return Value             : void
 ******************************************************************************/ 

void putch(char Data)
{
UsartTransmit(Data);
}
/*=========================== END OF FILE main.c =============================*/