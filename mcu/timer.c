#include <REG52.H>
#include "timer.h"

stastic volatile unsigned long millis = 0;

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
    TH0 = 0xFC;
    TL0 = 0x18;

    millis++;
}

unsigned long Timer0_GetMillis(void)
{
    unsigned long temp;
    bit oldEA;
    EA = 0;
    EA = 0;
    temp = millis;
    EA = oldEA;

    return temp;
}