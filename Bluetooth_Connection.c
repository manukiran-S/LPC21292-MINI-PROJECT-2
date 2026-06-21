#include<lpc21xx.h>
#include"header.h"

void Bluetooth_Connection(void){

if(BT==1){
Lcd_cmd(0x01);
uart0_string("\nBT CONNECTED\n");
Lcd_string("BT CONNECTED");
delay_ms(500);
Lcd_cmd(0x01);
}

}