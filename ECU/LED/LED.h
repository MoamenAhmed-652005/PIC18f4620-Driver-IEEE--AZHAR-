/* 
 * File:   LED.h
 * Author: Moamen Ahmed
 *
 * Created on April 24, 2025, 3:29 PM
 */

#ifndef LED_H
#define	LED_H
/************************ includes files*******************/
#include "../../MCAL/GPIO/GPIO.h"

/*****************UAER DATA _TYPE  *********************/
typedef enum {
    ACTIVE_LOW,
    ACTIVE_HIGH
}led_connection_t;

typedef enum {
    TURN_OFF,
    TURN_ON
            
} led_state_t;

typedef struct {
  u8 port : 3;
  u8 pin : 3;
  u8 connection :1;
  u8 state :1;
    
}led_confg;

/****************Function Prototype***************************/
STD_Return_TYPE LED_INTIALIZE (led_confg *ptr);
STD_Return_TYPE LED_TURN_ON (led_confg *ptr);
STD_Return_TYPE LED_TURN_OFF (led_confg *ptr);
STD_Return_TYPE LED_TOGGLE (led_confg *ptr);


/**************************************************************/
#endif	/* LED_H */

