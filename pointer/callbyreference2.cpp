#include<stdio.h>

int enb(int *a, int *b){
	
	int enb;
	if(*a>*b){
		printf("%d ",*a);
	}
	else{
		printf("%d ",*b);
	}
	return 0;
	
	
}
int main(){
	
	int x=10, y=5;
	
	enb(&x,&y);
}

