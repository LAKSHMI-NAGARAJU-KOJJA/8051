#include <reg51.h>

void delay(unsigned int x);
const unsigned char seven_seg[] =  {
	     0x3F, //0b0011 1111
	     0x06, //0b0000 0110
	     0x5B, //0b0101 1011
	     0x4F, //0b0100 1111;
		   0x66, //0b0110 0110
		   0x6D, //0b0110 1101;
		   0x7D, //0b0111 1101;
		   0x07, //0b0000 0111;
		   0x7F, //0b0111 1111;
		   0x67 //0b0110 0111;
};
void main(){
	while(1){
	unsigned char count,ones;
	for(count=0;count<=9;count++){
		P2=0X02;
		P3=seven_seg[count];
		delay(7);
		for(ones=0;ones<=9;ones++){
			P2=0x01;
			P3=seven_seg[ones];
			delay(7);
		}	
	}
	}
}
void delay(unsigned int x){
unsigned int a,b;
	for(a=0;a<=x;a++){
	for(b=0;b<=1275;b++);
	}
}