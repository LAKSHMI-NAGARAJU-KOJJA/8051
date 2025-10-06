/*
#include <reg51.h>
void delay(unsigned int x);
sbit led=P1^5;
void main(){
while(1){
	led=1;
	delay(5000);
	led=0;
	delay(5000);
}
}
void delay(unsigned int x){
	unsigned int count;
	for(count=0;count<=x;count++){
		TMOD=0x01; //0000 0001;
		TH0=0xff;
		TL0=0xff;
		TR0=1;
		while(TF0==0);
		TR0=0;
		TF0=0;
	}
}
*/
/*
#include <reg51.h>
void delay(void);
sbit led=P1^5;
void main(){
	while(1){
	led=0;
	delay();
	led=1;
	delay();
	}
}
void delay(){
	TMOD=0x01; //0000 0001 timer0 mode0
	TH0=0xFF;
	TL0=0xFF;
	TR0=1;
	while(TF0==0);
	TR0=0;
	TF0=0;
}
*/

