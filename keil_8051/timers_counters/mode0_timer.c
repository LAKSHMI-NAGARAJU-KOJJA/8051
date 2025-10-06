/*
#include <reg51.h>
void main(){
	TMOD=0x00;// timer1=>(gate=0 c/t=0 m1=0 m0=0) timer0=>(gate=0 c/t=0 m1=0 m0=0) we get timer0 mode0 timer1 mode0
	TH0=0x00; //timer-1 starting from 0
	TL0=0x00; //timer-0 starting from 0
	TR0=1; //timer-0 start	
//TR1=1; //timer-1 start
	while(TF0==0);
	TR0=0;
	TF0=0;
}
*/
