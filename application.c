/*
 * File:   application.c
 * Author: Moamen Ahmed
 *
 * Created on April 14, 2025, 3:11 PM
 */

/************************ includes files*******************/
#include "application.h"
/**************************************************************/

led_confg LED1 = {
    .port = GPIO_PORTC,
    .pin = GPIO_PIN0,
    .connection = ACTIVE_HIGH,
    .state = TURN_OFF,
};

led_confg LED2 = {
    .port = GPIO_PORTC,
    .pin = GPIO_PIN1,
    .connection = ACTIVE_HIGH,
    .state = TURN_OFF,
};

led_confg LED3 = {
    .port = GPIO_PORTC,
    .pin = GPIO_PIN2,
    .connection = ACTIVE_HIGH,
    .state = TURN_OFF,
};

button_confg b1 = {
    .port = GPIO_PORTC,
    .pin = GPIO_PIN3,
    .connrction = BUTTON_ACTIVE_HIGH,
    .state = BUTTON_RELEASED,

};

button_confg b2 = {
    .port = GPIO_PORTD,
    .pin = GPIO_PIN0,
    .connrction = BUTTON_ACTIVE_HIGH,
    .state = BUTTON_RELEASED,

};

button_confg b3 = {
    .port = GPIO_PORTD,
    .pin = GPIO_PIN1,
    .connrction = BUTTON_ACTIVE_HIGH,
    .state = BUTTON_RELEASED,

};

button_confg b4 = {
    .port = GPIO_PORTD,
    .pin = GPIO_PIN2,
    .connrction = BUTTON_ACTIVE_HIGH,
    .state = BUTTON_RELEASED,

};

SEG_Confg Segment_1 = {
    .SEG_PINS[0].port = GPIO_PORTD,
    .SEG_PINS[0].pin = GPIO_PIN0,
    .SEG_PINS[0].direction = GPIO_DIRECTION_OUTPUT,
    .SEG_PINS[0].logic = GPIO_LOW,

    .SEG_PINS[1].port = GPIO_PORTD,
    .SEG_PINS[1].pin = GPIO_PIN1,
    .SEG_PINS[1].direction = GPIO_DIRECTION_OUTPUT,
    .SEG_PINS[1].logic = GPIO_LOW,

    .SEG_PINS[2].port = GPIO_PORTD,
    .SEG_PINS[2].pin = GPIO_PIN2,
    .SEG_PINS[2].direction = GPIO_DIRECTION_OUTPUT,
    .SEG_PINS[2].logic = GPIO_LOW,

    .SEG_PINS[3].port = GPIO_PORTD,
    .SEG_PINS[3].pin = GPIO_PIN3,
    .SEG_PINS[3].direction = GPIO_DIRECTION_OUTPUT,
    .SEG_PINS[3].logic = GPIO_LOW,

    .seg_connection = SEG_CC,
};


GPIO_confg S1 ={
    .port = GPIO_PORTD,
    .pin = GPIO_PIN4,
    .direction = GPIO_DIRECTION_OUTPUT,
    .logic = GPIO_LOW
};
GPIO_confg S2 ={
    .port = GPIO_PORTD,
    .pin = GPIO_PIN5,
    .direction = GPIO_DIRECTION_OUTPUT,
    .logic = GPIO_LOW
};

STD_Return_TYPE ret = E_OK; // Global Var

u8 X = 1 ; // Counter Overflow timer
button_state btn1 = BUTTON_RELEASED ;



void main(void)
{

    ret = APP_INITIALIZE();
    /*------------------  TASK 1 -------*/
    /*
        while (1) {

           LED_TURN_ON(&LED1);
             __delay_ms (5000);
           LED_TURN_OFF (&LED1);

           LED_TURN_ON(&LED2);
             __delay_ms(2000);
           LED_TURN_OFF (&LED2);

            LED_TURN_ON(&LED3);
             __delay_ms(5000);
            LED_TURN_OFF (&LED3);

        }
    */

    /*------------------  TASK 2 -------*/

    /*------------------  TASK 3 -------*/
    /*
              button_state btn4_state = BUTTON_RELEASED ;
              button_state btn4_vaild = BUTTON_RELEASED;
              button_state btn2_state = BUTTON_RELEASED ;
              button_state btn2_vaild = BUTTON_RELEASED;
              button_state btn3_state = BUTTON_RELEASED ;
              button_state btn3_vaild = BUTTON_RELEASED;


              while (1){

           ret = BUTTON_READ_STATE (&b2,&btn2_state);
           Bouncing_check(btn2_state,&btn2_vaild);

           if (btn2_vaild == BUTTON_PRESSED){
               ret = BUTTON_READ_STATE (&b3,&btn3_state);
               Bouncing_check(btn3_state,&btn3_vaild);

               ret = BUTTON_READ_STATE (&b4,&btn4_state);
               Bouncing_check(btn4_state,&btn4_vaild);

               if(btn4_vaild == BUTTON_PRESSED && btn3_state ==BUTTON_RELEASED ){
                    ret=  LED_TURN_ON(&LED1);
               }


           }
           else {
               LED_TURN_OFF (&LED1);
           }

              }
          */
    /*------------------  TASK 4 -------*/
    /*

           u8 count = 0;
          button_state btn1_state = BUTTON_RELEASED ;
          button_state btn1_previous = BUTTON_RELEASED;
          button_state btn1_vaild = BUTTON_RELEASED;


  while (1){



       ret = BUTTON_READ_STATE (&b1,&btn1_state);
       Bouncing_check(btn1_state,&btn1_vaild);

   if (btn1_previous == BUTTON_RELEASED && btn1_vaild == BUTTON_PRESSED) {
    count++;

    LED_TURN_OFF(&LED1);
    LED_TURN_OFF(&LED2);
    LED_TURN_OFF(&LED3);

    if(5 == count){
       LED_TURN_ON (&LED1);

    }

     if(10 == count){
        LED_TURN_ON (&LED2);

    }

     if(15 == count){
        LED_TURN_ON (&LED3);
        count = 0;

    }


  }

  btn1_previous = btn1_vaild;

  }
  */

    /*------------------  TASK 5 -------*/
        /*
           button_state btn1_state = BUTTON_RELEASED ;
           button_state btn1_previous = BUTTON_RELEASED;
           button_state btn1_vaild = BUTTON_RELEASED;
           u32  inteval_blinking = 1000;

              while (1){
                   LED_TOGGLE(&LED1);
              for(u64 i = 0; i <= inteval_blinking ; i++);

                 ret = BUTTON_READ_STATE (&b1,&btn1_state);
                 Bouncing_check(btn1_state,&btn1_vaild);

               if (btn1_previous == BUTTON_RELEASED && btn1_vaild == BUTTON_PRESSED){
                   if(inteval_blinking >100){
                       inteval_blinking -= 100 ;
                   }
                   else {
                      LED_TURN_OFF(&LED1);
                  }
               }
                 btn1_previous = btn1_vaild;
              }
                            */
    /*------------------  TASK 6 -------*/
    /*
         button_state btn2_state = BUTTON_RELEASED ;
         button_state btn2_vaild = BUTTON_RELEASED;
         button_state btn3_state = BUTTON_RELEASED ;
         button_state btn3_vaild = BUTTON_RELEASED;
         u8 winner = 0;

          while (1){
              if(winner == 0){
            ret = BUTTON_READ_STATE (&b2,&btn2_state);


            ret = BUTTON_READ_STATE (&b3,&btn3_state);
          //

            if (btn2_state == BUTTON_PRESSED){

                   LED_TURN_ON (&LED1);
                   winner = 1;
            }

            else if (btn3_state == BUTTON_PRESSED){

                   LED_TURN_ON (&LED2);
                   winner = 2;
            }

              }
         }


         */
}


STD_Return_TYPE APP_INITIALIZE(void)
{

 
        ret = LED_INTIALIZE (&LED1);
        ret = LED_INTIALIZE (&LED2);          
        ret = LED_INTIALIZE (&LED3);
        

        ret |= BUTTON_INTIALIZE(&b1);
        ret |= BUTTON_INTIALIZE(&b2);
        ret |= BUTTON_INTIALIZE(&b3);
        ret |= BUTTON_INTIALIZE(&b4);

         ret = GPIO_PORT_DIRECTION_INTIALIZE(GPIO_PORTC, 0X80);    //0x80  For Output PORTC

         ret = SEG_INTIALIZED(&Segment_1);
  
          
          
  return (ret);
}


void Bouncing_check(button_state btn_state, button_state *btn_vaild)
    {

      static u64 btn_unvaild_state = 0;

      if (btn_state == BUTTON_PRESSED)
      {
        btn_unvaild_state++;

        if (btn_unvaild_state > 600)
        {

          *btn_vaild = BUTTON_PRESSED;
        }
      }
      else
      {

        *btn_vaild = BUTTON_RELEASED;
        btn_unvaild_state = 0;
      }
    }