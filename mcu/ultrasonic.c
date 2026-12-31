#include <REG52.H>
#include "ultrasonic.h"
#include "delay.h"

sbit TRIG = P1^5;
sbit ECHO = P1^6;

void Ultrasonic_Init(void)
{
    TRIG = 0;
    ECHO = 1;

    TMOD = (TMOD & 0x0F) | 0x10;

    TR1 = 0;
    TF1 = 0;
    ET1 = 0;
}

static void Timer1_Start(void)
{
    TR1 = 0;
    TH1 = 0;
    TL1 = 0;
    TF1 = 0;
    TR1 = 1;
}

unsigned int Ultrasonic_GetDistance(void)
{
    unsigned int ticks;
    unsigned int distance;

    if(ECHO == 1)
        return 0;

    TRIG = 1;
    Delay20us();
    TRIG = 0;

    Timer1_Start();

    while(ECHO == 0 && TF1 == 0);

    if(TF1 == 1)
    {
        TR1 = 0;
        return 0;
    }

    Timer1_Start();

    while(ECHO == 1 && TF1 == 0);

    TR1 = 0;

    if(TF1 == 1)
        return 0;
    
        ticks = (unsigned int)TH1 * 256 + TL1;

        distance = ticks * 186UL / 10000UL;

        if(distance < 2 || distance > 400)
            return 0;

            return distance;
}
