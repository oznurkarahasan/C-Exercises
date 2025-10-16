//Soru 1: Kendisine verilen bir katarýn boyutunu bulan fonksiyonu yazýnýz. ( Çözüm için strlen(  ) fonksiyonunu kullanmayýnýz. ) 
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int strlenght(char []);

int main(){

	char str[] = "oznur";
	
	printf("%d\n",strlenght(str));
	
	return 0;
}
int strlenght(char str[]){
	
	int i;
	
	for(i=0 ; str[i]!='\0' ; i++){
		
	}
	return i;
}
/*
2. yol kýsa
		
#include<stdio.h>

int main(){
	int i;
	char test[]="oznur";
	while(test[++i]!='\0');
	printf("%d",i);
	

	return 0;
}

*/
