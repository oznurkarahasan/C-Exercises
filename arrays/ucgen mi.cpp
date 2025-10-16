/* float türünde üç sayý alan ve bu sayýlarýn bir üçgenin üç kenarý olup olamayacaðýna karar veren
bir program yazýnýz.*/

#include<stdio.h>

int main(){
	
	float a,b,c;
	
	printf("kenarlari giriniz: ");
	scanf("%f", &a);
	
	printf("kenarlari giriniz: ");
	scanf("%f",&b );
	
	
	printf("kenarlari giriniz: ");
	scanf("%f",&c);
	
	
	if( a-b < c && a+b > c){
		printf("ucgen");
		
	}
	
	else if ( a-c < b  &&  a+c > b){
			printf("ucgen");
	}
	
	else if ( b-c < a  &&  b+c > a){
		
		printf("ucgen");
	}
	
	else {
		printf("ucgen degil.");
	}
	
	
	
	return 0;
}
