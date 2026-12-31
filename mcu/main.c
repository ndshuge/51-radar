#include "timer.h"
#include "led.h"
#include "ultrasonic.h"

void main(void)
{
	unsigned long last = 0;
	unsigned int distance;

	Timer0_Init();
	Ultrasonic_Init();

	while(1)
	{
		if(Timer0_GetMillis() - last >= 80)
		{
			distance = Ultrasonic_GetDistance();
			last = Timer0_GetMillis();

			if(distance > 0 && distance < 20)
				LED_On();
			else
				LED_Off();
		}
	}
}