/* -- Soru -- */
/* Sadece derste islenen konularla cozulebilir. dizi kullanimi yasaktir.
Girilen bir sayinin basamaklarinin ilk yarisinin toplami ile
ikinci yarisinin toplaminin carpimini bulan kodu yaziniz. ornek:
n = 54 ise cevap (4)*(5) = 20'dir
n = 1234 ise cevap (1+2) * (3+4) = 21 
n = 652302 ise cevap (6+5+2) * (3+0+2) = 65*/
#include<stdio.h>
int main()
{
	FILE *oku, *yaz;
	oku = fopen("input.txt","r");
	yaz = fopen("output.txt","w");
	// input.txt dosyasindan okumak icin: fscanf(oku,"%d",&degisken_adi);
	// output.txt dosyasina yazdirmak icin fprintf(yaz,"%d",degisken_adi);
	
	int sayi;
	int basamak=0;
	int i,a,son,ilk,b,c,d;
	
	for( ; ; ){ // input.txt'deki bütün satirlar teker teker okunuyor
		
		fscanf(oku,"%d", &sayi);
		
		if(sayi == 0){ // n = 0 oldugunda donguden ciksin
			break;
		}
		
	a=sayi;
	
	for(;a>0;){
		a/=10;
		basamak++;
	}

	son=0;
	
	for(i=0; i<basamak/2; i++){
		
		b = sayi % 10;  
		son += b;	
		sayi /= 10;	
	}
	
	ilk=0;
	
	for(i=0 ; i<basamak/2 ; i++){
		
		c = sayi%10;	
		ilk += c;	
		sayi /= 10;	
		
	}
	
	fprintf(yaz, "%d\n", son*ilk);
		
}
	
	fclose(oku);
	fclose(yaz);
	return 0;
}
