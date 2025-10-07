/* 
 * File:   application.h
 * Author: Moamen Ahmed
 *
 * Created on April 21, 2025, 3:05 PM
 */

#ifndef APPLICATION_H
#define	APPLICATION_H

/*****************include files *********************/
#include "../Embeded_Project.X/MCAL/GPIO/GPIO.h"
#include "ECU/LED/LED.h"
#include "ECU/BUTTON/button.h"
#include "../Embeded_Project.X/ECU/7-Segment/7-Segment.h"
#include "ECU/LCD/LCD.h"
#include "ECU/RELAY/RELAY.h"

/******************* REG Defination*************** */
#define TRISC_REG  (*((unsigned char *)0xf94))
#define LATC_REG  (*((unsigned char *)0xf8b))

/***** Bit mask ****/
#define LATC0_MASK 0x01
#define LATC1_MASK 0x02
#define LATC2_MASK 0x04
#define LATC3_MASK 0x08
#define LATC4_MASK 0x10
#define LATC5_MASK 0x20
#define LATC6_MASK 0x40
#define LATC7_MASK 0x80

/***************** Macro FN *********************/

#define REG_def (REG_ID) (*(unsigned char *) (REG_ID))


/*********************** FN Decleration ***********/
STD_Return_TYPE  APP_INITIALIZE (void);
void Bouncing_check (button_state btn_state , button_state *btn_vaild);


#endif	/* APPLICATION_H */

