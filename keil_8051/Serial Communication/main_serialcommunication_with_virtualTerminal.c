#include <reg51.h>
void delay(unsigned int x);
void lcd_cmd(unsigned char a);
void lcd_data(unsigned char b);
void lcd_init(void);
void lcd_str(unsigned char *str);
sbit rs=P2^0;
sbit en=P2^1;
sfr ldata=0x90;
sbit controlpin = P2^5;
sbit led = P2^6;
unsigned char status1[6]={'L','E','D',' ','O','N'};
unsigned char status2[7]={'L','E','D',' ','O','F','F'};
void main(){
	unsigned int index;
	lcd_init();
	lcd_cmd(0x01);
	TMOD=0x20;
	TH1=0xFD;
	SCON=0x50;
	TR1=1;
	while(1){
		lcd_cmd(0x01);
		if(controlpin==0){
			led=1;
			lcd_str("LED ON");
			for(index=0;index<6;index++){
			SBUF=status1[index];
			while(TI==0);
			TI=0;
		}
		}
		else if(controlpin==1){
			led=0;
			lcd_str("LED OFF");
			for(index=0;index<7;index++){
			SBUF=status2[index];
			while(TI==0);
			TI=0;
		}
		}
		delay(2);
		}
	
}
void delay(unsigned int x){
	unsigned int count;
	for(count=0;count<x;count++){
	TMOD|=0x01;
	TH0=0xFC;
	TL0=0x66;
	TR0=1;
	while(TF0==0);
	TR0=0;
	TF0=0;
	}
}

void lcd_cmd(unsigned char a){
	rs=0;
	ldata=a;
	en=1;
	delay(2);
	en=0;
	delay(2);
}
void lcd_data(unsigned char b){
	rs=1;
	ldata=b;
	en=1;
	delay(2);
	en=0;
	delay(2);
}
void lcd_init(){
	lcd_cmd(0x38);
	lcd_cmd(0x0c);
	lcd_cmd(0x01);
	lcd_cmd(0x80);
}
void lcd_str(unsigned char *str){
	while(*str){
		lcd_data(*str++);
	}
}