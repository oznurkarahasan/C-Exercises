#include<stdio.h>
/*    
    *
   ***
  *****
 *******
*********
*/
int main(){
	
	int i,j,a;
	
	
	for (i=1 ; i<=9 ; i+= 2 ){
		
		for (a=1 ; a<=9-i ; a++){
			printf(" ");
		}
		
		for ( j=1  ; j<=i ; j++){
			
			printf("* ");
		}
		
		printf("\n");
		
	
	}
	
	
return 0;
}
