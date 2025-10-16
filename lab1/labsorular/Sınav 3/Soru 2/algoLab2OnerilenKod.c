


#include<stdio.h>
int main()
{
FILE *oku, *yaz;
	oku = fopen("input.txt","r");
	yaz = fopen("output.txt","w");
	int dizi[30], n = 30, sayac = 0, i;
	int max=0,j,top1,sayi;
	
	while(sayac < 1000)
	{
		for(i = 0; i < n; i++){
			fscanf(oku,"%d", &dizi[i]);
		//	fprintf(yaz,"%d\n",i);
	}
		
		for( i=0 ; i<28 ; i++){
		
		if(dizi[i] > dizi[i+1] && dizi[i] > dizi[i+2]){
			
			fprintf(yaz,"%d ",dizi[i]);
		}
		else if(dizi[i+1]>dizi[i] && dizi[i+1]>dizi[i+2]){
			
			fprintf(yaz,"%d ",dizi[i+1]);
		}
		else
			fprintf(yaz,"%d ",dizi[i+2]);
	}

		printf("\n");
		
		sayac++;
	}
	
	fclose(oku);
	fclose(yaz);
	return 0;
}


