/*
 * File:   LCD.c
 * Author: Moamen Ahmed
 *
 * Created on July 3, 2025, 11:01 PM
 */

/************************ includes files*******************/

#include "LCD.h"

/***************Functions implementation*********/


    static void LCD_SendNibble(unsigned char data,lcd_gpio_config_t *ptr) {
        GPIO_PIN_WRITE_LOGIC(&ptr->d4, ((logic_t)data & 0x01) ? GPIO_HIGH : GPIO_LOW);
        GPIO_PIN_WRITE_LOGIC(&ptr->d5, ((logic_t)data & 0x02) ? GPIO_HIGH : GPIO_LOW);
        GPIO_PIN_WRITE_LOGIC(&ptr->d6, ((logic_t)data & 0x04) ? GPIO_HIGH : GPIO_LOW);
        GPIO_PIN_WRITE_LOGIC(&ptr->d7, ((logic_t)data & 0x08) ? GPIO_HIGH : GPIO_LOW);
    }

    void LCD_Init(lcd_gpio_config_t *config) {
        GPIO_PIN_DIRECTION_INTIALIZE(&config->rs);
        GPIO_PIN_DIRECTION_INTIALIZE(&config->en);
        GPIO_PIN_DIRECTION_INTIALIZE(&config->d4);
        GPIO_PIN_DIRECTION_INTIALIZE(&config->d5);
        GPIO_PIN_DIRECTION_INTIALIZE(&config->d6);
        GPIO_PIN_DIRECTION_INTIALIZE(&config->d7);
        
        __delay_ms(30);
        LCD_SendNibble(0x03);
        __delay_ms(5);
        LCD_SendNibble(0x03);
        __delay_us(150);
        LCD_SendNibble(0x03);
        LCD_SendNibble(0x02);
        LCD_SendNibble(0x02);
        LCD_SendNibble(0x08);
        LCD_SendNibble(0x00);
        LCD_SendNibble(0x0C);
        LCD_SendNibble(0x00);
        LCD_SendNibble(0x06);
    }

    void LCD_CMD(unsigned char cmd ,lcd_gpio_config_t *ptr) {
        GPIO_PIN_WRITE_LOGIC(&ptr->rs, GPIO_LOW);
        LCD_SendNibble(cmd >> 4);
        GPIO_PIN_WRITE_LOGIC(&ptr->en, GPIO_HIGH);
        __delay_us(LCD_EN_DELAY);
        GPIO_PIN_WRITE_LOGIC(&ptr->en, GPIO_LOW);
        __delay_us(LCD_EN_DELAY);
        
        LCD_SendNibble(cmd & 0x0F);
        GPIO_PIN_WRITE_LOGIC(&ptr->en, GPIO_HIGH);
        __delay_us(LCD_EN_DELAY);
        GPIO_PIN_WRITE_LOGIC(&ptr->en, GPIO_LOW);
        __delay_us(LCD_EN_DELAY);
    }

    void LCD_WriteChar(char data, ,lcd_gpio_config_t *ptr) {
        GPIO_PIN_WRITE_LOGIC(&ptr->rs, GPIO_HIGH);
        LCD_SendNibble(data >> 4);
        GPIO_PIN_WRITE_LOGIC(&ptr->en, GPIO_HIGH);
        __delay_us(LCD_EN_DELAY);
        GPIO_PIN_WRITE_LOGIC(&ptr->en, GPIO_LOW);
        __delay_us(LCD_EN_DELAY);
        
        LCD_SendNibble(data & 0x0F);
        GPIO_PIN_WRITE_LOGIC(&ptr->en, GPIO_HIGH);
        __delay_us(LCD_EN_DELAY);
        GPIO_PIN_WRITE_LOGIC(&ptr->en, GPIO_LOW);
        __delay_us(LCD_EN_DELAY);
    }

    void LCD_WriteString(const char *str) {
        while(*str != '\0') {
            LCD_WriteChar(*str++);
        }
    }

    void LCD_Clear(void) {
        LCD_CMD(0x01);
        __delay_ms(2);
    }

    void LCD_SetCursor(unsigned char row, unsigned char column) {
        unsigned char addr;
        
        if(row == 1) {
            addr = 0x80 + column - 1;
        } else if(row == 2) {
            addr = 0xC0 + column - 1;
        }
        
        LCD_CMD(addr);
    }

    void LCD_ShiftLeft(void) {
        LCD_CMD(0x18);
    }

    void LCD_ShiftRight(void) {
        LCD_CMD(0x1C);
    }
