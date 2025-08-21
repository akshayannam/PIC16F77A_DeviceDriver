/******************************************************************************* 
 * File Name                : Timer0.c
 * Author                   : Akshay Annam
 * Description              : File contains the function defination and macros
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

/*================================ INCLUSION =================================*/ 
#include <xc.h>
#include "Timer0.h"
/*========================== GLOBEL VARIABLE =================================*/    
uint8  Tmr0_Value;
uint32 TimerCount;
uint32 Count;
/*============================ MICRO DEFINATION ==============================*/

/*========================== FUNCTION DEFINATION =============================*/
/******************************************************************************* 
 * Function Name            : Timer0_Init
 * Description              : Function is used to Initialize timer0 device
 *                            driver for the microcontroller PIC16F877A.                           
 * Parameter                : None
 * Return Value             : void
 ******************************************************************************/  
void Timer0_Init(){
    /*To clear T0CS bit for internal instruction clock cycle*/
    OPTION_REG = OPTION_REG & ~ (1 << 5);
    
    /*To clear PSA for Prescaler is assigned to the Timer0 module */
    OPTION_REG = OPTION_REG & ~ (1 << 3);
    
    /*To set Prescaler Rate select bits for TMR0 Rate 1:256*/
    OPTION_REG = OPTION_REG | 0x07;
    
    /*Set Global(GIE),Peripheral(PEIE) & Timer 0 (TMR0IE) interrupt enable bit*/
    INTCON = INTCON | 0xE0;
}

/******************************************************************************* 
 * Function Name            : Timer0_Delayms
 * Description              : Function used to calculate the Timer 0 value                            
 * Parameter                : DelayMs
 * Return Value             : void
 ******************************************************************************/  
void Timer0_DelayMs(uint32 DelayMs){
  Count = DelayMs / 10;
  
  /*Calculate the Tmr0_value for Timer0*/
  Tmr0_Value = MAX_VALUE - (TIMER_DELAY_10MS * _XTAL_FREQ) / (PRESCALER_256 *4);
  TMR0 = Tmr0_Value;
  
  while(TimerCount < Count){}
  TimerCount = 0;
}

/******************************************************************************* 
 * Function Name            : TMR0IntIsr
 * Description              : Function used to Initialize the TIMER0 Interrupt                           
 * Parameter                : None 
 * Return Value             : void
 ******************************************************************************/
//void __interrupt() TMR0IntIsr(){
//    if(TMR0IF == 1)
//    {
//        /*Clear the Interrupt Flag*/
//        TMR0IF = 0;
//        TMR0 = Tmr0_Value;
//        TimerCount++;
//    }
//}
/*========================= END OF FILE Timer0.c =============================*/