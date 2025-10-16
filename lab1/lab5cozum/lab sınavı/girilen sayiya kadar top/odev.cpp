//Girilen sayýya kadar topla
#include<stdio.h>
 int main(){
 	
 	FILE *fp = fopen ( "input.txt","r");
	FILE *fw = fopen ( "output.txt","w");
 	
	int sayi,i;
 	
 	for (i=0; i<5; i++){
 		
		fscanf(fp,"%d", &sayi);
 		int toplam = 0;
 		
 		for (; sayi>0 ; ){
 		
 			toplam += sayi;
 			sayi--;
	 }
	 
		fprintf(fw,"Girdiginiz sayilarin toplami: %d\n" ,toplam);
}
fclose(fp);
fclose(fw);
 	return 0;
 }
