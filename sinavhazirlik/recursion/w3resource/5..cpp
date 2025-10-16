/*
5. Belirli bir sayýnýn basamaklarýný özyineleme kullanarak saymak için C'de bir program yazýn
*/

#include<stdio.h>

int fnc(int n);

int main(){
	
	int n=123;
	
	printf("basamak sayisi: %d",fnc(n));
	
	return 0;
}

int fnc(int n){
	
	static int dg=0;
	if(n!=0){
		
		dg++;
		fnc(n /= 10); 
	}

	return dg;
}
/*
static: bellekte bir defa oluþturuluyor. tekrar tekrar oluþturulmaya gerek kalmýyo
*/
