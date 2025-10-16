#include<stdio.h>

int main(){
	
	int a, ters, sayi,yeni=0;
	
	printf("sayi gir: ");
	scanf("%d",&sayi);
	
	a = sayi;
	
	for( ; a>0 ; ){
		
		ters = a % 10; //4
		yeni = (yeni*10)+ters;
		a /= 10;
	}
	if(yeni == sayi){
		printf("palindrom");
	}
	
	return 0;
}
