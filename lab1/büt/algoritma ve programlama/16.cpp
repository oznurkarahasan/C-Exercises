#include<stdio.h>
//16- Fibonacci Sayýlarýný dýþarýdan girilen N sayýsý kadar yazan programý yazýn.
int main(){
	
	int say1=1;
	int say2=1,say3,n,i;
	
	scanf("%d",&n);
	printf("%d %d",say1,say2);
	
	for(i=2 ; i<n ; i++){
		
		say3=say1+say2;
		printf(" %d",say3);
		say1=say2;
		say2=say3;
		
		
	}
	
	
	
}
