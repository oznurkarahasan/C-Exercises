/*
6. Bir sayýnýn basamaklarýnýn toplamýný özyineleme kullanarak bulan C dilinde bir program yazýn
*/

#include<stdio.h>

int fnc(int n);

int main(){
	
	int n=123;
	printf("toplam: %d",fnc(n));
	
	return 0;
}

int fnc(int n){
	
	static int sum = 0,temp;
	
	if(n!=0){
		
		temp = n%10;
		sum += temp;
		fnc(n/10);
	}
	
	return sum;
}

/*
int fnc(int n)
{
    if(n == 0)
        return 0;
         
    return ((n % 10) + fnc(n1 / 10));
}
*/
