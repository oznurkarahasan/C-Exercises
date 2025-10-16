#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/*
4. Klavyeden girilen cümlenin harflerini alfabedeki bir sonraki alfabe ile deðiþtirerek þifreleyip ekrana yazýnýz.
*/


int main(){
	
	char text[100];
	
	printf("metin: ");
	gets(text);
	
	int i;
	
	for(i=0 ; text[i] != '\0' ; i++){
		
		text[i]++;
	}
	puts(text);
	
	return 0;

}


