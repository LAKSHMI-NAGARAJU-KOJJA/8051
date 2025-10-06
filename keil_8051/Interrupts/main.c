#include <reg51.h>
void delay(unsigned int x);
void time0_int() interrupt 2{
	P1=0x11;
	delay(1000);
	P1=0x00;
	delay(1000);
}
void main(){
	TMOD=0x02; //0000 0010 timer-0 mode-2 @autoreload mode
	TH0=0xA4;
	TL0=0xA4;
	IE=0x82; //1000 0010
	TR0=1;
	while(1){
		P2=0x11;
	}
}
void delay(unsigned int x){
	unsigned int count;
	for(count=0;count<x;count++){
		TMOD|=0x10; //0001 0000 timer-1 mode-1
		TH1=0xFB;
		TL1=0xF7;
		TR1=1;
		while(TF1==0);
		TR1=0;
		TF1=0;
	}
}