//for ile faktöriyel
#include<stdio.h>

int main(){
	int fact = 1;
	int i;
	
	printf("Faktoriyelini istediginiz sayiyi girin: ");
	scanf("%d", &i);
	
	for (; i>0 ;i--){
		
		fact*=i;
	}
	printf("Faktoriyel: %d",fact);

return 0;
}
