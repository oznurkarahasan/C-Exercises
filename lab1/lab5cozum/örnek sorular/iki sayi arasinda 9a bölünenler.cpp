#include<stdio.h>
int main(){
	int a,b;
	
	printf("1.sayi: ");
	scanf("%d",&a);
	
	printf("2.sayi: ");
	scanf("%d",&b);
	
	if (a<b){
		printf("9 ile bolunebilenler: ");
		for (a; a<b ; a++){
			if (a%9==0){
				printf("%d   ", a);
			}
		}
		
    }
	else 
		printf("9 ile bolunebilenler: ");
		for (a; a>b ; a--){
		if (a%9==0){
			printf("%d   ", a);
			}
		}
	
return 0;
}
