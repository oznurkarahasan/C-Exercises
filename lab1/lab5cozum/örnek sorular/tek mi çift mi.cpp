//1.soru:girilen sayýnýn tek mi çift mi olduðunu gösteren kod
#include<stdio.h>
int main(){
	int a;
	printf("Bir sayi giriniz: ");
	scanf("%d",&a);

	if (a%2==1){
		printf("Girdiginiz sayi bir tek sayidir.");
	}
	else {
		printf("Girdiðiniz sayi bir cift sayidir.");
	}

return 0;
}
