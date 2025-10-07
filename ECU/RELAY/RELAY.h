/* 
 * File:   RELAY.h
 * Author: Moamen Ahmed
 *
 * Created on April 30, 2025, 11:48 AM
 */

#ifndef RELAY_H
#define	RELAY_H
/************************ includes files*******************/

#include "../../MCAL/GPIO/GPIO.h"

/*****************UAER DATA _TYPE  *********************/
typedef enum {
    RELAY_ON,
    RELAY_OFF,
}relay_state;

typedef struct{
    GPIO_confg def ;
    u8 state :1;
}relay_confg;

/****************Function Prototype***************************/

STD_Return_TYPE RELAY_INTIALIZE (relay_confg *ptr);
STD_Return_TYPE RELAY_SWITCH_ON (relay_confg *ptr);
STD_Return_TYPE RELAY_SWITCH_OFF (relay_confg *ptr);


#endif	/* RELAY_H */

