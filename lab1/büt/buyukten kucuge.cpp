//dizideki elemanlarý büyükten küçüðe sýralama

#include <stdio.h>

int main(){
    int dizi[9] = {1,2,7,8,6,9,3,5,4};
	int temp,i,j;
    
    
    for(j=0 ; j<9 ; j++){
        
		for(i=0 ; i<9 ; i++){
        
		    if(dizi[i]<dizi[i+1]){
                
				temp=dizi[i];
                dizi[i]=dizi[i+1];
                dizi[i+1]=temp;
            }
        }
    }

    for(i=0 ; i<9 ; i++){
        printf("%d ",dizi[i]);
    }
}
