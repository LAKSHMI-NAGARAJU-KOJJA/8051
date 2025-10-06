/*#include <reg51.h>

void delay(void) {
    volatile long z;
    for(z = 0; z < 80000; z++);  // Crude delay
}

void main(void) {
	volatile long count, temp1;
    while(1) {
			temp1=0xff;
			for(count=0;count<8;count++){
				P1=temp1 >> count;
				delay();
			}
      
    }
}*/
