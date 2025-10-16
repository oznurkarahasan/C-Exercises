#include <stdio.h>

// Örnek bir struct tanımlaması
struct Person {
    char name[50];
    int age;
};

int main() {
    // Bir struct örneği oluşturma ve pointer ile erişim
    struct Person person1 = {"Alice", 25};
    struct Person *person_ptr = &person1;
    
    printf("Person's name: %s\n", (*person_ptr).name);
    printf("Person's age: %d\n", (*person_ptr).age);
    
    // Pointer aritmetiği ile erişim
    struct Person person2 = {"Bob", 30};
    struct Person *person_ptr2 = &person2;
    
    printf("Person's name: %s\n", person_ptr2->name);
    printf("Person's age: %d\n", person_ptr2->age);
    
    return 0;
}

