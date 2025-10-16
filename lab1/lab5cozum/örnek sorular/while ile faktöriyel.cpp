#include<stdio.h>
//while ile faktöriyel
int main(){
	int fact = 1;
	int n,n1;
	
	printf("Faktoriyelini istediginiz sayiyi girin: ");
	scanf("%d", &n);
	
	while (n!=0){
		fact *= n;
		n--;
		
	}
	
	printf("Faktoriyel: %d", fact);
	
return 0;
}
