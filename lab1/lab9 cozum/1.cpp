#include <stdio.h>
int main(){
	int m1 [5][5]={{0,1,2,3,4}, 
	               {4,5,6,7,6}, 
			       {8,4,5,0,5},
			       {6,0,2,1,8},
			       {5,6,1,2,2}};
				  
	int m2 [5][5]={{4,5,6,7,4}, 
	           	   {0,2,3,1,0}, 
			       {8,4,5,0,4},
			       {6,0,2,1,8},
			       {5,6,1,2,2}};
			       
	printf("m1 ve m2 matrislerinin toplami \n");
	int toplam;
	
	
	for(int i=0 ; i<5 ; i++){
		
		for(int j=0 ; j<5 ; j++){
			
			toplam += m1[i][j]+m2[i][j];
			printf("%d   ", toplam);
			toplam=0;
		}
		printf("\n");
		
		
		
		
	}
			       
			       


return 0;
}

