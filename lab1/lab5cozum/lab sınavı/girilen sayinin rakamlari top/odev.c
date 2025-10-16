//girilen sayýlarýn rakamlarý top.
#include<stdio.h>

int main(){
	
	FILE *fp = fopen ( "input.txt","r");
	FILE *fw = fopen ( "output.txt","w");
	
	int sayi,j;
	
	for(j=0 ; j<5; j++){
	
	fscanf(fp, "%d", &sayi);
	int toplam = 0;
	
	for ( ; sayi>0 ; ){
		
		toplam += sayi % 10;
		sayi = sayi / 10;
		
	}
	
	fprintf(fw,"Girdiginiz sayilarin rakamlari toplami: %d\n",toplam);
	
}

fclose(fp);
fclose(fw);

	return 0;
}
