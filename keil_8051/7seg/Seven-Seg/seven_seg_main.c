#include <reg51.h>
#define port P1
void delay(unsigned int x);
void seven_seg(unsigned char c)
	{
	if(c==0){
	port= 0x3F; //0b0011 1111
		}
	else if(c==1){
	port= 0x06; //0b0000 0110
		}
	else if(c==2){
	port= 0x5B; //0b0101 1011
		}
	else if(c==3){
	port= 0x4F; //0b0100 1111;
		}
	else if(c==4){
		port= 0x66; //0b0110 0110
		}
	else if(c==5){
		port= 0x6D; //0b0110 1101;
		}
	else if(c==6){
		port= 0x7D; //0b0111 1101;
		}
	else if(c==7){
		port= 0x07; //0b0000 0111;
		}
	else if(c==8){
		port= 0x7F; //0b0111 1111;
		}
	else if(c==9){
		port= 0x67; //0b0110 0111;
		}
}
void main(){
	while(1){
		unsigned int count;
		for(count=0;count<=9;count++){
			seven_seg(count);
			delay(500);
		}
		count=0;
	}
}
void delay(unsigned int x){
unsigned int a,b;
	for(a=0;a<=x;a++){
		for(b=0;b<=1275;b++);
	}
}
	