/******************************************************************************* 
 * File Name                : Usart.c
 * Author                   : Akshay Annam
 * Description              : File contains the function defination and macros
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

/*================================ INCLUSION =================================*/ 
#include <xc.h>
#include "Gpio.h"
#include "Adc.h"
#include "Usart.h"
/*========================== GLOBEL VARIABLE =================================*/    
    
/*============================ MICRO DEFINATION ==============================*/

/*========================== FUNCTION DEFINATION =============================*/
/******************************************************************************* 
 * Function Name            : UsartInit
 * Description              : Function is used to Initialize the USART Protocol 
 *                            of PIC16F877A microcontroller                          
 * Parameter                : Baudrate 
 * Return Value             : void
 ******************************************************************************/  
void UsartInit(uint32 Baudrate){
    /*Set Usart Tx Pin as output*/
    uint8 PinRC6SetStatus = Gpio_Config(PC,PIN6,OUTPUT);
    
    /*Set Usart Rx Pin as Input*/
    uint8 PinRC7SetStatus = Gpio_Config(PC,PIN7,OUTPUT);
    
    /*Calculate the SPBRG register value based on given baud rate*/
    uint32 SpbrgValue = ((_XTAL_FREQ / (Baudrate * 16))-1);
    
    /*Initialize the USART Module*/
    /*Enable Usart transmitter,set BRGH = 1*/
    TXSTA = TXSTA | 0x24;
    
    /*Enable Usart Receiver,enable serial port, 8-bit mode*/
    RCSTA = RCSTA | 0x90;
    
    /*Set the SPBRG register with calculated value*/
    SPBRG = SpbrgValue;
}

/******************************************************************************* 
 * Function Name            : UsartTransmit
 * Description              : Function is used to Transmit the data using 
 *                            USART protocol of PIC16F877A microcontroller                          
 * Parameter                : TxData
 * Return Value             : void
 ******************************************************************************/  
void UsartTransmit(uint8 TxData){
    /* wait until transmit buffer is empty */
    while (!TXIF);
    
    /* Load Data in to Transmit register*/
    TXREG = TxData ;
}

/******************************************************************************* 
 * Function Name            : UsartReceive
 * Description              : Function is used to Receive the data using 
 *                            USART protocol of PIC16F877A microcontroller                           
 * Parameter                : None
 * Return Value             : ReceivedData
 ******************************************************************************/  
uint8 UsartReceive(){
    uint8 ReceivedData;
   
    /*Wait until data received*/
    while(!RCIF);
    ReceivedData = RCREG;
    
    /*return Received data*/
    return ReceivedData;
}        

/******************************************************************************* 
 * Function Name            : UsartTransmitString
 * Description              : Function used to Transmit the String of data using 
 *                            USART protocol of PIC16F877A microcontroller                           
 * Parameter                : TxData, LegnthOfData
 * Return Value             : void
 ******************************************************************************/  
void UsartTransmitString(const uint8* TxData ,uint8 LegnthOfData){
    for(uint32 i=0; i < LegnthOfData; i++)
    {
    /*Transmit string of data*/    
    UsartTransmit(TxData[i]);
    __delay_ms(5);
    }
}

/******************************************************************************* 
 * Function Name            : ReceivedInput
 * Description              : Function is used to take the data from the user 
 *                            and print it on output consol using USART protocol
 *                            of PIC16F877A microcontroller                           
 * Parameter                : None
 * Return Value             : void
 ******************************************************************************/ 
void ReceivedInput()
{
    uint8 ReceivedData;
    while(1)
    {
    ReceivedData = UsartReceive();
    UsartTransmit(ReceivedData);
    }
}
/*========================== END OF FILE Usart.c =============================*/