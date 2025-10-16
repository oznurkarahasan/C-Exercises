#include<stdio.h>

int main(){
	
	int uz,ki,j,i;
	
	printf("Uzun kenari giriniz: ");
	scanf("%d", &uz);
	
	printf("kisa kenari giriniz: ");
	scanf("%d", &ki);
	
	for (i=1 ; i<=ki ; i++){
		
		for (j=1 ; j<=uz ; j++){
			
			if(i==1 || i==ki || j==1 || j==uz)
			printf("* ");
			
			else
			printf("  ");
		}
		
		printf("\n");
	}
	
	
	
	return 0;
}
