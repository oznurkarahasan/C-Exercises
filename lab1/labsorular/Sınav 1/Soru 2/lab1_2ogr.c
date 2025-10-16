/* -- Soru -- */
/* Sadece derste islenen konularla cozulebilir. dizi kullanimi yasaktir.
Girilen sayinin ilk basamagi, sayidan onden ve arkadan kac basamak silinecegini belirler.
elde kalan rakamlarin toplamini bulan kod yaziniz. ornek:
n = 123456 ise elde kalan sayi ekr = 2345 cevap 2+3+4+5 = 14
n = 410123003 ise ekr = 2 cevap 2 
n = 2301871 ise ekr = 018 cevap 0+1+8 = 9*/
#include<stdio.h>
#include<math.h>
int main()
{
	FILE *oku, *yaz;
	oku = fopen("input.txt","r");
	yaz = fopen("output.txt","w");
	// input.txt dosyasindan okumak icin: fscanf(oku,"%d",&degisken_adi);
	// output.txt dosyasina yazdirmak icin fprintf(yaz,"%d",degisken_adi);
	//int i,j,yedek,n,k,t;
	int sayi,a,i,j,basamak,topla,kalan,b;
	
	for( ; ; )
	{ // input.txt'deki bütün satirlar teker teker okunuyor
		fscanf(oku,"%d", &sayi);
		if(sayi == 0) {
			break;
		}
		
	a=sayi;
	basamak=0;
	
	for(;a>0;){
		
		basamak++;
		kalan = a%10;
		a /= 10;
		
	}
	for(i=0 ; i<kalan ; i++){
		
		sayi /=10;   //12345
		
	}
	topla=0;
	
	for(j=0; j<basamak-(2*kalan) ; j++){
		
		b = sayi % 10;
		topla += b;
		sayi /= 10;
		
		
	}
	fprintf(yaz,"%d\n",topla);
	
		
		
	}
	
	fclose(oku);
	fclose(yaz);
	return 0;
}
