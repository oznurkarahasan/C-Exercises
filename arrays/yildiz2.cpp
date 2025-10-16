/*
* * * * *
* * * *
* * *
* *
*
*/
#include<stdio.h>

int main(){
	
	int i,j,k;
	
	for (i = 1; i<=4 ; i++){
		
	/*	for (k=0 ; k<=5-i ; k++){
			printf("  ");
		}*/
		
		for (j = 4; j>=i ; j--){
		
			printf("* ");
		}
		printf("\n");
	}
	
}
