//Armstrong sayi mi?
#include<stdio.h>

int main(){
	
	FILE *fp = fopen ( "input.txt","r");
	FILE *fw = fopen ( "output.txt","w");
	
    int sayi, n, i, k;
    
	for (i=0 ; i<3 ; i++){
    
	fscanf(fp,"%d", &sayi);
    
    int flag=0;
    n=sayi;
    
	for ( ; n>0 ; ){
        k = n%10;
        flag = flag + (k*k*k);
        n = n/10;
    }
    
    if(flag == sayi)
        fprintf(fw,"Armstrong sayidir.\n");
    else
        fprintf(fw,"Armstrong sayi degildir.\n");
}

fclose(fp);
fclose(fw);

return 0;
}

