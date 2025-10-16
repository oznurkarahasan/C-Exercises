#include<stdio.h>

void obeb (int, int);

int main(){
	
	obeb(30,15);
	
	
}
void obeb(int a, int b){
	
	int obeb,i;
	
	
	for(i=1 ; i<=a && i<=b ; i++){
		
		if(a % i == 0 && b % i == 0 ){
			
			obeb = i;
		}
		else
			continue;
	}
	
	printf("%d ve %d sayilarinin obebi: %d ",a,b,obeb);
	
}


