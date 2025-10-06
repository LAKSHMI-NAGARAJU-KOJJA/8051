#include <reg51.h>
sbit sensor=P2^5;
sbit buz=P2^6;
void MSdelay(unsigned int x);
void main(){
	while(1){
	if(sensor == 0){
		buz=1;
		MSdelay(50);
	}
	else{
	buz=0;
	}
	}
}
void MSdelay(unsigned int x){
unsigned int a,b;
	for(a=0;a<=x;a++){
	for(b=0;b<=1275;b++);
	}
}

/*switch logic*/
/*#include <reg51.h>
sbit p1_5=P1^5;
sbit p2_0=P2^0;
void delay(unsigned int x);
void main(){
	while(1){
	if(p1_5==1){
	p2_0=0;
	//delay(250);
		
	}
	else{
	p2_0=1;
	//delay(250);
	}
	}
}
void delay(unsigned int x){
unsigned int a,b;
	for(a=0;a<=1275;a++){
	for(b=0;b<=x;b++);
	};
}

/* msdelay defining*/
/*
#include <reg51.h>
sbit p1_0=P1^5;
void msdelay(unsigned int x);
void main(){
	while(1){
	p1_0=0;
	msdelay(250);
	p1_0=1;
	msdelay(250);
	}
}
void msdelay(unsigned int x){
	unsigned int a,b;
	for(a=0;a<=x;a++){
	for(b=0;b<=1275;b++);
	};
}
*/