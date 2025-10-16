#include<stdio.h>
#include<string.h>
struct Sehir{
	
	char sehir1[15];
	char sehir2[15];

};
struct Adres{
	
	char mahalle[15];
	char sokak[15];
	char cadde[15];
	
	struct Sehir sehir;
};

struct ogrenci{
	
	char isim[15];
	char soyisim[15];
	int numara;
	
	struct Adres adres;
	
};

int main(){
	
	struct ogrenci ogrenci1;
	
	strcpy(ogrenci1.isim,"oznur");
	strcpy(ogrenci1.soyisim,"karahasan");
	
	ogrenci1.numara=123;
	
	strcpy(ogrenci1.adres.mahalle,"Bahcelievler");
	strcpy(ogrenci1.adres.cadde,"mehmetcik");
	strcpy(ogrenci1.adres.sokak,"isik yonder");
	strcpy(ogrenci1.adres.sehir.sehir1,"zonguldak");
	
	printf("isim:%s\nsoyisim:%s\nnumara:%d\n",ogrenci1.isim,ogrenci1.soyisim,ogrenci1.numara);
	printf("mahalle:%s\ncadde:%s\nsokak:%s\nsehir:%s",ogrenci1.adres.mahalle,ogrenci1.adres.cadde,ogrenci1.adres.sokak,ogrenci1.adres.sehir.sehir1);
	
	
	return 0;
}
