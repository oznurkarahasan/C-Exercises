#include<stdio.h>
//dizilerdeki en çok tekrar eden elemaný bulma

int main(){
	
	FILE *fp, *fw;
	fp = fopen("input.txt","r");
	fw = fopen("output.txt", "w");
	 
	
	int dizi,d[10],i,j,k,max,flag1,flag2,sayi;
	
	for(dizi=0 ; dizi<3 ; dizi++){
		
		for(i=0 ; i<10; i++){
			fscanf(fp, "%d" , &d[i]);
			
		}
		
		max=0;
		
		for(i=0 ; i<10; i++){
			
			flag1=0;
			flag2=0;
			
			for (j=0 ; j<i ; j++){
				
				if(d[j] == d[i]){
					
					flag1=1;
					
				}
			}
			
			if(flag1!=1){
				
				for(k=0 ; k<10 ; k++){
					
					if(d[i]==d[k]){
						flag2++;
					}
				}
			}
			
			if(flag2>max){
				max=flag2;
				sayi=d[i];
			}
			
		}
		fprintf(fw,"%d\n ",sayi);
	}
fclose(fp);
fclose(fw);

	return 0;	
}
