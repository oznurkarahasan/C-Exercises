/*
9. Bir diziyi özyineleme kullanarak ters çevirmek için C'de bir program yazın
*/

#include <stdio.h>
#include <string.h>

void reverse(char *str, int start, int end) {
    if (start >= end) {
        return;
    }

    
    char temp = str[start];
    str[start] = str[end];
    str[end] = temp;

    
    reverse(str, start + 1, end - 1);
}

int main() {
    char str[10]="oznur";

    int len = strlen(str);

    reverse(str, 0, len - 1);

    printf("Reversed string: %s\n", str);

    return 0;
}

