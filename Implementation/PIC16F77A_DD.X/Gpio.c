/******************************************************************************* 
 * File Name                : Gpio.c
 * Author                   : Akshay Annam
 * Description              : File contains the function defination and macros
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
/*================================ INCLUSION =================================*/     
#include <xc.h>
#include "Gpio.h"
/*========================== GLOBEL VARIABLE =================================*/    
    
/*============================ MICRO DEFINATION ==============================*/

/*========================== FUNCTION DEFINATION =============================*/
/******************************************************************************* 
 * Function Name            : Gpio_Config
 * Description              : Function is used to config the GPIO pins of the 
 *                            PIC16F877A microcontroller
 * Parameter                : Port,Pin_no,InputOutput
 * Return Value             : OK,NOTOK
 ******************************************************************************/    
uint8 Gpio_Config(uint8 Port, uint8 Pin_no, uint8 InputOutput){
    switch(Port)
    {
      case PA:
          if(Pin_no <= PIN5)
          {
            if(Pin_no == PIN0){
               ADCON1 |= (Pin_no + 7);
            }
            else if(Pin_no == PIN1){
               ADCON1 |= (Pin_no + 6);
            }
            else if(Pin_no == PIN2){
               ADCON1 |= (Pin_no + 5);
            }
            else if(Pin_no == PIN3){
               ADCON1 |= (Pin_no + 4);
            }
            else if(Pin_no == PIN4){
               ADCON1 |= (Pin_no + 3);
            }
            else if(Pin_no == PIN5){
               ADCON1 |= (Pin_no + 2);
            } 
            if(InputOutput == OUTPUT){
               /* To clear a bits for set Port A as Output */
               TRISA = TRISA &~(1 << Pin_no);
            }
            else if(InputOutput == INPUT){
               /* To set a bits for set Port A as Input */
               TRISA = TRISA |(1 << Pin_no);
            }
          }
          return (Pin_no <= PIN5) ? E_OK : E_NOTOK;
           
      case PB:
          if(Pin_no <= PIN7)
          {
            if(InputOutput == OUTPUT){
               /* To clear a bits for set Port B as Output */
               TRISB = TRISB &~(1 << Pin_no);
            }
            else{
               /* To set a bits for set Port B as Input */
               TRISB = TRISB |(1 << Pin_no);
            }
          }
          return (Pin_no <= PIN7) ? E_OK : E_NOTOK;
          
      case PC:
          if(Pin_no <= PIN7)
          {
            if(InputOutput == OUTPUT){
               /* To clear a bits for set Port C as Output */
               TRISC = TRISC &~(1 << Pin_no);
            }
            else{
               /* To set a bits for set Port C as Input */
               TRISC = TRISC |(1 << Pin_no);
            }
          }
          return (Pin_no <= PIN7) ? E_OK : E_NOTOK;  
          
      case PD:
          if(Pin_no <= PIN7)
          {
            if(InputOutput == OUTPUT){
               /* To clear a bits for set Port D as Output */
               TRISD = TRISD &~(1 << Pin_no);
            }
            else{
               /* To set a bits for set Port D as Input */
               TRISD = TRISD |(1 << Pin_no);
            }
          }
          return (Pin_no <= PIN7) ? E_OK : E_NOTOK;          
      
        case PE:
          if(Pin_no <= PIN2)
          {
            ADCON1|= (Pin_no + 4);  
            if(InputOutput == OUTPUT){
               /* To clear a bits for set Port E as Output */
               TRISE = TRISE &~(1 << Pin_no);
            }
            else if(InputOutput == INPUT){
               /* To set a bits for set Port E as Input */
               TRISE = TRISE |(1 << Pin_no);
            }
          }
          return (Pin_no <= PIN7) ? E_OK : E_NOTOK;              
          
        default:
            return E_NOTOK;  
    }
}

/******************************************************************************* 
 * Function Name            : WriteToPortPin
 * Description              : Function is used to write to the GPIO pins of the 
 *                            PIC16F877A microcontroller
 * Parameter                : Port,Pin_no,Value
 * Return Value             : void
 ******************************************************************************/ 
void WriteToPortPin(uint8 Port, uint16 Pin_no, uint16 Value){
    switch(Port){
        case PA:
            if(Value == LOW){
               /* Clear the corresponding bit to write logic Low to the pin */
               PORTA = PORTA &~(1 << Pin_no);
            }
            else{
               /* Set the corresponding bit to write logic High to the pin */
               PORTA = PORTA |(1 << Pin_no);
            }
            break;
            
        case PB:
            if(Value == LOW){
               /* Clear the corresponding bit to write logic Low to the pin */
               PORTB = PORTB &~(1 << Pin_no);
            }
            else{
               /* Set the corresponding bit to write logic High to the pin */
               PORTB = PORTB |(1 << Pin_no);
            }
            break; 
            
        case PC:
            if(Value == LOW){
               /* Clear the corresponding bit to write logic Low to the pin */
               PORTC = PORTC &~(1 << Pin_no);
            }
            else{
               /* Set the corresponding bit to write logic High to the pin */
               PORTC = PORTC |(1 << Pin_no);
            }
            break; 

        case PD:
            if(Value == LOW){
               /* Clear the corresponding bit to write logic Low to the pin */
               PORTD = PORTD &~(1 << Pin_no);
            }
            else{
               /* Set the corresponding bit to write logic High to the pin */
               PORTD = PORTD |(1 << Pin_no);
            }
            break; 
            
        case PE:
            if(Value == LOW){
               /* Clear the corresponding bit to write logic Low to the pin */
               PORTE = PORTE &~(1 << Pin_no);
            }
            else{
               /* Set the corresponding bit to write logic High to the pin */
               PORTE = PORTE |(1 << Pin_no);
            }
            break; 
            
        default:
            break;            
    }
}

/******************************************************************************* 
 * Function Name            : ReadFromPortPin
 * Description              : Function is used to Read from the GPIO pins of the 
 *                            PIC16F877A microcontroller   
 * Parameter                : Port,Pin_no
 * Return Value             : NOTOK
 ******************************************************************************/ 
uint32 ReadFromPortPin(uint8 Port, uint16 Pin_no){
    switch(Port){
        case PA:
            /*Return the value of the corresponding bit*/
            return (PORTA &(1 << Pin_no))? HIGH : LOW;
            
        case PB:
            /*Return the value of the corresponding bit*/
            return (PORTB &(1 << Pin_no))? HIGH : LOW;
                        
        case PC:
            /*Return the value of the corresponding bit*/
            return (PORTC &(1 << Pin_no))? HIGH : LOW;
                        
        case PD:
            /*Return the value of the corresponding bit*/
            return (PORTD &(1 << Pin_no))? HIGH : LOW;
                        
        case PE:
            /*Return the value of the corresponding bit*/
            return (PORTE &(1 << Pin_no))? HIGH : LOW;
        
        default:
            return E_NOTOK;
    }
}
/*=========================== END OF FILE Gpio.C =============================*/