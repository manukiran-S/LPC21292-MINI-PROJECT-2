#include<lpc21xx.h>
#include"header.h"

int Activity_Evaluation(int sw_num){
int num=0;
int LOGIN = 0;
int ACTIVE = 0;
int STATUS = 0;
int LOGOUT = 0;
if(sw_num==1){
LOGIN++;
num=1;
}

if(sw_num==2){
ACTIVE++;
num=2;
}

if(sw_num==3){
STATUS++;
num=3;
}

if(sw_num==4){
LOGOUT++;
num=4;
}
return num;
}