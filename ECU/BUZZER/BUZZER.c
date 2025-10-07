/* 
 * File:   BUZZER.h
 * Author: Moamen Ahmed
 *
 * Created on April 28, 2025, 12:20 AM
 */



/*****************include files *********************/
#include "../BUZZER/BUZZER.h"
/****************************************************/
/***************Functions Implementation*********/

STD_Return_TYPE BUZZER_INTIALIZE (buzzer_confg *ptr){
    
     STD_Return_TYPE RET = E_OK;
     GPIO_confg lol = {.port=ptr->port , .pin=ptr->pin , .direction = GPIO_DIRECTION_OUTPUT ,.logic = ptr->state  };
    if(NULL == ptr)
    {
        RET = E_NOK ;
    }
    else {
       RET = GPIO_PIN_DIRECTION_INTIALIZE(&lol);
    }
    
  return (RET);  
    
    
}
STD_Return_TYPE BUZZER_TURN_ON (buzzer_confg *ptr){
    
    STD_Return_TYPE RET = E_OK;
     GPIO_confg lol = {.port=ptr->port , .pin=ptr->pin , .direction = GPIO_DIRECTION_OUTPUT ,.logic = ptr->state  };
    if(NULL == ptr)
    {
        RET = E_NOK ;
    }
    else {
       RET = GPIO_PIN_WRITE_LOGIC (&lol,GPIO_HIGH);
    }
    
  return (RET);  
    
    
}
  
STD_Return_TYPE BUZZER_TURN_OFF (buzzer_confg *ptr){
    
      STD_Return_TYPE RET = E_OK;
     GPIO_confg lol = {.port=ptr->port , .pin=ptr->pin , .direction = GPIO_DIRECTION_OUTPUT ,.logic = ptr->state  };
    if(NULL == ptr)
    {
        RET = E_NOK ;
    }
    else {
       RET = GPIO_PIN_WRITE_LOGIC (&lol,GPIO_LOW);
    }
    
  return (RET);  
    
}
STD_Return_TYPE BUZZER_TOGGLE (buzzer_confg *ptr){
    
    
      STD_Return_TYPE RET = E_OK;
     GPIO_confg lol = {.port=ptr->port , .pin=ptr->pin , .direction = GPIO_DIRECTION_OUTPUT ,.logic = ptr->state  };
    if(NULL == ptr)
    {
        RET = E_NOK ;
    }
    else {
        
         RET = GPIO_PIN_TOGGLE_LOGIC (&lol);
    }
    
  return (RET);  
    
}
