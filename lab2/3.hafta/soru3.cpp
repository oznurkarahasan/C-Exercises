/*
Soru 3: Verilen bir sayý dizisini Pointer kullanarak sýralayan programý yazýnýz.
*/
#include<stdio.h>

int main(){
	
	int dizi[4] = {4, 87, 2, 123};
	
	int *p = dizi;
	
	for(int i=0 ; i<4 ; i++){
		
		for(int j=1 ; j<4-i ; j++){
			
			if(p[j-1] > p[j]){
				
				temp = p[j];
				p[j] = p[j-1];
				p[j-1] = temp;
			}
			
		}
	}
	for(i=0 ; i<4 ; i++){
		
		printf("%d", p[i]);
	}
	
	return 0;
}
