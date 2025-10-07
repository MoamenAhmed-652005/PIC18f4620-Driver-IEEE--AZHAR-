/*
 * File:   GPIO.h
 * Author: Moamen Ahmed
 *
 * Created on August 28, 2025, 12:33 AM
 */


#ifndef XC_HEADER_TEMPLATE_H
#define	XC_HEADER_TEMPLATE_H
/************************ includes files*******************/
# include "../GPIO/GPIO.h"
/***************** MACROS ****************************/
// Analog_Enable
#define AN0  0x0E
#define AN1  0x0D
#define AN2  0x0C
#define AN3  0x0B
#define AN4  0x0A
#define AN5  0x09
#define AN6  0x08
#define AN7  0x07
#define AN8  0x06
#define AN9  0x05
#define AN10 0x04
#define AN11 0x03
#define AN12 0x02

#define All_PINs_ANALOG  0x00
#define All_PINs_DIGITAL 0x0F
/************** Macro Functions **********/
#define ADC_EN()   (ADCON0bits.ADON = 1)
#define ADC_DIS()  (ADCON0bits.ADON = 0)

#define START_CONVERSION()  (ADCON0bits.GO = 1)
#define Conversion_Status() (ADCON0bits.GODONE)

#define EXTERNAL_VOLT_RESOURCE()  do{\
                                      ADCON1bits.VCFG0 = 1;\
                                      ADCON1bits.VCFG1 = 1 ;\
                                    }while(0)

#define INTERNAL_VOLT_RESOURCE()  do{\
                                      ADCON1bits.VCFG0 = 0;\
                                      ADCON1bits.VCFG1 = 0 ;\
                                    }while(0)

#define  Result_Format_Right() (ADCON2bits.ADFM = 1)
#define  Result_Format_Left()  (ADCON2bits.ADFM = 0)

#define CHANNEL_MAX_NUM  13

/***************** UAER DATA _TYPE  *********************/
typedef enum {
            CHANNEL0 = 0,
            CHANNEL1, 
            CHANNEL2,
            CHANNEL3,
            CHANNEL4,
            CHANNEL5,
            CHANNEL6,
            CHANNEL7,
            CHANNEL8,
            CHANNEL9,
            CHANNEL10,
            CHANNEL11,
            CHANNEL12,
}ADC_Channel;
 
typedef enum{
    TAD_0 = 0,
    TAD_2,        
    TAD_4,
    TAD_6,
    TAD_8,
    TAD_12,
    TAD_16,
    TAD_20,
}ADC_Time_Acquisition ; 

typedef enum {   // _  -> divided by
   FOSC_2 = 0,  
   FOSC_8,
   FOSC_32,
   FRC,       // clock derived from A/D RC oscillator
   FOSC_4,
   FOSC_16,
   FOSC_64,
   FRC_,      // clock derived from A/D RC oscillator         
}ADC_Conversion_Clock;

typedef struct {
    
    ADC_Conversion_Clock convertion_clock ;
    ADC_Time_Acquisition time_aquiasition ;
    ADC_Channel channel_select ;
    u8 voltage_ref :1 ;
    u8 formate_result :1 ;
    u8 reserved :6 ;
}ADC_Confg;

/****************Function Prototype***************************/

STD_Return_TYPE ADC_INITIALIZE (ADC_Confg *ptr);
STD_Return_TYPE ADC_DEINITIALIZE (ADC_Confg *ptr);
STD_Return_TYPE ADC_CHANNEL_SELECT (ADC_Channel channel_select);
STD_Return_TYPE ADC_START_COVERSION (void);
STD_Return_TYPE ADC_IS_CONERSION_DONE (ADC_Confg *ptr,u8 *conv_state);
STD_Return_TYPE ADC_GET_CONVERSION_RESULT (ADC_Confg *ptr,u8 *result);
STD_Return_TYPE ADC_GET_CONVERSION_BlOCKING (ADC_Confg *ptr,ADC_Channel channel_select,u16 *result);


/**************************************************/
#endif	/* XC_HEADER_TEMPLATE_H */

