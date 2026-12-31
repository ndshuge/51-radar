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

    while(TF0 == 0)
    {

    }

    TR0 = 0;
    TF0 = 0;
}
