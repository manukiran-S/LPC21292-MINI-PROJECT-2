#include<lpc21xx.h>
#include"header.h"

void System_Initialization(void)
{
IODIR0=1<<17|1<<18;
Lcd_init();
uart0_init(9600);
IOSET0=1<<17|1<<18;

Lcd_string("AI USER MONITOR");
}
