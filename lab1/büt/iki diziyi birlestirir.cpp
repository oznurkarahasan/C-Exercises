//iki diziyi birleþtirip küçükten büyüðe  sýralama 

#include<stdio.h>

int main(){
	
	int dizi1[10]={-1,0,4,5,8,6,6,8,7,10};
	int dizi2[10]={1,1,1,2,2,3,4,4,5,6};
	
	int birlesim[20],birlesim2[20],i,j,k,m,sayac,flag;
	
	for(i=0 ; i<10 ; i++){
		
		birlesim[i] = dizi1[i];
	}
	j=0;
	for(i=10 ; i<20 ; i++){
		
		birlesim[i] = dizi2[j];
		j++;
	}
/*	for(i=0 ; i<20 ; i++){
		
		printf("%d ",birlesim[i]);
	}                             -1 0 4 5 8 6 6 8 7 10 1 1 1 2 2 3 4 4 5 6*/
	sayac=0;
	
	for(i=0 ; i<20 ; i++){
		flag=0;
		k=1;
		for(j=i+1 ; j<20 ; j++){
				
				if(birlesim[i] != birlesim[j]){
					continue;	
				}
				else if(birlesim[i]==birlesim[j]){
					flag=1;
					k++;//2,3
					
				}
				
			
		}
		if(flag==0){
			birlesim2[sayac]=birlesim[i];//-1,0,4
			sayac++;//1,2
		}
		else{
			for(m=k-1 ; m<k ; m++){
			
					birlesim2[sayac]=birlesim[i];
					sayac++;//3
				}
		}
	
	
	}
		printf("%d\n",sayac);
	for(i=0 ; i<sayac ; i++){
		
		printf("%d ",birlesim2[i]);
	} 
	
	
	
	
	
	
	
	
	
	
	return 0;
}
