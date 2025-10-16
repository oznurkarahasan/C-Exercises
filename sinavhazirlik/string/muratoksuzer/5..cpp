#include<stdio.h>
#include<stdlib.h>
#include<string.h>
/*
5. Girilen bir cümledeki sesli harflerin her birinin 
kaçar tane kullanýldýðýný yazan C kodu yazýnýz.
*/
int main(){
	
	int i,j,size,k,temp,temp2=0;
	char text[100];
	char sesliHarfler[16]  = {'a', 'e', 'E', 'i', 'o', 'u', 'A', 'I', 
							   'O', 'U', 'ý', 'Ý', 'ö', 'Ö','ü', 'Ü'};
	
	printf("metin: ");
	gets(text);
	
	while(text[++size]!='\0');
	
	printf("sesli harfler: \n");
	
	for(i=0 ; text[i]!= '\0' ; i++){
		
		temp = 0;
		for(j=0 ; j<16 ; j++){
			
			if(text[i] == sesliHarfler[j]){
				
				for(k=i ; k<size ; k++){
					
					if(text[k] == sesliHarfler[j]){
						
						text[k] = 1;
						temp++;
					}
				}
				printf("%c: %d\n",sesliHarfler[j],temp);
				break;
			}
		}
	}

	return 0;
}
