/*
2. 1'den n'ye kadar olan sayıların toplamını özyineleme kullanarak hesaplayan C dilinde bir program yazın.
*/

#include<stdio.h>

int fnc(int);

int main(){
	
	int n=5;
	
	printf("1'den %d'ye kadar olan dogal sayilar: %d",n,fnc(n));
	
	return 0;
}

int fnc(int n){
	
	int sum=0;
	
	if(n == 1){
		
		return 1;
	}
	else{
		
		sum = n + fnc(n-1);
	}
	return sum;
}
