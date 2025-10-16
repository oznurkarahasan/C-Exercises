/*
10. Bir sayýnýn Faktöriyelini özyineleme kullanarak bulan C dilinde bir program yazýn.
*/

#include<stdio.h>

int fnc(int x){
	
	if(x<=0){
		
		return 1;
	}
	else{
		
		return x*fnc(x-1);
	}
}

int main(){
	
	int x=4;
	
	printf("faktoriyel: %d",fnc(x));
	
	
	return 0;
}
