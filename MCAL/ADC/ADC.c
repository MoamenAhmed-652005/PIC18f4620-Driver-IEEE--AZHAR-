/*
 * File:   ADC.c
 * Author: Moamen Ahmed
 *
 * Created on August 28, 2025, 3:17 PM
 */
/*****************include files *********************/
#include "ADC.h"
/***************************************************/
static void ADC_INPUT_CHANNEL_CONFG(ADC_Channel channel_select );
static void ADC_CONFG_VOLT_REF(u8 volt);
static void ADC_SELECT_RESULT_FORMATE(u8 formate); 
/***************functions implementation*********/ 


STD_Return_TYPE ADC_INITIALIZE (ADC_Confg *ptr){
    
    STD_Return_TYPE RET = E_OK;

    if (NULL == ptr) {
        RET = E_NOK;

    } else {
        ADC_DIS();

        ADCON2bits.ACQT = (ptr->time_aquiasition);

        ADCON0bits.CHS = (ptr->channel_select);
        ADC_INPUT_CHANNEL_CONFG(ptr->channel_select);

        ADCON2bits.ACQT = (ptr->time_aquiasition);

        ADCON2bits.ADCS = (ptr->convertion_clock);
        
        ADC_SELECT_RESULT_FORMATE(ptr->formate_result);
        
        ADC_CONFG_VOLT_REF(ptr->voltage_ref);
        
        ADC_EN();   
            

    }
   return(RET); 
}


STD_Return_TYPE ADC_DEINITIALIZE (ADC_Confg *ptr){
       
    STD_Return_TYPE RET = E_OK ;
    
    if(NULL == ptr){
        RET = E_NOK ;
        
    }
    else {
        
        ADC_DIS();
        
    }
    return(RET);
}

STD_Return_TYPE ADC_CHANNEL_SELECT (ADC_Channel channel_select){
     
    STD_Return_TYPE RET = E_OK ;
    
    if( channel_select > (CHANNEL_MAX_NUM-1) ){
        RET = E_NOK ;
        
    }
    else {
        
        ADCON0bits.CHS = (channel_select);
        ADC_INPUT_CHANNEL_CONFG(channel_select);
                
    }   
    return(RET);
} 

STD_Return_TYPE ADC_START_COVERSION (void){
    
    STD_Return_TYPE RET = E_OK ;
   
      START_CONVERSION();
    
        return(RET);

}

STD_Return_TYPE ADC_IS_CONERSION_DONE (ADC_Confg *ptr,u8 *conv_state) {

    STD_Return_TYPE RET = E_OK;

    if ((NULL == ptr) || (NULL == conv_state)) {
        RET = E_NOK;

    } else {
        RET = Conversion_Status();
        if (RET == 0) {
            *conv_state = 1;
        } else {
            *conv_state = 0;

        }
        return (RET);
    }

}

STD_Return_TYPE ADC_GET_CONVERSION_RESULT (ADC_Confg *ptr,u8 *result){
    
         
    STD_Return_TYPE RET = E_OK ;
    
    if(NULL == ptr){
        RET = E_NOK ;
        
    }
    else {
        
        
    }   
    return(RET);
} 
    




