/*Pointer'larý (iþaretçileri) kullanarak 2 sayýyý toplayan bir C program kodu yazýnýz. 
Girdi olarak konsoldan iki sayý okuyunuz.*/

#include<stdio.h>

int main(){
	/*
	int say1,*a,*b, say2,toplam;	
	
	
	printf(" ilk sayiyi giriniz: ");
	scanf("%d",&say1);
	
	printf(" ikinci sayiyi giriniz : ");
	scanf("%d",&say2);
	
	a=&say1;
	b=&say2;
	
	toplam = *a+*b;
	
	
	
	
	printf(" Girilen sayilarin toplami : %d",toplam);
	
	
	*/
	
	int i,j=1;
	int *a, *b = &j;
	
	a = b;
	
	i = ++(*b);
	
	*b = *a + i;
	
	printf("i = %d\n, j= %d\n, *a = %d\n, *b = %d\n",i,j,*a,*b);
	
	
	
	return 0;
}
