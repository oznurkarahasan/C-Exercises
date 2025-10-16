#include<stdio.h>
/*
0 1 0 1 1
1 1 1 1 0
1 1 1 1 0
1 1 1 1 0
1 1 1 1 1
0 1 0 1 0
*/
int main(){
	
	int dizi[6][5] = {{0,1,0,1,1},{1,1,1,1,0},{1,1,1,1,0},{1,1,1,1,0},{1,1,1,1,1},{0,1,0,1,0}};
	int i,j,m,n;
	int dizi2[7][7];
	
	printf("\nMatrisin ilk hali:\n\n");
	
	for(i=0 ;i<6 ;i++ ){
		for(j=0 ; j<5 ; j++){
			printf("%d ", dizi[i][j]);
		}
		printf("\n");
	}
	printf("\nMatrisin son hali:\n\n");
	
	for(i=0 ;i<6 ;i++ ){
		for(j=0 ; j<5 ; j++){
			if(dizi[i][j]==0){
				for(m=5 ; m!=0 ; m--){
					for(n=4 ; n!=0 ; n--){
						if(dizi[m][n]==1){
							dizi2[i][j]=dizi[m][n];
							
						}
					}
				}
			}
			else if(dizi[i][j]==1){
				dizi2[i][j]=dizi[i][j];
			}
		}
		printf("\n");
	}
	for(i=0 ;i<6 ;i++ ){
		for(j=0 ; j<5 ; j++){
			printf("%d ", dizi2[i][j]);
		}
		printf("\n");
	}
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
