//1.ekok

#include<stdio.h>

int main(){
	int x,y,say1,say2;
	
	printf("iki sayi gir: ");
	scanf("%d %d",&say1,&say2);
	
	x = say1;
	y = say2;
	
	for( ; say1!=say2 ; ){
		
		if(say1>say2){
			
			say1 = say1-say2;
		}
		else if(say2>say1){
			
			say2 = say2 - say1;
		}
	}
	
	printf("obeb: %d\n",say1);
	printf("okek: %d\n",x*y/say1);
	
	
	
	return 0;
}
