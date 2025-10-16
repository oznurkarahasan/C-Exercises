//soru:1
#include<stdio.h>

int main(){
	
	int sayi;
	
	printf("bir sayi gir: ");
	scanf("%d", &sayi);
	
	for (int j=1 ; j<=sayi ; j++){
		
		for (int i=1 ; i<=j ; i++){
		
			printf("%d ", i);
		
		}
		
		printf("\n");
		
		
	}
	
	for ( int a= sayi-1 ; a!=0 ; a--){
		
		for (int b = 1 ; b<=a ; b++){
			
			printf("%d ", b);
		}
		
		printf("\n");
	}
	
	
	
}
