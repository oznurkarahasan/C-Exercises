//5 ,7 ,9 ,4 ,8 ,6 ,8 ,6 ,5 ,7 ,8 ,9, 4 ,4 ,7 ,81 ,81 ,25 ,81 ,16 ,81 ,64 ,64 ,49 ,36 ,64 ,81 ,16 ,49 ,49
#include<stdio.h>

int main(){
	
	int i,j,k, carp, a, flag=0;
	int dizi[30] = {5 ,7 ,9 ,4 ,8 ,6 ,8 ,6 ,5 ,7 ,8 ,9, 4 ,4 ,7 ,81 ,81 ,25 ,81 ,16 ,81 ,64 ,64 ,49 ,36 ,64 ,81 ,16 ,49 ,49};
	
	for(i=0 ; i<15 ; i++){
		
		a = dizi[i]; //a=5
		carp = a*a;  //carp = 25
		flag=0;
		for(j=29 ; j!=15 ; j--){
			
			if(dizi[j]==carp){	
				
				dizi[i] = dizi[j];
				dizi[j] = a;
				flag=1;
				break;
				
			}
			
		}
		
		if(flag==0){
			
			for(k=0 ; k<30 ; k++){
				printf("%d ", dizi[k]);
			}
			return 0;
		}
		else
			continue;
	}
}
