 /*
 * MAIN Generated Driver File
 * 
 * @file main.c
 * 
 * @defgroup main MAIN
 * 
 * @brief This is the generated driver implementation file for the MAIN driver.
 *
 * @version MAIN Driver Version 1.0.2
 *
 * @version Package Version: 3.1.2
*/


#include "mcc_generated_files/system/system.h"
#include "TM1637Display.h"

/*
    Main application
*/

int main(void)
{
    SYSTEM_Initialize();
    
    TM1637_Init();
    TM1637_SetBrightness(7);


    while(1)
    {
        TM1637_ShowNumber(1234, false);
        __delay_ms(1000);
        TM1637_ShowNumberDP(9876, DOT_AFTER_3RD, false);  // 9.876
        __delay_ms(1000);

        #if TM1637_DIGITS == 6
        TM1637_ShowTime(12, 34, 56);
        __delay_ms(1000);
        #endif
    }    

}
