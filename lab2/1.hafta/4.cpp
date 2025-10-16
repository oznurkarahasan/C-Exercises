#include<stdio.h>
#include<math.h>
//ikili bir sayýyý ondalýk sayýya dönüþtüren programý yazýnýz.
int main(){
	//101
	int sayi,temp,temp2,sum=0,kalan,us;
	
	printf("sayi gir: ");
	scanf("%d",&sayi);
	
	temp = sayi;
	for(us=0 ; sayi>0 ; us++ ){
		
		kalan = sayi % 10;
		temp2 = pow(2,us);
		sum += kalan*temp2;
		sayi /= 10;
	}
	printf("binary: %d\ndecimal: %d",temp, sum);
	
	
	return 0;
}
