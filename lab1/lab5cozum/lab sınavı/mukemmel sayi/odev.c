//mükemmel sayi mi?
#include<stdio.h>

int main (){
	
	FILE *fp = fopen("input2.txt","r");
    FILE *fw = fopen("output2.txt","w");
    
	int sayi;
    int i,j;
    
    for(j=0 ;j<9 ;j++ ){
		
		int toplam = 0;
		
		
		fscanf(fp,"%d", &sayi);
    
		for(i = 1; i < sayi; i++){
		
			if(sayi % i == 0){
            	toplam += i;                  
        	}
    	}

    	if(sayi == toplam){
        	fprintf(fw,"%d Sayisi mukemmel bir sayidir.\n",sayi); 
    	}
    	else{
        	fprintf(fw,"%d Sayisi mukemmel bir sayi degildir.\n",sayi);
   		 }
}
fclose(fp);
fclose(fw);
return 0;
}
	
