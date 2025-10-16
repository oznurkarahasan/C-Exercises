/*
9. Dinamik Bellek Tahsisini kullanarak en büyük elemaný bulan C'de bir program yazýn.
*/
#include<stdio.h>
#include<stdlib.h>

int enb(int *a, int size);

int main(){
	
	int size, *p;
	
	printf("dizinin boyutu: ");
	scanf("%d",&size);
	
	p = (int *)malloc(size*sizeof(int));
	
	printf("dizinin elemanlari: ");
	for(int i=0 ; i<size ; i++){
		
		scanf("%d",&p[i]);
	}
	printf("en buyuk eleman: %d",enb(p, size));
	
	return 0;
}

int enb(int *a,int size){
	
	int max=0;
	
	for(int i=0 ; i<size ; i++){
		 if(a[i]>max){ 
		 	
		 	max = a[i];
		 }
	}
	return max;
}
