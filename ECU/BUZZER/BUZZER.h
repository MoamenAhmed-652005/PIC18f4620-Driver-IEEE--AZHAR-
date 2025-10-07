/* 
 * File:   BUZZER.h
 * Author: Moamen Ahmed
 *
 * Created on April 28, 2025, 12:20 AM
 */

#ifndef BUZZER_H
#define	BUZZER_H

/*****************include files *********************/
#include "../../MCAL/GPIO/GPIO.h"

/*****************UAER DATA _TYPE  *********************/
typedef enum {
    TURN_OFF,
    TURN_ON
            
} buzzer_state_t;
typedef struct {
    u8 port:3 ;
    u8 pin :3 ;
    u8 state:1 ;
    
}buzzer_confg;

/****************Function Prototype***************************/

STD_Return_TYPE BUZZER_INTIALIZE (buzzer_confg *ptr);
STD_Return_TYPE BUZZER_TURN_ON (buzzer_confg *ptr);
STD_Return_TYPE BUZZER_TURN_OFF (buzzer_confg *ptr);
STD_Return_TYPE BUZZER_TOGGLE (buzzer_confg *ptr);

/**************************************************************/
#endif	/* BUZZER_H */

