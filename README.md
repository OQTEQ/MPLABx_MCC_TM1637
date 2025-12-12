# MPLABx_MCC_TM1637
# TM1637 Display Library for PIC (MPLAB X + MCC)


Bit-banged TM1637 driver optimized for PIC microcontrollers using **MPLAB Code Configurator (MCC)**.

### Features
- Works with **XC8 compiler** and **MCC-generated pin functions** (`pinClk_`, `pinDIO_`)
- Supports **4-digit** and **6-digit** displays
- Brightness control, decimal points, blinking colon
- Time/date display, single segment control
- Key reading support
- No external dependencies

### Usage with MCC
1. In Pin Manager, name your CLK pin → `pinClk`, DIO pin → `pinDIO`
2. Generate code
3. Add these files → done!

```c
TM1637_Init();
TM1637_ShowNumber(9999, false);
TM1637_ShowTime(12, 34, 56);  // 6-digit only

pin cofiguration on mcc generated file looks below

// get/set RE1 aliases
#define pinClk_TRIS                 TRISEbits.TRISE1
#define pinClk_LAT                  LATEbits.LATE1
#define pinClk_PORT                 PORTEbits.RE1
#define pinClk_WPU                  WPUEbits.WPUE1
#define pinClk_OD                   ODCONEbits.ODCE1
#define pinClk_ANS                  ANSELEbits.ANSELE1
#define pinClk_SetHigh()            do { LATEbits.LATE1 = 1; } while(0)
#define pinClk_SetLow()             do { LATEbits.LATE1 = 0; } while(0)
#define pinClk_Toggle()             do { LATEbits.LATE1 = ~LATEbits.LATE1; } while(0)
#define pinClk_GetValue()           PORTEbits.RE1
#define pinClk_SetDigitalInput()    do { TRISEbits.TRISE1 = 1; } while(0)
#define pinClk_SetDigitalOutput()   do { TRISEbits.TRISE1 = 0; } while(0)
#define pinClk_SetPullup()          do { WPUEbits.WPUE1 = 1; } while(0)
#define pinClk_ResetPullup()        do { WPUEbits.WPUE1 = 0; } while(0)
#define pinClk_SetPushPull()        do { ODCONEbits.ODCE1 = 0; } while(0)
#define pinClk_SetOpenDrain()       do { ODCONEbits.ODCE1 = 1; } while(0)
#define pinClk_SetAnalogMode()      do { ANSELEbits.ANSELE1 = 1; } while(0)
#define pinClk_SetDigitalMode()     do { ANSELEbits.ANSELE1 = 0; } while(0)

// get/set RE2 aliases
#define pinDIO_TRIS                 TRISEbits.TRISE2
#define pinDIO_LAT                  LATEbits.LATE2
#define pinDIO_PORT                 PORTEbits.RE2
#define pinDIO_WPU                  WPUEbits.WPUE2
#define pinDIO_OD                   ODCONEbits.ODCE2
#define pinDIO_ANS                  ANSELEbits.ANSELE2
#define pinDIO_SetHigh()            do { LATEbits.LATE2 = 1; } while(0)
#define pinDIO_SetLow()             do { LATEbits.LATE2 = 0; } while(0)
#define pinDIO_Toggle()             do { LATEbits.LATE2 = ~LATEbits.LATE2; } while(0)
#define pinDIO_GetValue()           PORTEbits.RE2
#define pinDIO_SetDigitalInput()    do { TRISEbits.TRISE2 = 1; } while(0)
#define pinDIO_SetDigitalOutput()   do { TRISEbits.TRISE2 = 0; } while(0)
#define pinDIO_SetPullup()          do { WPUEbits.WPUE2 = 1; } while(0)
#define pinDIO_ResetPullup()        do { WPUEbits.WPUE2 = 0; } while(0)
#define pinDIO_SetPushPull()        do { ODCONEbits.ODCE2 = 0; } while(0)
#define pinDIO_SetOpenDrain()       do { ODCONEbits.ODCE2 = 1; } while(0)
#define pinDIO_SetAnalogMode()      do { ANSELEbits.ANSELE2 = 1; } while(0)
#define pinDIO_SetDigitalMode()     do { ANSELEbits.ANSELE2 = 0; } while(0)
