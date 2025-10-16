/*10 tane tamsayýmýz var (bir dizi içinde). Verilen bir tamsayýya eþit olan bütün elemanlarý 
baþka bir verilen sayýyla deðiþtirmek istiyoruz. Bu iþlemi yapan ve deðiþtirilen eleman sayýsýný dönen 
bir fonksiyon*/
/*4 eleman degistirildi
10 3 4 5 6 10 10 10 1 3
10 eleman degistirildi
10 10 10 10 10 10 10 10 10 10*/

#include <stdio.h> 
#include <stdlib.h> 

int degistir(int *sayilar, int boy, int deger, int yenideger){
	
	int i, sayac=0;
	
	for(i=0 ; i<boy ; i++){
		
		if(sayilar[i] == deger){
			
			sayilar[i] = yenideger;
			sayac++;
		}
		else{
			continue;
		}
	}
	return sayac;	
}
int main(){
	
	int a[10] = {2, 3, 4, 5, 6, 2, 2, 2, 1, 3}, k, *p, i; 
 
 	k = degistir(a,10,2,10); 
 	
 	printf("%d kez degistirildi.\nyeni dizi: ",k);
 	
 	for(i=0 ; i<10 ;i++){
 		printf("%d ",a[i]);
	 }
	printf("\n");
	p = (int *)calloc(10,sizeof(int)); 
 	k = degistir(p,10,0,10); 
 	
	printf("%d eleman degistirildi.\nyeni dizi:",k); 
 	
	for (i=0; i<10; i++) {
 		printf("%d ",p[i]); 
    }
 	printf("\n");
 
 free(p);
 return 0; 
}
