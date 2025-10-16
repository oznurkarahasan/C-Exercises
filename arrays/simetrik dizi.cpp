/*Tamsayý veri tipinde 100 tane elemanýmýz olduðunu düþünelim. Bu sayýlarýn simetrik olup 
olmadýðýný kontrol etmek istiyoruz. Elemanlar kullanýcý tarafýndan sýrayla veriliyor. */
#include<stdio.h>
int main(){
	
	int dizi[10] = {1,2,3,4,5,5,4,3,2,1};
	int j,k;
	
//	printf("dizinin elemanlarini giriniz: ");
	
/*	for(int i=0 ; i<10 ; i++){
		scanf("%d ", &dizi[10]);
		
	}*/
	
	for(j=0 ; j<5 ; j++){
		if(dizi[j] != dizi[9-j])
			break;
	}
	if (j==5) 
 		printf("Sayilar simetrik\n"); 
 	else 
 		printf("Sayilar simetrik degil\n");

return 0;
}
