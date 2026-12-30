#include "delay.h"
#include "led.h"

void main(void)
{
	while(1)
	{
		LED_Toggle();
		delay();
	}
}