//girilen sayýya kadar olan tek sayýlarýn toplamý
#include<stdio.h>

int main(){
	
	FILE *fp = fopen ( "input.txt","r");
	FILE *fw = fopen ( "output.txt","w");
	
	int sayi,i,j;
	
	for (j=0 ; j<5 ; j++){
		
	
		fscanf(fp,"%d", &sayi);
		int toplam =0;
		
		for (i=0 ; i<sayi ; i++ ){
		
			if (i % 2 == 1){
			
				toplam += i;
			
		}
	}
		fprintf(fw,"Girdiginiz sayiya kadar olan tek sayilarin toplami: %d\n",toplam);
	
}
fclose(fp);
fclose(fw);
	
	
	return 0;
}
