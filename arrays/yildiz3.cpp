/*  * * * * * * * * *
  	 * * * * * * *
      * * * * *
        * * *
          *
*/
#include<stdio.h>

int main(){
	
	int i,j,k;
	
	for ( i=9 ; i>= 0 ; i-=2){
		
		for (k=0 ; k<=9-i ; k++){
			printf(" ");
		}
		
		for ( j=1 ; j<=i ; j++){
			
			printf("* ");
		}
		printf("\n");
	}




return 0;	
}
