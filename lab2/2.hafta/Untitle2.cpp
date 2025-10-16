#include<stdio.h>
#include<string.h>

int main(){
	
	char dizi[200];
	char istek[1];
	
	printf("metin: ");
	gets(dizi);
	
	printf("aranan karakter: ");
	gets(istek);
	
	int boyut,i,j=0,flag=0;
	
	boyut = strlen(dizi);
	
	for(i=0 ; i<boyut ; i++){
		
		if(istek[j] == dizi[i]){
			
			flag++;
		}
	}
	printf("%d",flag);
	
}
