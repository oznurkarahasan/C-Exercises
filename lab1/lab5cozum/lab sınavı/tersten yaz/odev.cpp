//Girilen sayiyi tersten yaz
#include<stdio.h>

int main(){
	
	FILE *fp= fopen("input.txt","r");
	FILE *fw = fopen("output.txt", "w");
	
	int sayi,tersi,i;
    
	for(i=0; i<100 ; i++){
      
	    fscanf(fp, "%d", &sayi);
      
	    for(; sayi>0 ;){
      
	    tersi = sayi % 10;
        fprintf(fw,"%d",tersi);
        sayi = sayi / 10;
    }
	
	fprintf(fw,"\n");
}
fclose(fp);		
fclose(fw);
return 0;
}

