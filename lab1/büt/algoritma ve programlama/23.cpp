//23- Kullanýcýdan alýnan iki sayý arasýndaki asal sayýlarý ekrana yazdýran C programlama dili kodunu yazýnýz
#include<stdio.h>

int main(){
	int flag,x,y,i,j;
	
	printf("\tiki adet sayi giriniz: ");
	scanf("%d %d",&x,&y);
	
	printf("\n\t\t-- %d ve %d sayilari arasindaki asal sayilar -- \n\n\t",x,y);
	
	
	for(i=x ; i<=y ; i++){
		flag=0;
		
		for(j=2 ; j<i ; j++){
			
			if(i % j==0){
				flag=1;
			}
				
			
		}
		if(flag==0 && x!=0 && x!=1){
			printf("%d ",i);
		}
	}
}

