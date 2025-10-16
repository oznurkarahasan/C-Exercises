//soru:2 tersten yazdýr

#include<stdio.h>

int tersten_yaz(){
	
	int sayi, tersi ;
	
	printf("sayinin tersten yazilmis hali: ");
	
	while ( sayi>0 ){
		
		tersi = sayi % 10;
		printf("%d", tersi);
		sayi = sayi / 10;
	}
}

int main(){
	
	int sayi;
	
	printf("bir sayi gir: ");
	scanf("%d", &sayi);
	
	tersten_yaz();
}

