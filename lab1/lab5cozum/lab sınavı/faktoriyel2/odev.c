//Faktöriyel
#include<stdio.h>

int main(){
	
	FILE *fp = fopen("input.txt","r");
	FILE *fw = fopen("output.txt","w");
	
	int i,j;
	
	for (j=0 ; j<3 ; j++){
		
		fscanf(fp,"%d", &i);
	
		int fact = 1;
	
		for (; i>0 ;i--){
		
			fact*=i;
		}
		fprintf(fw,"Faktoriyel: %d \n",fact);
}
fclose(fp);
fclose(fw);	
return 0;
}
