//20- Kullanýcýnýn girmiþ olduðu iki sayýnýn arkadaþ sayý olup olmadýðýný bulan bir program yazýn. 
#include<stdio.h>

int main(){
	
	int x,y,xtop=0,ytop=0,i;
	
	printf("x: ");
	scanf("%d",&x);
	printf("y: ");
	scanf("%d",&y);
	
	for(i=1 ; i<x ; i++ ){
		
		if(x%i==0){
			
			xtop+=i;
		}
		
	}
	for(i=1 ; i<y; i++){
		
		if(y%i==0){
			
			ytop += i;
		}
	}
	if(ytop==x && xtop==y){
		
		printf("dost sayilar");
	}
	else
		printf("degil");
	
	return 0;
}
