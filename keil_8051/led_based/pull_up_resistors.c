#include <reg51.h>
void delay(void);
void main(){
while(1){
P1=0xff;
	delay();
P1=0x00;
	delay();
}
}
void delay(void){
volatile long delay_count;
	for(delay_count=0;delay_count<80000;delay_count++);
}
