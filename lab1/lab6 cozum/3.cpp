//soru 3: Çarpým tablosu

#include<stdio.h>

int main(){
	
	int satir[9] = {1,  2,  3,  4,  5,  6,  7,  8,  9  };
	int sutun[9] = {1,  2,  3,  4,  5,  6,  7,  8,  9  };
	int i,j,k;
	
	printf("*  |  ");
	
	for(i = 0 ; i < 9 ; i++) {
		
		printf("%d ", satir[i]);
    }
	printf("\n-----------------------\n");
	
	for(j = 0 ; j < 9 ; j++) {
		
		printf(" %d |", sutun[j]);
		
		for (k=0 ; k<9 ; k++){
			
			printf(" %d", satir[k]*sutun[j]);
		}
		
		printf("\n");
}


	
	
}
