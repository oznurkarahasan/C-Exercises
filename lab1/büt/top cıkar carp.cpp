#include<stdio.h>

void hata(){
	
	printf("\nhatali islem");
}

void topla(){
	
	int dizi1[2][2] = {{3,0} , {1,4}};
	int dizi2[2][2] = {{-1,2}, {0,1}};
	int i,j, toplam = 0;
	int dizitop[2][2];
	
	printf("\nDizilerin toplami\n");
	
	for(i=0 ; i<2 ; i++){
		
		for(j=0 ; j<2 ; j++){
			
			toplam += dizi1[i][j]+dizi2[i][j];
			
			dizitop[i][j] = toplam;
			
			printf("%d ", dizitop[i][j]);
			toplam=0;
			
		}
		printf("\n");
	}
	
}

void cikar(){
	
	int dizi1[2][2] = {{3,0} , {1,4}};
	int dizi2[2][2] = {{-1,2}, {0,1}};
	int i,j, toplam = 0;
	int dizitop[2][2];
	
	printf("\nDizilerin cikarmasi\n");
	
	for(i=0 ; i<2 ; i++){
		
		for(j=0 ; j<2 ; j++){
			
			toplam += dizi1[i][j]-dizi2[i][j];
			
			dizitop[i][j] = toplam;
			
			printf("%d ", dizitop[i][j]);
			toplam=0;
			
		}
		printf("\n");
	}
	
}

void carp(){
	
	int dizi1[2][2] = {{3,0} , {1,4}};
	int dizi2[2][2] = {{-1,2}, {0,1}};
	int i,j,k, toplam = 0;
	int dizicarp[2][2];
	
	printf("\nDizilerin carpimi\n");
	
	for(i=0 ; i<2 ; i++){
		
		for(j=0 ; j<2 ; j++){
			
			for(k=0 ; k<2 ; k++){
				
				toplam += dizi1[i][k]*dizi2[k][j];
				
			}
			
			dizicarp[i][j] = toplam;
			toplam = 0;
			printf("%d ", dizicarp[i][j]);
			
		}
		printf("\n");
		
	}
	
	
	
}

int main(){
		
		int islem;
		
		printf("\n**********ISLEMLER**********\n\n");
		printf("\t1-Toplama\n\t2-Cikarma\n\t3-Carpma\n");
		
		printf("\nBir islem seciniz: ");
		scanf("%d", &islem);
		switch(islem){
			
			case 1: 
					topla();
					break;
						
			case 2: 
					cikar();
					break;
						
			case 3: 
					carp();
					break;
							
			default: 
					hata();
					break;
				
		}
	
	return 0;
}
