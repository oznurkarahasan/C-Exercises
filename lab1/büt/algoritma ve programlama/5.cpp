#include<stdio.h>

int main(){
	
	
	for(int i=2 ; i<7 ; i++){
		
		for(int j=0 ;j<8 ; j++){
			
			if(i%2==1){
				printf("  *");
			}
			else
				printf("*  ");
		}
		printf("\n");
	}
}

