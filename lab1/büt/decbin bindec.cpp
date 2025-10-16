//10luktan 2liðe , 2likten 10luða

#include<stdio.h>
#include<math.h>

int bindec(int x){
	
	int us = 0,sum=0,a,res;
	
	for(;x>0;){
		
		a = x%10;
		res = a * (pow(2,us));
		us++;
		sum += res;
		x /= 10;
		
	}
	printf("\n\tsonuc: %d\n",sum);
	
	
}

int decbin(int y){
	
	int yeni=0,c,b,ters;
	
	c = y;
	
	for(;c>0;){
		
		b = c%2;
		yeni = (yeni*10)+b;
		c /= 2;
		
	}
	printf("\n\tsonuc: ");
	for(;yeni>0;){
		
		ters = yeni%10;
		printf("%d",ters);
		yeni /= 10;
	}
	printf("\n");
	
}

int main (){
	
	int islem,say1,say2;
	
	printf("\t\t---islemler---\n\n");
	printf("\t1.Binary ===> Decimal\n\t2.Decimal ===> Binary\n\n\t");
	printf("seciniz: ");
	scanf("%d", &islem);
	
	if(islem==1){
		printf("\n\tbinary bir sayi giriniz: ");
		scanf("%d",&say1);
			
		bindec(say1);
	
	}
	else if(islem==2){
		printf("\n\tdecimal sayi giriniz: ");
		scanf("%d",&say2);
			
		decbin(say2);
	}
	else{
		printf("\n\thatali islem");
	}
}
	
