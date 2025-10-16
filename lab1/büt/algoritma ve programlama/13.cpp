/*13- (Pisagor teoremi) Kenar uzunluklarý tamsayý olan dik üçgenler özel üçgenlerdir. Örnek: kenar 
uzunluklarý 3-4-5, 6-8-10, 7-24-25 gibi üçgenler kenar uzunluklarý tamsayý olan dik üçgenlerdir.
Hipotenüsü 1000‘den küçük ve kenarlarý tamsayý olan tüm dik üçgenleri bulunuz.*/

#include<stdio.h>

int main(){
	
	int a,b,c;
	printf(" ");
	for(c=1; c<1000 ; c++){
		
		for(a=1 ; a<c ; a++){
			
			for(b=1 ; b<c ; b++){
				
				if(a<b){
				
					if(a*a + b*b == c*c){
			
					printf("%d %d %d ",a,b,c);
					printf("\n ");
				}
					
					
		}

			}
		}
		
	}
}
