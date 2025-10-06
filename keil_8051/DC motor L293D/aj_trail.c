
#include<reg51.h>

void delay(void)
{
	volatile int x;
	for(x=0;x<<3000;x++);
}
		
void main(void)
{
	P2=0x00;
	delay();
	P2=0xff;
	delay();
}

/*

#include <reg51.h>

void delay(void) {
    volatile int z;
    for(z = 0; z < 30000; z++);  // Crude delay
}

void main(void) {
    while(1) {
        P1 = 0x00;  // All OFF
        delay();

        P1 = 0xFF;  // All ON
        delay();
    }
}
*/