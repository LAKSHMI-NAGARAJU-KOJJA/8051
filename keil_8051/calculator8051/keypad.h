#include "lcd.h"
//keypad.h
sbit r1=P0^0;
sbit r2=P0^1;
sbit r3=P0^2;
sbit r4=P0^3;
sbit c1=P0^4;
sbit c2=P0^5;
sbit c3=P0^6;
sbit c4=P0^7;
//delay
void delay(unsigned int x){
	unsigned int iterate;
	for(iterate=0;iterate<=x;iterate++){
		TMOD=0x01; //0000 0001
		TH0=0xFC;
		TL0=0x67;
		TR0=1;
		while(TF0==0);
		TR0=0;
		TF0=0;
	}
}
void keypress(void){
	while(1){
		r1=0;
		r2=r3=r4=1;
		if(c1==0){
			delay(5);
			while(c1==0);
			lcd_str("7");
		}
		else if(c2==0){
			delay(5);
			while(c2==0);
			lcd_str("8");
		}
		else if(c3==0){
			delay(5);
			while(c3==0);
			lcd_str("9");
		}
		else if(c4==0){
			delay(5);
			while(c4==0);
			lcd_str("%");
		}
		r2=0;
		r1=r3=r4=1;
		if(c1==0){
			delay(5);
			while(c1==0);
			lcd_str("4");
		}
		else if(c2==0){
			delay(5);
			while(c2==0);
			lcd_str("5");
		}
		else if(c3==0){
			delay(5);
			while(c3==0);
			lcd_str("6");
		}
		else if(c4==0){
			delay(5);
			while(c4==0);
			lcd_str("x");
		}
	}

}

