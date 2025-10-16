#include<stdio.h>

int degerdegistir(int *a,int *b){
	
	int toplam = *a + *b;
	return toplam;
}


int main(){
	
	int x=5, y=10;	
	
	printf("%d",degerdegistir(&x,&y));
	
	
	
	return 0;
}
