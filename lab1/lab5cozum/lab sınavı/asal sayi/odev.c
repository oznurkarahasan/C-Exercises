//Asal mý deðil mi
#include<stdio.h>

int main(){
	
	FILE *fp= fopen("input3.txt","r");
	FILE *fw = fopen("output3.txt", "w");
	
	int sayi,i,j;
    
	for(j=0;j<7;j++){
		
		int flag=0;
		
		fscanf(fp,"%d", &sayi);
       		
       		if (sayi == 0 || sayi == 1)
    		flag = 1;
 
			for( i = 2; i <= sayi/2; i++) {
    			if(sayi % i == 0) {
				flag = 1;
				break;
            	}
        }
       	
		if(flag == 0){
      		fprintf(fw,"Sayi Asal\n");
        }
       	else {
       		fprintf(fw,"Sayi Asal Degil\n");
       }

}
fclose(fp);		
fclose(fw);	
return 0;
}
