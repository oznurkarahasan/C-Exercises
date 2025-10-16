//soru5
#include<stdio.h>
#include<math.h>
int main(){
	
	int dizi[10]= {5,8,7,6,9,8,2,2,3,5};
	
	int max = dizi[0];
	int min = dizi[0];
	int toplam = 0, x=0;
	float ortalama, sapma;
	
	for(int i=0 ; i<10 ; i++){
		
		if(max < dizi[i])
            
			max = dizi[i];
			
		if(min > dizi[i])
		
			min = dizi[i];
		
		
		toplam += dizi[i];
		
					
		
	}
	ortalama = toplam/10;
	
	for( int j=0 ; j<10 ; j++){
		
		x += pow(dizi[j]-ortalama, 2);
	}
	
	sapma = sqrt(x/9);
	
	
	printf("Dizideki en buyuk sayi : %d \n", max);
	printf("Dizideki en kucuk sayi : %d \n", min);
	printf("Dizideki sayilarin toplami: %d \n", toplam);
	printf("Dizideki sayilarin ortalamasi: %.2f \n", ortalama);
	printf("Dizideki sayilarin standart sapmasi: %.2f \n", sapma);
	
	return 0;
}
