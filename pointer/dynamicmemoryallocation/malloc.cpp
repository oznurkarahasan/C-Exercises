#include<stdio.h>
#include <stdlib.h> 

int maxi(int *a, int size){
	
	int maxi=0,j;
	
	for(j=0 ; j<size ; j++){
		
		if(a[j]>maxi){
			maxi = a[j];
		}
	}
	
	return maxi;
}

int main(){
	
	int *nums,size,i;
	
	printf("dizinin boyutunu giriniz: ");
	scanf("%d",&size);
	
	nums = (int *)malloc(size * sizeof(int));
	
	if(nums==NULL){
		
		printf("bellek tahsis edilemedi.");
	}
	else{
		
		printf("dizinin elemanlarini giriniz: ");
		for(i=0 ; i<size ; i++){
		
			scanf("%d",&nums[i]);
		}
	
		printf("%d ",maxi(nums,size));
	
	}
	free(nums);
	return 0;
}
