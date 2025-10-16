//armstrong sayý
#include <stdio.h>
#include <math.h>

int main()
{
    int sayi, sonuc = 0, basamak = 0 ;

    printf("Bir tamsayi girin: ");
    scanf("%d", &sayi);

    int yeni = sayi;
    
    while ( yeni != 0)
    {
        yeni /= 10;
        ++basamak;
    }

    yeni = sayi;

    while (yeni != 0)
    {
        int k = yeni%10;
        sonuc += pow(k, basamak);
        yeni /= 10;
    }

    if(sonuc == sayi)
        printf("%d Armstrong sayi.", sayi);
    else
        printf("%d Armstrong sayi degil.", sayi);

    return 0;
}
