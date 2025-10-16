
#include<stdio.h>
#include<string.h>

char *fonk(char *dizi[], int uzunluk, int gun){
	
	if(gun<1 && gun>5){
		return NULL;
	}
	else{
		return dizi[gun-1];
	}
}


int main(){
	
	char *gunler[5] = {"pazartesi", "sali", "carsamba", "persembe","cuma" };
	
	char *p = fonk(gunler,7,3);
	
	if(p==NULL){
		printf("null");
	}
	else{
		printf("%s ",p);
	}
	
	
	
	return 0;
}
