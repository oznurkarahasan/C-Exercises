//Adý palindrome(  ) olan ve verilen katarýn tersinin kendisine 
//eþit olduðu durumda geriye 1; aksi hâlde 0 döndüren fonksiyonu yazýnýz
#include<stdio.h>
#include<string.h>
int palindrome( char [] );
int main( void )
{
	char test_katari[50];
	strcpy( test_katari, "ABBA" );
	printf( "%d\n", palindrome( test_katari ) );
	return 0;
}
int palindrome( char katar[] )
{
	int boyut =0 , i;
	// Once katar boyutu bulunuyor
	for( boyut = 0; katar[ boyut ]!='\0'; boyut++ );
	

	for( i = 0; i < boyut/2; i++ ) {
		if( katar[i] != katar[ boyut - i - 1 ] )
			return 0;
	}
	return 1;
}
