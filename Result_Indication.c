#include<lpc21xx.h>
#include"header.h"

void Result_Indication(int res){
if(res>0 && res<5){
IOCLR0=1<<17;
Lcd_string("USER ACTIVE");
uart0_string("\r\nACTIVE\r\n");
delay_ms(500);
Lcd_cmd(0x01);
res=0;
}
else{
IOCLR0=1<<18;
Lcd_string("NO ACTIVITY");
uart0_string("\r\nIDLE USER\r\n");
}
}