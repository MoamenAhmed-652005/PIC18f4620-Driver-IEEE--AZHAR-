/* 
 * File:   LED.h
 * Author: Moamen Ahmed
 *
 * Created on April 24, 2025, 3:29 PM
 */
/************************ includes files*******************/
#include"LED.h"

/***************Functions implementation*********/

STD_Return_TYPE LED_INTIALIZE (led_confg *ptr){
      
    STD_Return_TYPE RET = E_OK;
    GPIO_confg ptr1 ={.port = ptr->port ,.pin = ptr->pin ,.direction = GPIO_DIRECTION_OUTPUT , .logic = GPIO_LOW};   // common between two structs  
     if(NULL== ptr){
         RET = E_NOK;  
     } 
     else {
         
         RET = GPIO_PIN_INTIALIZED(&ptr1);

     }
    return (RET);
}

STD_Return_TYPE LED_TURN_ON (led_confg *ptr){
     
    STD_Return_TYPE RET = E_OK;
    GPIO_confg ptr1 ={.port = ptr->port ,.pin = ptr->pin ,.direction = GPIO_DIRECTION_OUTPUT , .logic = GPIO_LOW};   // common between two structs  

     if(NULL== ptr){
         RET = E_NOK;  
     } 
     else {
          switch(ptr->connection){
              case ACTIVE_LOW :
                 RET = GPIO_PIN_WRITE_LOGIC(&ptr1, GPIO_LOW);
                     break ;

              case ACTIVE_HIGH :
                  RET = GPIO_PIN_WRITE_LOGIC(&ptr1, GPIO_HIGH);
                   break ;

              default :
                  RET = E_NOK ;
                   break ;

          }
}    
    return (RET);
}

STD_Return_TYPE LED_TURN_OFF (led_confg *ptr){
    
    GPIO_confg ptr1 ={.port = ptr->port ,.pin = ptr->pin ,.direction = GPIO_DIRECTION_OUTPUT , .logic = GPIO_LOW};   // common between two structs  
    STD_Return_TYPE RET = E_OK;
     if(NULL== ptr){
         RET = E_NOK;  
     } 
     else {
         switch(ptr->connection){
              case ACTIVE_LOW :
                 RET = GPIO_PIN_WRITE_LOGIC(&ptr1, GPIO_HIGH);
                 break ;
              case ACTIVE_HIGH :
                  RET = GPIO_PIN_WRITE_LOGIC(&ptr1, GPIO_LOW);
                   break ;

              default :
                  RET = E_NOK ;
                   break ;
          }
         
     }
    return (RET);
}

STD_Return_TYPE LED_TOGGLE (led_confg *ptr){
    GPIO_confg ptr1 ={.port = ptr->port ,.pin = ptr->pin ,.direction = GPIO_DIRECTION_OUTPUT , .logic = GPIO_LOW};   // common between two structs  
    STD_Return_TYPE RET = E_OK;
     if(NULL== ptr){
         RET = E_NOK;  
     } 
     else {
         
         RET =  GPIO_PIN_TOGGLE_LOGIC(&ptr1);
     }
    return (RET);
}




