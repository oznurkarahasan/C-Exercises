//2likten 10luğa	1101    13
#include<stdio.h>
#include<math.h>
int main(){
	
	int us = 0;
	int sum = 0, num=1101 ,a,result;
	
	for(;num>0;){
		
		a = num % 10;
		result = a * (pow(2,us));
		us++;
		sum += result;
		num /= 10;
	}
	printf("%d",sum);
	
	
	
	return 0;
}
