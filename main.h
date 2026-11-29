// LED3 = Green
// PG13

#ifndef MAIN_H
#define MAIN_H

#define RCC_REGISTER 0x40023830 // The address for the RCC register needed to enable the clock for GPIOx
#define GPIOG_EN_OFFSET 6 // GPIOx’s bit offset in the appropriate RCC register.

#define GPIOG_BASE 0x40021800 //GPIOx’s MODER register address.
#define GPIOG_MODER_OFFSET 26 //The bit offset that represents the pin needed in the MODER r

#define GPIOG_ODR 0x40021814 // GPIOx’s ODR register address.
#define GPIOG_ODR_OFFSET 13 //The bit offset that represents the pin needed in the ODR.

#define SECONDS_2 2000; // used for delay timer
#define SECONDS_1 1000; // used for delay timer

#endif
