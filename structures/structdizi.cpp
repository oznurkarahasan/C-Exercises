#include <stdio.h>

#define MAX_LENGTH 100

struct Ogrenci {
  int numara;
  char isim[MAX_LENGTH];
  float not_ortalamasi;
  int yas;
};

int main() {
  struct Ogrenci ogrenciler[3];

  ogrenciler[0].numara = 1;
  ogrenciler[0].isim = "Ahmet Yilmaz";
  ogrenciler[0].not_ortalamasi = 80.5;
  ogrenciler[0].yas = 20;

  ogrenciler[1].numara = 2;
  printf(ogrenciler[1].isim, "Ayse Kaya");
  ogrenciler[1].not_ortalamasi = 90.0;
  ogrenciler[1].yas = 19;

  ogrenciler[2].numara = 3;
  sprintf(ogrenciler[2].isim, "Mehmet Oz");
  ogrenciler[2].not_ortalamasi = 70.2;
  ogrenciler[2].yas = 21;

  // Ogrenci bilgilerini ekrana yazdirma
  printf("Ogrenci Bilgileri:\n\n");
  for (int i = 0; i < 3; i++) {
    printf("Numara: %d\n", ogrenciler[i].numara);
    printf("Isim: %s\n", ogrenciler[i].isim);
    printf("Not Ortalamasi: %.2f\n", ogrenciler[i].not_ortalamasi);
    printf("Yas: %d\n\n", ogrenciler[i].yas);
  }

  return 0;
}

