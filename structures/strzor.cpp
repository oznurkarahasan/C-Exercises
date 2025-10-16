#include <stdio.h>
#include <stdlib.h>

// Örnek bir struct tanýmlamasý
struct Student {
    char name[50];
    int *grades;
    int num_grades;
};

// Dinamik bellek tahsisi ile öðrenci nesnesini oluþturan fonksiyon
struct Student* create_student(const char* name, int num_grades) {
    struct Student *student = (struct Student*)malloc(sizeof(struct Student));
    if (student == NULL) {
        printf("Bellek tahsisi yapilamadi.\n");
        return NULL;
    }

    student->num_grades = num_grades;
    student->grades = (int*)malloc(num_grades * sizeof(int));
    if (student->grades == NULL) {
        printf("Bellek tahsisi yapilamadi.\n");
        free(student);
        return NULL;
    }

    for (int i = 0; i < num_grades; i++) {
        student->grades[i] = 0;
    }

    strcpy(student->name, name);

    return student;
}

// Öðrenci nesnesini temizleyen fonksiyon
void delete_student(struct Student *student) {
    free(student->grades);
    free(student);
}

// Öðrencinin notlarýný ekrana yazdýran fonksiyon
void print_grades(struct Student *student) {
    printf("%s'nin notlari: ", student->name);
    for (int i = 0; i < student->num_grades; i++) {
        printf("%d ", student->grades[i]);
    }
    printf("\n");
}

int main() {
    struct Student *student1 = create_student("Alice", 5);
    struct Student *student2 = create_student("Bob", 4);

    if (student1 == NULL || student2 == NULL) {
        return 1;
    }

    // Öðrencilerin notlarýný doldurma
    student1->grades[0] = 85;
    student1->grades[1] = 78;
    student1->grades[2] = 92;
    student1->grades[3] = 88;
    student1->grades[4] = 90;

    student2->grades[0] = 95;
    student2->grades[1] = 88;
    student2->grades[2] = 82;
    student2->grades[3] = 79;

    // Öðrencilerin notlarýný ekrana yazdýrma
    print_grades(student1);
    print_grades(student2);

    // Öðrenci nesnelerini temizleme
    delete_student(student1);
    delete_student(student2);

    return 0;
}

