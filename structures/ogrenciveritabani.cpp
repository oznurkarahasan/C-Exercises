#include<stdio.h>

struct ogrenci{
	
	char isim[10];
	char soyisim[20];
	int numara;

	
};

int main(){
	struct ogrenci o1;
	fgets(o1.isim, sizeof(o1.isim), stdin);
	fgets(o1.soyisim, sizeof(o1.soyisim), stdin);//karakter dizisi, boyutu,
	scanf("%d",&o1.numara);
	
	printf("isim: %s",o1.isim);
	printf("soyisim: %s",o1.soyisim);
	printf("numara: %d",o1.numara);

	
/*
	scanf("%s %s %d",&o.isim,&o.soyisim,&o.numara);
	
	printf("isim: %s\nsoyisim: %s\nnumara: %d\n",o.isim,o.soyisim,o.numara);
	*/
	return 0;
}
