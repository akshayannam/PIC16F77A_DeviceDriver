/******************************************************************************* 
 * File Name                : Platform_Types.h
 * Author                   : Akshay Annam
 * Description              : File contains the function declaration and macros
 *                            And types necessary to work with PIC16F877A 
 *                            Microcontroller GPIO device driver 
 * Created on 28 May, 2025, 9:41 PM
 ******************************************************************************/

/*******************************************************************************
* Revision History
*******************************************************************************/
/*******************************************************************************
* Version       Date                Author                   Description
* 1.0           28/05/2025          Akshay Annam             Final Release
*******************************************************************************/

#ifndef PLATFORM_TYPES_H
#define	PLATFORM_TYPES_H

#ifdef	__cplusplus
extern "C" {
#endif


/*================================ INCLUSION =================================*/    
    
/*============================ MICRO DEFINATION ==============================*/
typedef unsigned char         boolean;

typedef unsigned char         uint8;        /*           0 .. 255             */
typedef signed char           sint8;        /*        -128 .. +127            */
typedef unsigned short        uint16;       /*           0 .. 65535           */
typedef signed short          sint16;       /*      -32768 .. +32767          */
typedef unsigned long         uint32;       /*           0 .. 4294967295      */
typedef signed long           sint32;       /* -2147483648 .. +2147483647     */
typedef unsigned long long    uint64;       /*       0..18446744073709551615  */
typedef signed long long      sint64;
typedef float                 float32;
typedef double                float64;

#ifdef	__cplusplus
}
#endif

#endif	/* PLATFORM_TYPES_H */

/*====================== END OF FILE Platform_Types.h ========================*/