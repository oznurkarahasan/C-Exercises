//3.soru:Ekrana üçgenin kenarlarý girilsin.Üçgen ikizkenar mý eþkenar mý?
#include<stdio.h>
int main(){
	int k1;
	int k2;
	int k3;
	
	printf("1.Kenari giriniz: ");
	scanf("%d",&k1);
	printf("2.Kenari giriniz: ");
	scanf("%d",&k2);
	printf("3.Kenari giriniz: ");
	scanf("%d",&k3);
	
	if (k1==k2 && k2==k3){
		printf("Eskenar Ucgen");
	}
	else if (k1==k2 && k2!=k3){
		printf("Ikizkenar Ucgen");
    }
	else if (k1==k3 && k2!=k3){
		printf("Ikizkenar Ucgen");
    }
	else if (k3==k2 && k1!=k3){
		printf("Ikizkenar Ucgen");
 	}
	else{
		printf("Cesitkenar Ucgen");
	}
return 0;
}
