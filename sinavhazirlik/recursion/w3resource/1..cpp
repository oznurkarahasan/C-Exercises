/*
1. Ýlk 50 doðal sayýyý özyineleme kullanarak yazdýran C dilinde bir program yazýn.
*/

#include<stdio.h>

void fnc(int);

int main(){
	
	int n=1;
	printf("dogal sayilar: ");
	fnc(n);
	
	return 0;
}

void fnc(int n){
	
	if(n>50){
		
		return;
	}
	else{
		
		printf(" %d ",n);
		fnc(n+1);
	}
}
