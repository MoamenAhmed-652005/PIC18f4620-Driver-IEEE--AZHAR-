/* 
 * File:   
 * Author: Moamen Ahmed 
 * Comments:
 * Revision history: 
 */

 
#ifndef XC_HEADER_TEMPLATE_H
#define	XC_HEADER_TEMPLATE_H


/*****************Include Files *********************/
#include "../../MCAL/GPIO/GPIO.h"

/***************** MACROS ****************************/

# define LCD_EN_DELAY 500

/*****************UAER DATA _TYPE  *********************/

typedef struct {
    GPIO_confg rs;    
    GPIO_confg en;   
    GPIO_confg d4;    
    GPIO_confg d5;    
    GPIO_confg d6;    
    GPIO_confg d7;    
} lcd_gpio_config_t;


/****************Function Prototype***************************/

void LCD_Init(lcd_gpio_config_t *config);
void LCD_Clear(void);
void LCD_SetCursor(unsigned char row, unsigned char column);
void LCD_WriteChar(char data);
void LCD_WriteString(const char *str);
void LCD_ShiftLeft(void);
void LCD_ShiftRight(void);


#endif	/* XC_HEADER_TEMPLATE_H */

