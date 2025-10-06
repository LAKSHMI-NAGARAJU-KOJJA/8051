#include <reg51.h>
void delay(unsigned int x);
void lcd_cmd(unsigned int a);
void lcd_data(unsigned int b);
void lcd_init(void);
void lcd_str(unsigned char *str);
void sensorreading(void);
void sensordataconv(unsigned char s);
sbit rs=P2^0;
sbit en=P2^1;
sfr ldata=0xB0;
sbit rd=P2^2;
sbit wr=P2^3;
sbit intr=P2^4;
sfr adc=0x90;
void main(){
	lcd_init();
	lcd_str("Temp Valu");
	while(1){
		sensorreading();
		delay(0);
	}
}

void sensorreading(){
	unsigned char value;
		wr=0;
		delay(20);
		wr=1;
		while(intr==1);
		rd=0;
		delay(20);
		value=adc;
		rd=1;
		sensordataconv(value);
}
void sensordataconv(unsigned char s){
	unsigned char c,d1,d2,d3;
	lcd_cmd(0xC9);
	c=s*2;
	d1=c%10;
	d2=(c/10)%10;
	d3=(c/100)%10;
	lcd_data(d3+0x30);
	lcd_data(d2+0x30);
	lcd_data(d1+0x30);
}

void lcd_init(){
	lcd_cmd(0x38);
	lcd_cmd(0x0c);
	lcd_cmd(0x01);
	lcd_cmd(0x80);
}
void delay(unsigned int x){
	unsigned int aa,bb;
	for(aa=0;aa<=x;aa++){
		for(bb=0;bb<=1275;bb++);
	}
}
void lcd_cmd(unsigned int a){
	rs=0;
	ldata=a;
	en=1;
	delay(5);
	en=0;
	delay(5);
}
void lcd_data(unsigned int b){
	rs=1;
	ldata=b;
	en=1;
	delay(5);
	en=0;
	delay(5);
}
void lcd_str(unsigned char *str){
	while(*str){
		lcd_data(*str++);
	}
}