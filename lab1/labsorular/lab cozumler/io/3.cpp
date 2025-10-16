/*Her input satırında 30 sayı vardır.
Output satırında ise 27 sayı vardır.
Sayılar teker teker okunacaktır.
Okunan son 3 sayı arasından en büyüğü yazdırılıyor.


Örnek input:      2 5 3 6 4 2 7 4 6 3 1 4 2 5 7 5 3 4 2 6
Output:                5 6 6 6 7 7 7 6 6 4 4 5 7 7 7 5 4 6
*/

#include<stdio.h>

int main(){
	
	int dizi[20] = {2, 5, 3, 6, 4, 2, 7, 4, 6, 3, 1, 4, 2, 5, 7, 5, 3, 4, 2, 6};
	
	for(int i=0 ; i<18 ; i++){
		
		if(dizi[i] > dizi[i+1] && dizi[i] > dizi[i+2]){
			
			printf("%d ",dizi[i]);
		}
		else if(dizi[i+1]>dizi[i] && dizi[i+1]>dizi[i+2]){
			
			printf("%d ",dizi[i+1]);
		}
		else
			printf("%d ",dizi[i+2]);
	}
}

