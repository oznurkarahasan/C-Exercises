#include <stdio.h>

struct Ogrenci {
  int numara;
  char isim[50];
  float not_ortalamasi;
};

void ogrenciBilgileriniYazdir(struct Ogrenci ogrenci) {
  printf("Numara: %d\n", ogrenci.numara);
  printf("Ýsim: %s\n", ogrenci.isim);
  printf("Not Ortalamasý: %.2f\n", ogrenci.not_ortalamasi);
}

int main() {
  struct Ogrenci ogrenci1;
  ogrenci1.numara = 1;
  sprintf(ogrenci1.isim, "Ahmet Yýlmaz");
  ogrenci1.not_ortalamasi = 85.5;

  struct Ogrenci ogrenci2;
  ogrenci2.numara = 2;
  sprintf(ogrenci2.isim, "Ayþe Kaya");
  ogrenci2.not_ortalamasi = 90.0;

  ogrenciBilgileriniYazdir(ogrenci1);
  ogrenciBilgileriniYazdir(ogrenci2);

  return 0;
}

