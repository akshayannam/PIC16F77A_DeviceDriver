/******************************************************************************* 
 * File Name                : Adc.c
 * Author                   : Akshay Annam
 * Description              : File contains the function defination and macros
 *                            And types necessary to work with PIC16F877A 
 *                            Microcontroller ADC device driver                        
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
#include "Adc.h"
/*========================== GLOBEL VARIABLE =================================*/    
uint32 IntrFlag;   
/*============================ MICRO DEFINATION ==============================*/

/*========================== FUNCTION DEFINATION =============================*/
/******************************************************************************* 
 * Function Name            : AdcInit
 * Description              : Function is used to Initialize ADC device
 *                            driver for the microcontroller PIC16F877A.
 * Parameter                : ClockSelect,Justify
 * Return Value             : Void
 ******************************************************************************/
void AdcInit(uint8 ClockSelect, uint8 Justify){
    /*set ADON bit to turn on the ADC module */
    ADCON0 = 0b00000001;
    
    /* Setting up ADCON1 register */
    if(Justify == 1){
        /*right justification */
        ADCON1 = 0b10000000;
    }
    else{
        /*left justification */
        ADCON1 = 0b00000000;
    }
    
    switch(ClockSelect)
    {
        case FOSC_2:
            ADCON0 |=(ClockSelect << 6);
            ADCON1 = ADCON1 | 0x00;
            break;
            
        case FOSC_8:
            ADCON0 |=(ClockSelect << 6);
            ADCON1 = ADCON1 | 0x00;
            break;

        case FOSC_32:
            ADCON0 |=(ClockSelect << 6);
            ADCON1 = ADCON1 | 0x00;
            break;

        case FRC:
            ADCON0 |=(ClockSelect << 6);
            ADCON1 = ADCON1 | 0x00;
            break;

        case FOSC_4:
            ADCON0 |=(ClockSelect << 6);
            ADCON1 = ADCON1 | 0x40;
            break;

        case FOSC_16:
            ADCON0 |=(ClockSelect << 6);
            ADCON1 = ADCON1 | 0x40;
            break;

        case FOSC_64:
            ADCON0 |=(ClockSelect << 6);
            ADCON1 = ADCON1 | 0x40;
            break; 
            
        default:
            break;
    }
}

/******************************************************************************* 
 * Function Name            : AdcRead
 * Description              : Function used to read the ADC value                           
 * Parameter                : ChannelSelect,Justify
 * Return Value             : Step,NOTOK
 ******************************************************************************/
float32 AdcRead(uint8 ChannelSelect, uint8 Justify){
    uint32 AdcValue;
    float32 StepSize,Step;
    
    /*Set channel AN0-AN7 to be an Input */
    TrisSelect(ChannelSelect);
    if(ChannelSelect <= 7)
    {
        /*setting channel selection bit */
        ADCON0 |= ChannelSelect << 3;
        __delay_ms(2);
        
        if(ADIE == 1){
            /*start conversion for Interrupt method */
            GO = 1;
            while(IntrFlag == 0);
            IntrFlag = 0;
        }
        else{
            /*start conversion for Polling */
            GO = 1;
            while(GO);            
        }
        
        if(Justify == 1){
            /*return the right justified digital result */
            AdcValue = (ADRESH << 8) | (ADRESL);
            StepSize = (5.0/1023);
            Step = StepSize * AdcValue;
            return Step;
        }
        else{
            /*return the left justified digital result */
            AdcValue = (ADRESH << 2)| (ADRESL >>6);
            StepSize = (5.0/1023);
            Step = StepSize * AdcValue;
            return Step;        
        } 
    }
    return E_NOTOK;
}

/******************************************************************************* 
 * Function Name            : TrisSelect
 * Description              : Function used to select ADC channel AN0 - AN7  
 *                            Using the TRISA AND TRISE register                          
 * Parameter                : ChannelSelect
 * Return Value             : void
 ******************************************************************************/
void TrisSelect(uint8 ChannelSelect){
    switch(ChannelSelect)
    {
        case AN0:
            TRISA0 = INPUT;
            return;
            
        case AN1:
            TRISA1 = INPUT;
            return;          
            
        case AN2:
            TRISA2 = INPUT;
            return;          
            
        case AN3:
            TRISA3 = INPUT;
            return;
            
        case AN4:
            TRISA5 = INPUT;
            return;
            
        case AN5:
            TRISE0 = INPUT;
            return;
            
        case AN6:
            TRISE1 = INPUT;
            return;
           
        case AN7:
            TRISE2 = INPUT;
            return;
            
        default:
            return;            
    }
}

/******************************************************************************* 
 * Function Name            : InitInterrupt
 * Description              : Function used to Initialize the interrupt
 * Parameter                : None
 * Return Value             : void
 ******************************************************************************/
void InitInterrupt(){
    /*Clear the (ADIF) AD interrupt flag bit*/
    PIR1 = PIR1 &~ (1<<6);
    
    /*set (ADIE) AD Interrupt Enable bit */
    PIE1 = PIE1 |  (1<<6);
    
    /*Set global(GIE) & Peripheral(PEIE) interrupt enable bit*/
    INTCON = INTCON |(3<<6);
}

/******************************************************************************* 
 * Function Name            : AdcInitIsr
 * Description              : Function used to Initialize the ADC interrupt                          
 * Parameter                : None
 * Return Value             : void
 ******************************************************************************/
void __interrupt() AdcInitIsr(){
    if(ADIF == 1){
        ADIF = 0;
        IntrFlag = 1;
    }
}
/*=========================== END OF FILE Adc.c ==============================*/