/*dikdortgen_ciz(4,5) , þeklinde çaðrýldýðýnda aþaðýdaki gibi çýktý 
vermeli
* * * *
* * * *
* * * *
* * * *
* * * *
							*/
#include <stdio.h>

void dikdortgen_ciz(int, int);

int main(){
	
	int genislik,yukseklik;
	printf("Dikdortgenin genisligini girin: ");
	scanf("%d",&genislik);
	printf("Dikdörtgenin yüksekligi girin: ");
	scanf("%d",&yukseklik);
	dikdortgen_ciz(genislik,yukseklik);
}
void dikdortgen_ciz(int genislik, int yukseklik){
	
	for(int i=0 ; i<yukseklik ; i++){
		
		for(int j=0 ; j<genislik ; j++){
			
			printf("* ");
		}
		printf("\n");
	}
	
}


