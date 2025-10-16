/*3.	Kullanýcý tarafýndan girilen 6 sayýyý kullanarak en büyük sayýyý üreten kodu yazýnýz.
Girdi: 15 628 971 9 2143 12
Çýktý: 997162821431512
*/

#include<stdio.h>

int main(){
	
	int dizi[6]= {62,628,971,97,1,8};
	int yenidizi[6];
	//int dizi[6];
	int i, sayi,a,enb,basamak,yeni,j,b,kalan,k,m,x;
	
/*	printf("6 adet sayi gir: ");
	
	for(i=0 ; i<6 ; i++){
		
		scanf("%d", &sayi);
		
		dizi[i] = sayi;
	}*/
	//dizi[i]= {15,628,971,9,2143,12};
	enb = 0;
	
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
	//printf("%d\n",enb); en büyük basamak 4
	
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
		//printf("%d ",yenidizi[i]);
	}
	//printf("\n");
	//dizi[6] = 1555,6288,9711,9999,2143,1222
	
	for(k=0; k<6 ; k++){
		
		for(m=0; m<6 ; m++){
			
			if(yenidizi[m] < yenidizi[m+1]){
				
				yeni = yenidizi[m];  //9711=yeni
				yenidizi[m]=yenidizi[m+1];	//dizi[2]=9999
				yenidizi[m+1] = yeni;	//dizi[3]=9711
				
				
				
			}
		}
	}
	//yenidizi[6]={9999 9711 6288 2143 1555 1222};
	//dizi[6]={15 628 971 9 2143 12};
	//cevap:997162821431512
	//{62,628,971,97,1,8};
	//622,628,971,977,111,888}
	//977, 971, 888, 628, 622,111
	//979718628621
	for(m=0 ; m<6 ; m++){
        
        for(i=0 ; i<6 ; i++){
			
			if(yenidizi[m]==dizi[i] &&dizi[i]!=0){
				printf("%d",dizi[i]);
				dizi[i]==0;
				break;
				}
				else
					continue;
			}
        
		for( ;yenidizi[m]>0;){
			
			yenidizi[m] /= 10; 
			
			for(x=0 ; x<6 ; x++){
				
				if(yenidizi[m]==dizi[x] && dizi[x]!=0){
					printf("%d",yenidizi[m]);
					
					break;
				}
				else
					continue;
				
				dizi[x]=0;
			}
			if(yenidizi[m]==dizi[x] && dizi[x]!=0){
				
				break;
			}
		}
    }
	
	
	
	return 0;
}
