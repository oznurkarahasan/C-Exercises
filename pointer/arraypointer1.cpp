/*Pointer kullanarak n elemanlý bir array'i dolduran ve elemanlarýný yazdýran bir C program kodu yazýnýz.*/

#include<stdio.h>
#include<stdlib.h>
int main(){
	//pointer ile array iliþkisi
	system("COLOR 3");
	
	int sayilar[5] = {1,2,3,4,5};
	
	int*p = sayilar;
	
	printf("%d  ",*p);
	printf("%d  ",*(p+1));
	printf("%d  ",*(p+2));
	printf("%d  ",*(p+3));
	printf("%d\n\n",*(p+4));
	
	// *(p+1) -------> p[i]
	
	printf("%d  ",p[0]);
	printf("%d  ",p[1]);
	printf("%d  ",p[2]);
	printf("%d  ",p[3]);
	printf("%d\n\n",p[4]);
	
	//soru
	
	int i,dizi[5];
	
	for(i=0 ; i<5 ; i++){
		scanf("%d",&dizi[i]);
	}
	int *a = dizi;
	
	for(i=0 ; i<5 ; i++){
		printf("%d ",a[i]);
	}
	
	
	return 0;
}
