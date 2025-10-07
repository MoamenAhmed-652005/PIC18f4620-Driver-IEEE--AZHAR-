/* 
 * File:   button.h
 * Author: Moamen Ahmed
 *
 * Created on April 28, 2025, 7:55 AM
 */

#ifndef BUTTON_H
#define	BUTTON_H
/************************ includes files*******************/
#include "../../MCAL/GPIO/GPIO.h"
/**************************************************************/
/*****************UAER DATA _TYPE  *********************/
typedef enum {
    BUTTON_RELEASED,
    BUTTON_PRESSED,
} button_state;

typedef enum {
     BUTTON_ACTIVE_LOW,
     BUTTON_ACTIVE_HIGH,
}button_connection_t;

typedef struct{
    
    u8 port: 3;
    u8 pin: 3;
    u8 connrction : 1;
    u8 state :1;
}button_confg;

/****************Function Prototype***************************/
STD_Return_TYPE BUTTON_INTIALIZE (button_confg *ptr);
STD_Return_TYPE BUTTON_READ_STATE (button_confg *ptr,button_state *state);

/**************************************************************/
#endif	/* BUTTON_H */

