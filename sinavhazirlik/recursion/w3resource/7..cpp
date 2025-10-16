/*
7. Özyinelemeyi kullanarak iki sayýnýn OBEB'ini bulan C'de bir program yazýn."
*/
#include<stdio.h>

int fnc(int x, int y);

int main(){
	
	int x,y,num1,num2;
	
	printf("iki sayi gir: ");
	scanf("%d %d",&num1,&num2);
	
	printf("obeb: %d\n",fnc(num1,num2));
	
	return 0;
}

int fnc(int x, int y){
	
	while(x!=y){
		
		if(x>y){
			
			return fnc(x-y,y);
		}
		else{
			
			return fnc(x,y-x);
		}
	}
	return x;
}
