#include <stdio.h>

// Örnek bir struct tanýmlamasý
struct Rectangle {
    int width;
    int height;
};

// Struct parametre olarak alýnýp, alan hesabý yapan bir fonksiyon
int calculate_area(struct Rectangle r) {
    return r.width * r.height;
}

// Struct pointer parametre olarak alýnýp, alan hesabý yapan bir fonksiyon
int calculate_area_ptr(struct Rectangle *r) {
    return r->width * r->height;
}

int main() {
    struct Rectangle rect1 = {5, 10};
    struct Rectangle *rect1_ptr = &rect1;
    
    int area1 = calculate_area(rect1);
    int area2 = calculate_area_ptr(rect1_ptr);
    
    printf("Rectangle 1 area: %d\n", area1);
    printf("Rectangle 2 area: %d\n", area2);
    
    return 0;
}

