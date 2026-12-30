#include "delay.h"
#include <REG52.H>

sbit LED = P2^0;

void main(void)
{
	while(1)
	{
		
		LED = 0;
		delay();
		delay();

		LED = 1;
		delay();
	}
}