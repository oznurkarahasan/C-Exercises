//Kullanýcýdan iki polinom alan, sonra bunlarý toplayan ve çarpan bir program yazalým.
#include<stdio.h>
#define max 10
//2x^2+5x+7      6x^2+4x+8

void hata(){
	
	printf("hatali islem");

}

int main(){
	
	int p1[max] = {0};
	int p2[max] = {0};
	int der1,i;
	
	printf("1. polinom icin;\nDerecesini giriniz: ");
	scanf("%d",&der1);
	
	if(der1>max){
		
		hata();
		return 0;
		
	}
	printf("Katsayilarini giriniz: ");
	
	for(i=der1 ; der1>0 ; der1--){
		
		scanf("%d ", &p1[i]);
	}

	
	
}
