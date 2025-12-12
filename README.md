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
