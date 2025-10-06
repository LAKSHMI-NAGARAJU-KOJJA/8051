#include <reg51.h>
#include <stdio.h>
void delay(unsigned int x);
void lcd_cmd(unsigned char a);
void lcd_data(unsigned char b);
void lcd_init(void);
void lcd_str(unsigned char *str);
sbit rs=P2^0;
sbit en=P2^1;
sfr ldata=0xB0;
void main(){
	unsigned char num[10];
	unsigned int count;
	for(count=0;count<=1000;count++)
	{
		sprintf(num,"%u",count);
		lcd_init();
		lcd_str(num);
		delay(0);
	}
	while(1);
}
void delay(unsigned int x){
unsigned int aa,bb;
	for(aa=0;aa<=x;aa++){
	for(bb=0;bb<=1275;bb++);
	}
}
void lcd_init()
{
	lcd_cmd(0x38);
	lcd_cmd(0x0c);
	lcd_cmd(0x01);
	lcd_cmd(0x80);
}
void lcd_cmd(unsigned char a)
{
	rs=0;
	ldata=a;
	en=1;
	delay(5);
	en=0;
	delay(5);
}
void lcd_data(unsigned char a)
{
	rs=1;
	ldata=a;
	en=1;
	delay(5);
	en=0;
	delay(5);
}
void lcd_str(unsigned char *str)
{
	while(*str){
		lcd_data(*str++);
	}
}
