#include <reg51.h>
#include "keypad.h"
#include "lcd.h"
sbit rs=P2^0;
sbit en=P2^1;
sfr ldata=0x90;
void main(){
	lcd_init();
	lcd_str("hello");
	lcd_cmd(0xc0);
	while(1){
	keypress();}

}
void lcd_init(){
	lcd_cmd(0x38);
	lcd_cmd(0x0c);
	lcd_cmd(0x01);
	lcd_cmd(0x80);
}

void lcd_cmd(unsigned int a){
	rs=0;
	ldata=a;
	en=1;
	delay(2);
	en=0;
	delay(2);
}
void lcd_data(unsigned int b){
	rs=1;
	ldata=b;
	en=1;
	delay(2);
	en=0;
	delay(2);
}
void lcd_str(unsigned char *str){
	while(*str){
		lcd_data(*str++);
	}
}

