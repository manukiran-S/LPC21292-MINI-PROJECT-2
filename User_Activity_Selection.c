#include<lpc21xx.h>
#include"header.h"
#define RDR (U0LSR & 0x01)

int User_Activity_Selection(void){
int num;
char ch = 0 ;
	
while(1){

if(RDR){
ch = uart0_rx() ;
}
if(sw1==0 || ch == '1'){
num = 1;
break;
}

if(sw2==0 || ch == '2'){
num = 2;
break;
}
if(sw3==0 || ch == '3'){
num = 3;
break;
}
if(sw4==0 || ch == '4'){
num = 4;
break;
}

}
return num;
}
