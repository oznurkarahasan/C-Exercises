//girilen sayýya kadar 9 a bölünenler
#include<stdio.h>

int main(){
	
	FILE *fp = fopen ( "input.txt","r");
	FILE *fw = fopen ( "output.txt","w");
	
	int sayi,i,j;
	
	for (j=0 ; j<4 ; j++){
	
	fscanf(fp,"%d", &sayi);
	
	fprintf(fw,"\n9'a bolunenler: ");
		
	for(i=1 ; i<sayi; i++){
		
		if ( i%9 == 0){
			
			fprintf(fw,"%d  ",i);
			
		}

	
}

}
fclose(fp);
fclose(fw);
	return 0;
}
