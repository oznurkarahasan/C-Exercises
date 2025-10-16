//kullanýcý sayý girmeye devam etsin. dizi[10] içine yerleþtirilsin. dizi[10] dolduðunda
//sayi girme dursun. dizi[10] içine ayný sayýlar girmesin.
#include<stdio.h>

int main(){
	
	int dizi[10],sayi,i,j,k,dizisay=0,flag;
	
	for(i=0 ; dizisay!=10 ;i++){
		
		scanf("%d ",&sayi);
		
		dizi[i]= sayi;  
		dizisay++;
		
		for(k=0 ; k<dizisay ; k++){
			
			flag=0;
			
			for(j=0; j<dizisay ; j++){
				
				if(k!=j){
					
					if(dizi[k]==dizi[j]){
						flag=1;
					}
				}
			}
			if(flag==1){
				
				dizisay--;
				i--;
			}
		}
	}
	for(i=0 ; i<10 ; i++){
				
		printf("%d ",dizi[i]);
	}
}
