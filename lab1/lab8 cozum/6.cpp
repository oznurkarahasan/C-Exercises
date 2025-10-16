#include<stdio.h>
//soru6

int main(){
	
	int dizi1[10]={-1,0,4,5,8,6,6,8,7,10};
	int dizi2[10]={1,1,1,2,2,3,4,4,5,6};
	int i,j;
	int birlesim[20];
	
	for (i=0 ; i<10 ; i++){
		
		birlesim[i] = dizi1[i];
	}
	
	int k=i;
	
	for(i=0 ; i<10 ; i++){
		
		birlesim[k]=dizi2[i];
		k++;
	}
	
	for(i=0; i<k; i++){
        printf("%d ", birlesim[i]);
	}
	printf("\n");//-1 0 4 5 8 6 6 8 7 10 1 1 1 2 2 3 4 4 5 6
	
	int gecicibellek;
	int a,n;
	
	for(a=0;a<=20;a++)  
	{
		for(n=0;n<=20;n++) 
		{
			if(birlesim[n]>birlesim[n+1])
			{
				gecicibellek=birlesim[n];
				birlesim[n]=birlesim[n+1];
				birlesim[n+1]=gecicibellek;
			}
		}
	}
	
	for(a=0;a<20;a++) 
	{
		printf("%d ",birlesim[a]);
	}//-1 0 0 1 1 1 2 2 3 4 4 4 5 5 6 6 6 7 8 8
	printf("\n");
	for(j=0 ; j<20 ; j++){
		
		if(birlesim[j] != birlesim[j+1]){
			
			printf("%d ",birlesim[j]);
			
			
		}
	//-1 0 4 5 8 6 8 7 10 1 2 3 4 5 6
	}

	
	/*
	int toplam = 0;
	
	for(j=0 ; j<20 ; j++){
		
		if(birlesim[j] != birlesim[j+1]){
			
			printf("%d ",birlesim[j]);
			toplam++;
			
		}
	//-1 0 4 5 8 6 8 7 10 1 2 3 4 5 6
	}
	printf("\n");
	printf("%d", toplam);  //15
	printf("\n");
	
	int gecicibellek;
	int a,n;
	
	for(a=0;a<toplam;a++)  
	{
		for(n=0;n<toplam;n++) 
		{
			if(birlesim[n]>birlesim[n+1])
			{
				gecicibellek=birlesim[n];
				birlesim[n]=birlesim[n+1];
				birlesim[n+1]=gecicibellek;
			}
		}
	}
	
	for(a=0;a<toplam;a++) 
	{
		printf("%d ",birlesim[a]);
	}
	*/
	
	

		
	return 0;
}
