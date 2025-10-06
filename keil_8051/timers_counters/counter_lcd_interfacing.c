// LED Pin status in Serial Monitor and LCD #include <reg51.h>
void delay(unsigned int x);
void count(void);
void lcd_cmd(unsigned int a);
void lcd_data(unsigned int b);
void lcd_init(void);
void lcd_str(unsigned char *str);
void hex_asscii(unsigned int h);
sbit rs=P2^0;
sbit en=P2^1;
sfr ldata=0x90;
void main(){
	lcd_init();
	lcd_str("count");
	TMOD=0x50; //0101 0000 counter1 mode1
	TH1=0x00;
	TL1=0x00;
	TR1=1;
	while(1){
		lcd_cmd(0xc0);
		count();
		delay(200);
	}
	
}
void count(){
	unsigned int current_value;
	current_value=(TH1<<8)|TL1;
	hex_asscii(current_value);
	if(TF1==1){
		TF1=0;
	}
}
void delay(unsigned int x){
	unsigned int aa;
	for(aa=0;aa<=x;aa++){
		TMOD|=0x01; //0000 0001 timer0 mode1
		TH0=0xFC;
		TL0=0x66;
		TR0=1;
		while(TF0==0);
		TR0=0;
		TF0=0;
	}
}
void lcd_init(){
	lcd_cmd(0x38);
	lcd_cmd(0x0c);
	lcd_cmd(0x01);
	lcd_cmd(0x80);
}
void lcd_cmd(unsigned int a){
	rs=0;
	ldata=a;
	en=1;
	delay(3);
	en=0;
	delay(3);
}
void lcd_data(unsigned int b){
	rs=1;
	ldata=b;
	en=1;
	delay(3);
	en=0;
	delay(3);
}
void lcd_str(unsigned char *str){
	while(*str){
		lcd_data(*str++);
	}
}
void hex_asscii(unsigned int h){
	unsigned int d1,d2,d3,d4,d5;
	d1=h%10;
	d2=(h/10)%10;
	d3=(h/100)%10;
	d4=(h/1000)%10;
	d5=(h/10000)%10;
	lcd_data(d5+0x30);
	lcd_data(d4+0x30);
	lcd_data(d3+0x30);
	lcd_data(d2+0x30);
	lcd_data(d1+0x30);
}