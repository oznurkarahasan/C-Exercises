//pointer oluþturuyosan ve sonra kullanacaksan pointerý null a ata. *p = null
#include<stdio.h>
#include<string.h>
char *dondur(char *p, int index){
	
	int uzunluk = strlen(p); //13
	
	/*if(index>uzunluk || index<0){
		return NULL;
	}
	
	for(int i=index-1 ; p[i]!='\0' ; i++ ){
		printf("%s",p[i]);
			
	}
	return 0;*/
	if(index>uzunluk){
		return NULL;
	}
	else{
		return p+index;
	}
}

int main(){
	
	int num;
	char dizi[] = "olabildigince";
	
	printf("index gir: ");
	scanf("%d",&num);
	
	char *p = dondur(dizi,num);
	
	if(p==NULL){
		
		return 0;
	}
	else{
		printf("%s",p);
	}
	
	
	
	return 0;
}
