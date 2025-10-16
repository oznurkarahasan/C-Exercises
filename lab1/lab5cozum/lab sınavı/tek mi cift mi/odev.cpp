//Girilen sayý tek mi çift mi?
#include<stdio.h>

int main(){
	
	FILE *fp=fopen("input.txt","r");
	FILE *fw=fopen("output.txt","w");
	
	int a,i;
	
	for( i= 0 ; i<4; i++){
		
		fscanf(fp,"%d",&a);
		
		if (a%2 == 0){
			
			fprintf(fw,"Sayi cift\n");
	}
		else {
			
			fprintf(fw,"Sayi tek\n");
		}
	}
	
	
fclose(fp);
fclose(fw);
	
return 0;
}
