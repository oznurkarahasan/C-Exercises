/*
Soru 2: Verilen dizi içerisinde yer alan sayýlarý pointer kullanarak diziyi ters þekilde yazdýran programý C dilinde yazýnýz.
*/
#include<stdio.h>

int main(){
	
	int dizi[5] = {1,2,3,4,5};
	
	int i,*p = dizi;
	
	for(i=5 ; i!=0 ; i--){
		
		printf("%d ",p[i-1]);
	}
	
	return 0;
}
