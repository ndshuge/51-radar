#include <REG52.H>
#include "ultrasonic.h"
#include "delay.h"

sbit TRIG = P1^5;
sbit ECHO = P1^6;

void Ultrasonic_Init(void)
{
    TRIG = 0;
    ECHO = 1;

    TOMD = (TOMD & 0x0F | 0x10)

    TR1 = 0;
    TF1 = 0;
    ET1 = 0;
}