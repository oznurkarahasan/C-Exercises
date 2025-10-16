#include <stdio.h>
 int main(){
    
	int sayi;
    int toplam = 0;
    int i;
    
    printf("Bir sayi giriniz: ");
    scanf("%d",&sayi);
    
    for(i = 1; i < sayi; i++){
        if(sayi % i == 0){
            toplam += i;    //sayý deðiþkeninin böleni olan sayýlarý toplam deðiþkenine ekliyoruz.               
        }
    }
    if(sayi == toplam){
        printf("%d Sayisi mukemmel bir sayidir.",sayi); //bölenleri toplamý kendisine eþitse mükemmel sayý
    }
    else{
        printf("%d Sayisi mukemmel bir sayi degildir.",sayi);
    }
return 0;
}

