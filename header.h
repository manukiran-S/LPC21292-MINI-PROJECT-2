#include<lpc21xx.h>


#define sw1 ((IOPIN0>>14)&1)
#define sw2 ((IOPIN0>>15)&1)
#define sw3 ((IOPIN0>>16)&1)
#define sw4 ((IOPIN0>>13)&1)
#define BT ((IOPIN0>>3)&1)
extern int LOGIN;
extern int ACTIVE;
extern int STATUS;
extern int LOGOUT;

extern void System_Initialization();
extern void Bluetooth_Connection();
extern void Monitoring_Mode_Selection();
extern int User_Activity_Selection();
extern int Activity_Evaluation(int sw_num);
extern void Result_Indication(int res);

extern void uart0_init(unsigned int baud);
extern void uart0_tx(unsigned char data);
extern unsigned char uart0_rx();
extern void uart0_string(char *ptr);
extern void uart0_integer(int num);

extern void Lcd_data(unsigned char data);
extern void Lcd_cmd(unsigned char cmd);
extern void Lcd_init();
extern void Lcd_integer(int num);
extern void Lcd_string(char *ptr);
extern void Lcd_float(float flo);

extern void delay_sec(unsigned int sec);
extern void delay_ms(unsigned int ms);
	