#include<stdio.h>

int main(){
	
	int i,j,dizi[100][100],dizit[100][100];
	
	for(i=0 ; i<3 ; i++){
		
		for(j=0 ; j<2 ; j++){
			scanf("%d",&dizi[i][j]);
			
		}
	}
	for(i=0 ; i<2 ; i++){
		
		for(j=0 ; j<3 ; j++){
			
			dizit[i][j] = dizi[j][i];
			printf("%d ",dizit[i][j]);
		}
		printf("\n");
	}
	
	
	
	
	
	
}
