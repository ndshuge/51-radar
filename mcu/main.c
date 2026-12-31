#include "timer.h"
#include "led.h"

void main(void)
{
	unsigned int i;

	while(1)
	{
		LED_Toggle();
		
		for(i = 0; i < 500; i++)
		{
			Timer0_Delay1ms();
		}
	}
}