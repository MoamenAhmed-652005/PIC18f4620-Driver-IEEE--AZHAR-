/* 
 * File:   RELAY.h
 * Author: Moamen Ahmed
 *
 * Created on April 30, 2025, 11:48 AM
 */


/************************ includes files*******************/
#include "RELAY.h"
/***************Functions implementation*********/


STD_Return_TYPE RELAY_INTIALIZE (relay_confg *ptr){
    
    STD_Return_TYPE RET = E_OK;
     if(NULL== ptr){
         RET = E_NOK;  
     } 
     else {
         
         RET = GPIO_PIN_INTIALIZED(&(ptr->def));

     }
    return (RET);
}

STD_Return_TYPE RELAY_SWITCH_ON (relay_confg *ptr){
    STD_Return_TYPE RET = E_OK;
     if(NULL== ptr){
         RET = E_NOK;  
     } 
     else {
         
         RET = GPIO_PIN_WRITE_LOGIC(&(ptr->def),GPIO_HIGH);

     }
    return (RET);
    
}

STD_Return_TYPE RELAY_SWITCH_OFF (relay_confg *ptr){
    
    STD_Return_TYPE RET = E_OK;
     if(NULL== ptr){
         RET = E_NOK;  
     } 
     else {
         
         RET = GPIO_PIN_WRITE_LOGIC(&(ptr->def),GPIO_LOW);

     }
    return (RET);
}

