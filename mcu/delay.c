#include <intrins.h>
#include "delay.h"

void delay(void)
{
    unsigned int i, j;

    for(i = 0; i < 500; i++)
    {
        for(j = 0; j < 110; j++)
        {
            
        }
    }
}

void Deylay20us(void)
{
    unsigned char i;

    for(i = 0; i < 20; i++)
    {
        _nop_();
    }
}