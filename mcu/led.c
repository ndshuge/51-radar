#include <REG52.H>
#include "led.h"

sbit LED = P2^0;

void LED_On(void)
{
    LED = 0;
}

void LED_Off(void)
{
    LED = 1;
}

void LED_Toggle(void)
{
    LED = !LED;
}