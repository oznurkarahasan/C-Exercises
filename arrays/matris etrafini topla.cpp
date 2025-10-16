#include<stdio.h>

void errorcode(){

	printf("\nhatali islem");
}

int main(){
	
	int alfa;
	int a[5][5] = {{1,-2,3,-7,-4},{4,-1,6,-5,3},{7,-8,9,-3,7},{4,-2,8,-5,8},{4,3,-5,9,6}};
	int i,j;
	
	for(i=0 ; i<5 ; i++){
		for(j=0 ; j<5 ; j++){
			printf("%d ",a[i][j]);
		}
	printf("\n");
	}
	
	printf("Koordinatlari gir: ");
	scanf("%d %d",&i,&j );
	


		
		if(i== 0 || j==0 || j==4 || i==4 || i>4 || j>4){
			errorcode();
		}
		else{
			alfa = a[i-1][j-1]+a[i-1][j]+a[i-1][j+1]+a[i][j+1]+a[i+1][j+1]+a[i+1][j]+a[i+1][j-1]+a[i][j-1];
		
			printf("%d", alfa);
        }
		
	

		
	
	
	
	
	
	return 0;
}
