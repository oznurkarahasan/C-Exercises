/*
Kullanýcýdan bir dizi rakam girmesini isteyen ardýndan girilen dizideki rakamlarýn 
kaçar kez girildiðini sayan bir program yazýnýz.
*/
//[4,5,6,8,7,4,4,3,5,6]
#include<stdio.h>
#define max 50

int main(){
	
	int boyut, i, j, sayi, dizi[max], flag;
	
	printf("dizinin boyutu: ");
	scanf("%d",&boyut);
	
	printf("dizinin elemanlari: ");
	
	for( i=0 ; i<boyut ; i++){
		
		scanf("%d",&sayi);	
		dizi[i] = sayi;
	}
	for(i=0 ; i<boyut ; i++){
		
		flag= 1;
		
		for(j = i+1 ; j<boyut ; j++){
			
			if(dizi[i] == dizi[j]){
				
				flag++;
				dizi[j] = 1;
			}
		}
		
		if(dizi[i] != 1){
			
			printf("%d: %d\n", dizi[i], flag);
		}
	
	}	
	return 0;
}
