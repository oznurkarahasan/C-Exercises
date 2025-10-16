#include<stdio.h>

struct ogrenci{
	
	char isim[15]="oznur";
	char soyisim[15]="karahasan";
	int numara = 220106;
		
};

int main(){
	
	struct ogrenci ogr[3];
	int i;
	
	/*for(i=0 ; i<3 ; i++){
		
		scanf("%s %s %d",&ogr[i].isim,&ogr[i].soyisim,&ogr[i].numara);
	}*/
	for(i=0 ; i<3 ; i++){
		
		printf("\n%d. ogrencinin bilgileri\nisim:%s\nsoyisim:%s\nnumara:%d\n",i+1,ogr[i].isim,ogr[i].soyisim,ogr[i].numara);
	}
	
	
	
	
	
	return 0;
}
