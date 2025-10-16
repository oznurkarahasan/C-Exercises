/*
8. Özyinelemeyi kullanarak bir dizinin en büyük elemanýný elde etmek için C'de bir program yazýn.

*/

#include<stdio.h>
#include<stdlib.h>

int enb(int a[]);

int main(){
	
	int p[15],i;
	
	printf("dizinin elemanlari: ");
	for(int i=0 ; i<5 ; i++){
		
		scanf("%d",&p[i]);
	}
	printf("en buyuk eleman: %d",enb(p));
	
	return 0;
}

int enb(int a[]){
	
	static int max=0,i=0;
	
	if(i<5){
		
		if(a[i]>max){ 
		 	
	 		max = a[i];
		
	}
	i++;
	return enb(a);
	}
	
	return max;
}
