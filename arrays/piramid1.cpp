/*      1
      2 3 2
    3 4 5 4 3
  4 5 6 7 6 5 4
5 6 7 8 9 8 7 6 5   */

#include<stdio.h>

int main(){
	
	int i,j,a,count = 0;
	
	for (i=1 ; i<=9 ; i+= 2 ){
		
		for (a=1 ; a<=9-i ; a++){
			printf(" ");
		}
		
		for ( j=1  ; j<=i ; j++){
			
			printf("%d ",j);
		}
		count += j;
		
		printf("\n");
		
	
	}
	
	
	
	
	
	
	
	
	
	
	
	
}
