#include <stdio.h>
	
	int main(){
	
	int m1 [5][5]=  {{8,4,1,9,0}, 
	                 {8,1,2,1,6}, 
			     {2,2,3,4,5},
			     {2,1,0,9,7},
			     {3,4,5,6,7}};
				  
	int m2 [5][5]=  {{1,2,3,4,5}, 
	                 {0,2,3,1,0}, 
			     {4,7,1,3,4},
			     {5,8,2,2,5},
			     {6,9,3,1,9}};				  
	
	
	int i,j,k,m3[5][5],toplam=0;
	
	for(i=0 ; i<5 ; i++){
		
		for(j=0 ; j<5 ; j++){
			
			for(k=0 ; k<5 ; k++){
				
				toplam += m1[i][k]*m2[k][j];
				
			}
			
			m3[i][j]=toplam;
			toplam=0;
			printf("%d ",m3[i][j]);
		}
		printf("\n");
		
	}

return 0;
}

