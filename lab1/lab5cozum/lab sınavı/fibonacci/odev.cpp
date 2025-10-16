//Fibonacci
#include<stdio.h>

int main(){
	
	FILE *fp = fopen("input.txt","r");
    FILE *fw = fopen("output.txt","w");
	
	
	int a,n,i;
	
	for ( i=0 ; i<3 ; i++){
	
	int sayi1=1;
	int sayi2=1;
		
    fscanf(fp,"%d", &n);
    
	fprintf(fw,"%d %d ", sayi1,sayi2);
	
	for(a=0; a<n-2 ; a++){
		int b = sayi2;                //her döngünün baþýnda oluþan b deðiþkenine sayi2 atanýyor
		sayi2 += sayi1;               //ikinci sayýnýn deðeri ilk sayý ile ikinci sayýnýn þuanki deðerinin toplamý
		sayi1= b;                     //ilk sayýya ikinci sayýnýn en baþýndaki deðeri atadýk.
		
		fprintf(fw,"%d ",sayi2);
	}
	fprintf(fw,("\n"));
	
}
return 0;
}
