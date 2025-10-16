//3.Kullanýcý tarafýndan girilen 6 sayýyý kullanarak en büyük sayýyý üreten kodu yazýnýz.
#include<stdio.h>

int main(){

	int yenidizi[6],dizi[6];
	int i, sayi,a,enb=0,basamak,yeni,j,b,kalan,k,m;
	
	printf("6 adet sayi gir: ");
	
	for(i=0 ; i<6 ; i++){
		
		scanf("%d", &sayi);
		
		dizi[i] = sayi;
	}
	for(i=0 ; i<6 ; i++){
		
		a=dizi[i];
		basamak = 0;
		
		for(;a>0;){
			
			a /= 10;
			basamak++;
		}
		if(basamak>enb){
			
			enb = basamak;
		}
	}	
	for(i=0 ; i<6 ; i++){
		
		yenidizi[i]=dizi[i];		
		a = yenidizi[i];
		
		b=a;
		basamak=0;
		
		for(;b>0;){
			b /= 10;
			basamak++;
		}
		kalan = a % 10;
		
		for(j=basamak ; j<enb ; j++){
			
			a = (a*10) + kalan;
			yenidizi[i] = a;
		}
	}
	for(k=0; k<6 ; k++){
		
		for(m=0; m<6 ; m++){
			
			if(yenidizi[m] < yenidizi[m+1]){
				
				yeni = yenidizi[m];  
				yenidizi[m]=yenidizi[m+1];	
				yenidizi[m+1] = yeni;		
			}
		}
	}
	for(m=0 ; m<6 ; m++){
        
        for(i=0 ; i<6 ; i++){
			
			if(yenidizi[m]==dizi[i]){
				
				printf("%d ",dizi[i]);
				break;
			}
		}
        for( ;yenidizi[m]>0;){
			
			yenidizi[m] /= 10; 
			
			for(i=0 ; i<6 ; i++){
				
				if(yenidizi[m]==dizi[i]){
					printf("%d ",dizi[i]);
					break;
				}
			}
			if(yenidizi[m]==dizi[i]){
				break;
			}
		}
    }	
	return 0;
}
