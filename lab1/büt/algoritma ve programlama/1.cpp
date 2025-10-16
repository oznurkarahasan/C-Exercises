#include<stdio.h>

int main(){
	
	int uzun,kisa,i,j;
	
	printf("uzun kenar: ");
	scanf("%d",&uzun);
	printf("kisa kenar: ");
	scanf("%d",&kisa);

	for(i=1 ; i<=kisa ; i++){
		
		for(j=1 ; j<=uzun ; j++){
			
			if(i==1 || j==1 || i==kisa || j==uzun){
				
				printf("* ");
			}
			else
				printf("  ");
		}
		printf("\n");
	}


	return 0;
}
