/*
3. Fibonacci Dizisini özyineleme kullanarak yazdýrmak için C'de bir program yazýn
1 1 2 3 5 8 13 21 34 55
//çok uzun oluyo gereksiz özyineleme ile
*/

#include<stdio.h>

int fnc(int);

int main(){
	
	int row=7;
	
	printf("fibonacci dizisi: ");
	
	for(int i=1 ; i<=row ; i++){
		
		printf("%d ",fnc(i));
	}
	
	return 0;
}

int fnc(int n){
	
	if (n == 0 || n == 1) {  
      return n;
	}
	else{
		
		return fnc(n-1) + fnc(n-2);
	}
	
}
