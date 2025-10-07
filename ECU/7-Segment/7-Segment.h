/* 
 * File:   GPIO.h
 * Author: Moamen Ahmed
 *
 * Created on July 9, 2025, 12:33 AM
 * Document
 */
#ifndef XC_HEADER_TEMPLATE_H
#define	XC_HEADER_TEMPLATE_H

/*****************Include Files *********************/
#include "../../MCAL/GPIO/GPIO.h"

/****************************************************/

/*****************MACROS****************************/

#define SEG_PIN0  0x00
#define SEG_PIN1  0x01
#define SEG_PIN2  0x02
#define SEG_PIN3  0x03

/*****************UAER DATA _TYPE  *********************/
typedef enum {
    
    SEG_CA,
    SEG_CC        
    
}seg_type ;  

typedef struct {
    GPIO_confg SEG_PINS [4];  //  4Pins to input Digits 
    seg_type seg_connection ;
    
}SEG_Confg;


/****************Function Prototype***************************/
STD_Return_TYPE SEG_INTIALIZED (SEG_Confg *prt);
STD_Return_TYPE SEG_WRITE_DATA (SEG_Confg *ptr,u8 NUM );


/************************************************************/
#endif	/* XC_HEADER_TEMPLATE_H */

