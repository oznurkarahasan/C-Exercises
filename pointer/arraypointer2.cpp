//pointer ile dizideki en büyük eleman bul
#include<stdio.h>

int enb(int *a){
	int enb=0,i;
	
	for(i=0; i<5 ; i++){
		if(a[i]>enb){
			enb = a[i];
			
		}
	}
	return enb;
}

int main(){
	
	int sayilar[5] = {1, 89 ,63, 502, 4};
	
	printf("%d ",enb(sayilar));
	
	
	
	return 0;
}
