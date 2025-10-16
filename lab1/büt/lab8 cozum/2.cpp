//soru2
#include<stdio.h>

int main(){
	
	int dizi[20] = {9,3,1,3,3,3,3,6,5,5,0,0,0,0,0,1,3,3,4,3};
	int a;
	
	for (int i=0 ; i<20 ; i++){
		
		for(a=0; a<20 ; a++){
			
			if(i!=a){
				if(dizi[i] == dizi[a])
					break;
			}
		}
		
		if(dizi[i]==dizi[a])
			continue;
		else
			printf("%d ", dizi[i]);
	}
	
}
