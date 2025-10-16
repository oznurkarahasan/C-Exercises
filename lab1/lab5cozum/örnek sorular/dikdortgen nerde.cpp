//5.soru: Ekrandan girilen 4 sayý dikdörtgenin çapraz köþeleri(x1,y1) sað alt ya da sol üst
//ve (x2,y2) sað üst ya da sað alt olmak üzere, girilecek iki sayý ise (x3,y3) noktasýdýr.(x3,y3)noktasýnýn
//dikdörtgenin içine gelip gelmediðini bulunuz.
#include<stdio.h>

int main(){
	int x1,x2,y1,y2,x3,y3;
	
	printf("\t\t\t******Dikdortgenin koordinatlarini giriniz******\n");
	printf("x1: ");
	scanf("%d", &x1);
	printf("y1: ");
	scanf("%d", &y1);
	printf("x2: ");
	scanf("%d", &x2);
	printf("y2: ");
	scanf("%d", &y2);
	printf("\t\t\t****Kontrol etmek istediginiz koordinatlari girin****\n");
	printf("x3: ");
	scanf("%d", &x3);
	printf("y3: ");
	scanf("%d", &y3);
	
	if (x1>0 && y1>0 && x2>0 && y2>0){
		if (x3>x1 && x3<x2 && y2>y3){                                              //x1:1             
			printf("\n");                                                          //y1:2         x3:3
			printf("\t\t\t======> Dikdortgen 1. bolgededir.\n");                  //x2:5          x4:4
			printf("\t\t\t===> x3,y3 noktasi dikdortgenin icindedir.");           //y2:6
		}
		else {
			printf("\n");
			printf("\t\t\t===> x3,y3 noktasi dikdortgenin icinde degil.");
		}
	}
	else if (x1<0 && y1>0 && x2<0 && y2>0){
		if (x3>x1 && x3<x2 && y2>y3){                                            //x1:-5
			printf("\n");                                                        //y1:2          x3:-3
			printf("\t\t\t======> Dikdortgen 2. bolgededir.\n");                 // x2:-1        y3:4
			printf("\t\t\t===> x3,y3 noktasi dikdortgenin icindedir.");          //y2:6
	    }
		else {
			printf("\n");
			printf("\t\t\t===> x3,y3 noktasi dikdortgenin icinde degil.");
		}
	}
	else if (x1<0 && y1<0 && x2<0 && y2<0){
		if (x3>x1 && x3<x2 && y2>y3){                                            //x1:-5
			printf("\n");                                                        //y1:-2         x3:-3
			printf("\t\t\t======> Dikdortgen 3. bolgededir.\n");                 //x2:-1         y3:-4
			printf("\t\t\t===> x3,y3 noktasi dikdortgenin icindedir.");          //y2:-2
	    }
		else {
			printf("\n");
			printf("\t\t\t===> x3,y3 noktasi dikdortgenin icinde degil.");
		}
	}
	else if (x1>0 && y1<0 && x2>0 && y2<0){
		if (x3>x1 && x3<x2 && y2>y3){                                             //x1:1
			printf("\n");                                                        // y1:-6        x3:3
			printf("\t\t\t======> Dikdortgen 4. bolgededir.\n");                  //x2:5         y3:-4
			printf("\t\t\t===> x3,y3 noktasi dikdortgenin icindedir.");           //y2:-2
	    }
		else {
			printf("\n");
			printf("\t\t\t===> x3,y3 noktasi dikdortgenin icinde degil.");	
		}
	}
	
return 0;
}
