#include<stdio.h>
//1+11+111+
int main(){

	FILE *fp = fopen("input.txt","r");
	FILE *fw = fopen("output.txt","w");
	
	int n,i, j;
	
	for (j=0 ; j<4 ; j++){
		
		fscanf(fp,"%d", &n);
	
		int t=0, x=0;
		
		for(i=0; i<n ; i++){
		
			x = x*10 + 1 ;
			t = t+x;	
		
	}
	
	fprintf(fw,"%d\n", t);
	}	
fclose(fp);
fclose(fw);
	
	
return 0;
}
