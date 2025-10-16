#include<stdio.h>
#include<string.h>
//Soru: Klavyeden girilen bir metindeki kelimelerin tersini yazdýran programý yazýnýz.

void tersi( char test[]);

int main(){
	
	char str[30] = "oznur karahasan";
	
	tersi(str);
	
	printf("%s",str);
	
	
	return 0;

}

void tersi( char test[]){
	
	int i, temp, boyut;
	
	boyut = strlen(test);
	for(i=0 ; i<boyut/2 ; i++){
		
		temp = test[i];
		test[i] = test[boyut-1-i];
		test[boyut-1-i] = temp;
		
	}
	
}
