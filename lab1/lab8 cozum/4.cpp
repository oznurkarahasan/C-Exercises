//soru4
#include<stdio.h>

int main(){
	
	int dizi[15]= {9,6,1,3,6,5,2,3,2,0,7,1,5,7,3};
	
	int max = dizi[0];
    int max2=0;
    int a;
    
    
	for(int i=0 ; i<15 ; i++){
		
		if(max < dizi[i])
            
			max = dizi[i];
			
			dizi[i] = 0;
		
			for( a=0 ; a<15 ; a++){
		
				if(max2 < dizi[a]){
			
					max2 = dizi[a];
			
				}
			}
	}

		printf("Dizideki en buyuk sayi : %d \n", max2);
     	
	}


  
