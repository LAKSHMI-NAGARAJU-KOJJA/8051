#include <reg51.h>
void delay(unsigned int x);
void forward(void);
void backward(void);
void right(void);
void left(void);
void stop(void);
void main(){
	while(1)
		{
		stop();
		delay(100);
		forward();
		delay(250);
		backward();
		delay(250);
		right();
		delay(250);
		left();
		delay(250);
	}
}
void forward(void){
	P0=0x05; //0b0000 0101
}
void backward(void){
	P0=0x0A; //0b0000 1010
}
void right(void){
	P0=0x09; //0b0000 1001
}
void left(void){
	P0=0x06; //0b0000 0110
}
void stop(void){
	P0=0X00; //0b0000 0000
}
void delay(unsigned int x){
	unsigned int a,b;
	for(a=0;a<=x;a++){
	for(b=0;b<=1275;b++);
	}
}