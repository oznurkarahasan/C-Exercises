#include<stdio.h>
/* 
  *
 ***
*****
 ***
  *
*/

int main(){
	
	int i,j,a,k,b,m;
	
	
	for (i=1 ; i<=5 ; i+= 2 ){
		
		for (a=1 ; a<=5-i ; a++){
			printf(" ");
		}
		
		for ( j=1  ; j<=i ; j++){
			
			printf("* ");
		}
		
		printf("\n");
		
	}
	
	for(k=3 ; k!=0 ; k-=2){
		
		for(b=1 ; b>=5-k ; b--){
			printf(" ");
		}
		
		for ( m=3  ; m ; m--){
			
			printf("* ");
		}
		
		printf("\n");
	}
	
	

	return 0;
}
