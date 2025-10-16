/*
4. Dizi öðelerini özyinelemeyi kullanarak yazdýrmak için C'de bir program yazýn
*/

#include<stdio.h>
#include<stdlib.h>

void fnc(int p[], int st, int boyut);

int main(){
	
	int boyut, *p,i;
	
	printf("dizinin boyut: ");
	scanf("%d",&boyut);
	
	p = (int *) malloc(boyut * sizeof(int));
	
	printf("dizinin elemanlarini girin: ");
	
	for(i=0 ; i<boyut ; i++){
		
		scanf("%d",&p[i]);
	}
	printf("\ndizinin elemanlari: ");
	fnc(p, 0, boyut);
	
	return 0;
}

void fnc(int p[], int st, int boyut ){
	
	if(st >= boyut){
		
		return;
	}
	
	printf("%d ",p[st]);
	
	fnc(p, st+1 , boyut);
	
	
}
