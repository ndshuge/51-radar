#include <REG52.H>
#include "timer.h"
#include "led.h"

void Timer0_Init(void)
{
    TMOD = 0x01;

    TH0 = 0xFC;
    TL0 = 0x18;

    TF0 = 0;
    ET0 = 1;
    EA = 1;
    TR0 = 1;
}
void Timer0_ISR(void) interrupt 1
{
    static unsigned int count = 0;

    TH0 = 0xFC;
    TL0 = 0x18;

    count++;

    if(count >= 500)
    {
        count = 0;
        LED_Toggle();
    }
}