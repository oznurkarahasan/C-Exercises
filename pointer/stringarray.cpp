#include<stdio.h>
#include<string.h>

int uzunluk(char *p){
	
	int sayi =0,i=0;
	
	while(p[i]!='\0'){
		sayi++;
		i++;
	}
	
	
	return sayi;
}


int main(){
	
	char yazi[]="oznur";
	
	//printf("%d ",strlen(yazi)); bu fonksiyonu kendimiz yazalým.
	
	printf("%d ",uzunluk(yazi));
	
	return 0;
}
