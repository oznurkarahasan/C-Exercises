#include<stdio.h>
int main(){
	int i,toplam=0,n,ilk=1;
	
	printf("Bir sayi giriniz: ");
	scanf("%d",&n);
	
	for (i=1 ; i<=n ; i++){
		printf("%d",ilk);
		if(i<n){
			printf("+");
			toplam=toplam+ilk;
			ilk=ilk*10+1;
		}

	}
printf("=%d",toplam);
		





return 0;
}
