#include <REG52.H>
#include "timer.h"

void Timer0_Delay1ms(void)
{
    TMOD = 0x01;

    TH0 = 0xFC
    TL0
}
