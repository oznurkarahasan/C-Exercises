//4.soru:Kenar uzunlukları 40 50 60 olan üçgen, 40-50 kenarları arasındaki açıyı bulma
#include<stdio.h>
#include<math.h>
int main(){
	float a,b,c,deger,radyan,derece;
	a=60;
	b=50;
	c=40;
	float pi=M_PI;
	deger=(b*b+c*c-a*a)/(2*b*c);
	radyan=acos(deger);
	derece=(radyan*180)/pi;

printf("Acinin degeri %f", derece);
	
return 0;
}
