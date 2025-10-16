//2.soru:ax^2+bx+c polinomunun köklerini bulma
#include<stdio.h>
#include<math.h>
int main(){
	int a,b,c;
	float delta;
	float x1,x2;
	
	printf("a: ");
	scanf("%d", &a);
	
	printf("b: ");
	scanf("%d", &b);
	
	printf("c: ");
	scanf("%d", &c);
	
	delta = b*b-4*a*c;
	x1 = (-b+(sqrt(delta)))/2*a;
	x2 = (-b-(sqrt(delta)))/2*a;
	
	printf("1.kok:%.1f\n2.kok:%.1f ",x1,x2);
return 0;	
}
