//Basamak sayýsý bulma
#include<stdio.h>

int main(){
	
	FILE *fp = fopen ( "input.txt","r");
	FILE *fw = fopen ( "output.txt","w");

	int sayi,i;
	
	for (i=0 ; i<5 ; i++){
	
		fscanf(fp,"%d",&sayi);
		int basamak = 0;
	
		for( ; sayi>0 ; ){
		
			sayi = sayi/10;
			basamak++;
		
		}
		fprintf(fw,"Girdiginiz sayi %d basamaklidir.\n",basamak);
	
}
fclose(fp);
fclose(fw);

	return 0;
}
