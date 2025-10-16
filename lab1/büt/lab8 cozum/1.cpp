//soru1
#include<stdio.h>

int main(){
	
	int dizi[20]= {9,9,3,3,3,3,3,6,5,5,0,0,0,0,0,1,1,3,3,3};
	
	for(int i=0 ; i<20 ; i++){
		
		if(dizi[i] != dizi[i+1]){
			
			printf("%d ",dizi[i]);
			
		}
		
	}
}
