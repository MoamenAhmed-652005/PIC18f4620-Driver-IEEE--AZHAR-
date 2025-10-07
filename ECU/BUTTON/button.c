/* 
 * File:   button.h
 * Author: Moamen Ahmed
 *
 * Created on April 28, 2025, 7:55 AM
 */
/************************ includes files*******************/
#include "button.h"
/**************************************************************/
/***************Functions implementation*********/
STD_Return_TYPE BUTTON_INTIALIZE (button_confg *ptr){
    
        STD_Return_TYPE RET = E_OK;
        GPIO_confg pre ={.port =ptr->port , .pin= ptr->pin , .direction = GPIO_DIRECTION_INPUT , .logic = ptr->state};
        if(NULL == ptr){
            RET = E_NOK ;
        }
        else {
            RET = GPIO_PIN_DIRECTION_INTIALIZE(&pre);
            
        }
    
        return (RET);
}
STD_Return_TYPE BUTTON_READ_STATE (button_confg *ptr,button_state *state){
    
        STD_Return_TYPE RET = E_OK;
        GPIO_confg pre ={.port =ptr->port , .pin= ptr->pin , .direction = GPIO_DIRECTION_INPUT , .logic = ptr->state};
        logic_t btn_log = GPIO_LOW ;  // default var from logic_t enum
        if(NULL == ptr){
            RET = E_NOK ;
        }
        else {
            RET = GPIO_PIN_READ_LOGIC (&pre ,&btn_log);
            switch (ptr->connrction){
                    case   BUTTON_ACTIVE_HIGH :       
                        if(btn_log == GPIO_HIGH){
                            
                            *state = BUTTON_PRESSED;
                        }
                        else {
                            
                           *state = BUTTON_RELEASED;
                        }
                    
                      break;
                    case  BUTTON_ACTIVE_LOW : 
                        if(btn_log == GPIO_HIGH){
                            
                            *state = BUTTON_RELEASED;
                        }
                        else {
                            
                           *state = BUTTON_PRESSED;
                        }
                        
                        break;
                default :
                     RET = E_NOK ;
        }
      }
    
        return (RET);
}
    
    
    
    
