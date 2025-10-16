#include<stdio.h>
//iki matrisin çarpýmý
int main(){
	
	int a[2][3] = {{3,0,-2} , {1,1,4}};
	int b[3][2] = {{-1,2}, {0,1}, {3,-1}};
	int i,j,k,m;
	int carpim[2][2];
	int toplam;
	
	
	for(m=0 ; m<2 ; m++){
		for(i=0 ; i<2 ; i++){
			for(k=0 ; k<3 ; k++){
				
				toplam += a[i][k]*b[k][m];
				
			}
			
			carpim[i][m] = toplam;
			
			toplam = 0;
		}
		
		
		
	}
	for(j=0 ; j<2 ; j++){
		
		for(int n=0 ; n<2 ; n++){
			
			printf("%d ", carpim[j][n]);
		}
		printf("\n");
	}
	
return 0;
}
	
	
	
	
