//palindrom sayi mý?
#include<stdio.h>

int main(){ 
    
	FILE *fp= fopen("input.txt","r");
	FILE *fw = fopen("output.txt", "w");
	
	int sayi, a, b, i; 
    
	for ( i=0 ; i<4 ; i++){

	int tersi=0;
	
    fscanf(fp,"%d", &sayi);
    
    a = sayi;
    for ( ; a > 0 ; )
    {
        b = a%10;
        tersi = (tersi*10)+b;
        a = a/10;
    }
    if(tersi == sayi)
        fprintf(fw,"Palindromdur\n");
    else
        fprintf(fw,"Palindrom degildir.\n");
   	} 

fclose(fp);		
fclose(fw);
	       
    return 0;
}
