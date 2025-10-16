#include<stdio.h>
//çözülemedi
int siniflandir(int not){
	
	if(not>=90 && not<=100){
		printf("4");
	}
	else if(not>=80 && not<=89){
		printf("3");
	}
	else if(not>=70 && not<=79){
		printf("2");
	}
	else if(not>=60 && not<=69){
		printf("1");
	}
	else{
		printf("0");
	}
}

int main(){
	
	
	siniflandir(85);
}

