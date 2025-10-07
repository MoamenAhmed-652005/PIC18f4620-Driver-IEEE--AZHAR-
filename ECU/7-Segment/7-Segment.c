/*
 * File:   7-Segment.c
 * Author: Moamen Ahmed
 *
 * Created on July 10, 2025, 6:45 PM
 */

/*****************Include Files *********************/
#include "7-Segment.h"

/***************Functions Implementation*********/
STD_Return_TYPE SEG_INTIALIZED (SEG_Confg *ptr){
    STD_Return_TYPE  RET = E_OK ;
   if (NULL == ptr )
   {
       RET = E_NOK ;
   }
   else {
     
       for (int i = 0 ; i<4 ; i++){
           RET = GPIO_PIN_INTIALIZED (&(ptr->SEG_PINS[i]));
       }
       
   }
       
    return (RET);
}
STD_Return_TYPE SEG_WRITE_DATA (SEG_Confg *ptr,u8 NUM ){
    
      STD_Return_TYPE  RET = E_OK ;
   if (NULL == ptr || NUM <0 || NUM >10  )
   {
       RET = E_NOK ;
   }
   else {
       for (int i =0 ; i<4 ;i++){
            RET = GPIO_PIN_WRITE_LOGIC (&(ptr->SEG_PINS[i]),READ_BIT(NUM,i));
          }
      }
       
    return (RET);
    
  
}

