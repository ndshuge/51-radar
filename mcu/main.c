#include "timer.h"
#include "led.h"

void main(void)
{
	unsigned long last = 0;
	unsigned long now;

	Timer0_Init();

	while(1)
	{
		now = Timer0_GetMillis();
		
		if(now - last >= 500)
		{
			last = now;
			LED_Toggle();
		}
	}
}