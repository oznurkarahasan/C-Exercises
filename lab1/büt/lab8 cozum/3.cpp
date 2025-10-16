//soru3
#include<stdio.h>

int main(){
	
	int dizi[20]= {9,9,3,3,3,3,3,6,5,5,0,0,0,0,0,1,1,3,3,3};
	
	int a;
	int topla = 1;
	
	for (int i=0 ; i<19 ; i++){
		
		topla = 1;
		
		for(a=0; a<20 ; a++){
			
			if(i!=a){
				if(dizi[i] == dizi[a])
					topla++;
			}
			
		}
		
		if(dizi[i] != dizi[i+1]){
			
			printf("%d: %d\n",dizi[i],topla);
			
		}
		
	
	}
}

