#include <stdio.h>

// Örnek bir struct tanýmlamasý
struct Rectangle {
    int width;
    int height;
};

// Struct pointer parametre olarak alýnýp, alan hesabý yapan bir fonksiyon
void calculate_area_ptr(struct Rectangle *r, int *area) {
    *area = r->width * r->height;
}

int main() {
    struct Rectangle rect1 = {5, 10};
    int area = 0;
    
    calculate_area_ptr(&rect1, &area);
    
    printf("Rectangle area: %d\n", area);
    
    return 0;
}

