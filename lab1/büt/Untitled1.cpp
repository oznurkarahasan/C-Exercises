#include<stdio.h>
int main(){
	int matris[3][5]={{3,5,1,3,2},{4,4,4,5,5},{9,8,9,7,7}};
	int i,j;
	int toplam=0;
	
	for(i = 0 ; i < 3 ; i++) {
		
		for(j = 0 ; j < 5 ; j++) {
			printf("%d ", matris[i][j]);
		}
	printf("\n");
	}
	printf("\n");
	
	for(i = 0 ; i < 3 ; i++){
		
		for(j = 0 ; j < 5 ; j++){
			toplam += matris[i][j];
		}
		printf("%d ", toplam);
		
		toplam = 0; //az önce toplam deðeri birinci sütundu. sýfýra eþitleyelim ki ikinci sütunda 0 dan toplama yapsýn
	}
    

return 0;
}
	
