#include<lpc21xx.h>
#include"header.h"

int main() {
int sw_n,res;
while(1){
System_Initialization();
Bluetooth_Connection();
Monitoring_Mode_Selection();
sw_n = User_Activity_Selection();
res = Activity_Evaluation(sw_n);
Result_Indication(res);

}

}
