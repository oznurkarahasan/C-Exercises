/*17- Furkan, bir romanýn her gün bir önceki gün okuduðu sayfadan 5 sayfa fazlasýný okumaktadýr. Ýlk 
gün 10 sayfa okuyarak baþlayan Furkan' ýn 1.000 sayfalýk bir romaný kaç günde bitireceðini 
bulan programý yazýnýz.
*/
#include<stdio.h>
int main(){
	int day,sayfa,artis;
	sayfa =0;
	artis =0;
	day=0;
	
	while(sayfa<1000){
		
		sayfa += (10+artis);
		artis += 5;
		day++;
	}
	printf("%d",day);
	
	
	
	
	
	return 0;
}
