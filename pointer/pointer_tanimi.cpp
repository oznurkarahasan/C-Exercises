#include<stdio.h>
#include<stdlib.h>

int main(){
	
	system("COLOR B");	
	int a=10,b,c;
	int *d = &a;
	
	printf("d ile a nin adresi: %p\n",d);
	printf("*d ile a nin degeri: %u\n",*d);
	printf("&a ile a'nin adresi: %p\n",&a);
	printf("&b ile b'nin adresi: %p\n",&b);
	printf("&c ile c'nin adresi: %p\n",&c);
	printf("&d ile d'nin adresi: %p\n",&d);
	
	printf("\n\n\n");
	
	int m=17;
	
	printf("&m ile m'nin adresi: %p\n",&m);
	printf("m: %d\n",m);
	
	int *ab = &m;
	
	printf("ab nin adresi: %p\n",&m);
	printf("ab ' nin icerigi: %u\n",*ab);
	
	m=35;
	
	printf("ab nin adresi: %p\n",&m);
	printf("ab ' nin icerigi: %u\n",*ab);
	
	*ab = 8;
	
	printf("ab'nin isaret ettigi degiskenin degeri 8 olarak atandi.\n");
    printf("m'nin adresi: %p\n",&m);
	printf("m'nin degeri : %d\n\n",m);
	
	printf("\n\n\n");
	
	
	int n = 200;
 	float fx = 200.600006;
 	char cht = 'z';
 	
 	int *e;
  	float *f;
  	char *g;
  	e = &m;
  	f = &fx;
  	g = &cht;
	
	printf("n'nin adresi= %p\n",&n);
	printf("fx'in adresi = %p\n",&fx);
	printf("cht'in adresi = %p\n",&cht);
	
	printf("n: %d\n",n);
	printf("fx: %f\n",fx);
	printf("cht: %c\n",cht);
	 
  	printf ( "n'nin adresindeki deger = %d\n",*(&n));
  	printf ( "fx'in adresindeki deger = %f\n",*(&fx));
  	printf ( "cht'nin adresindeki deger = %c\n",*(&cht));
  
	printf("n'nin adresi= %p\n",e);
	printf("fx'in adresi = %p\n",f);
	printf("cht'in adresi = %p\n",g);
	
	printf("n'nin deger= %d\n",*e);
	printf("fx'in deger = %f\n",*f);
	printf("cht'in deger = %c\n",*g);
	
	
	return 0;
}
