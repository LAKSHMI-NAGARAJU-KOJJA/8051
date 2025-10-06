#include <reg51.h>
void delay(unsigned int x);
void lcd_cmd(unsigned int a);
void lcd_data(unsigned int b);
void lcd_init(void);
void lcd_str(unsigned char *str);
void keypress(void);
sbit rs=P2^0;
sbit en=P2^1;
sfr ldata=0xB0;
sbit c1=P1^0;
sbit c2=P1^1;
sbit c3=P1^2;
sbit c4=P1^3;
sbit r1=P1^4;
sbit r2=P1^5;
sbit r3=P1^6;
sbit r4=P1^7;
void main(){
	lcd_init();
	keypress();
}
void init(){
	lcd_cmd(0x38);
	lcd_cmd(0x0c);
	lcd_cmd(0x01);
	lcd_cmd(0x80);
	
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
void keypress(){
	unsigned char null=0;
	while(1){
		r1=0;
		r2=r3=r4=1;
		switch(null){
			case c1:
				delay(20);
				while(c1==null);
				lcd_str("c1");
				break;
			case c2:
				delay(20);
				while(c2==null);
				lcd_str("c2");
				break;
			default:
				delay(20);
				lcd_str("enter something!");
		}	
	}
}	
