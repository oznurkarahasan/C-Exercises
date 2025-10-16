#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* convert(char* s, int numRows) {
    int len = strlen(s);
    if (len <= numRows || numRows == 1) {
        return s;
    }

    char* result = (char*)malloc(len + 1);
    int idx = 0, step = numRows * 2 - 2;

    for (int i = 0; i < numRows; i++) {
        for (int j = i; j < len; j += step) {
            result[idx++] = s[j];
            if (i != 0 && i != numRows - 1 && j + step - i * 2 < len) {
                result[idx++] = s[j + step - i * 2];
            }
        }
    }
    result[len] = '\0';
    return result;
}

int main() {
    char s[] = "PAYPALISHIRING";
    int numRows = 3;
    char* result = convert(s, numRows);
    printf("%s\n", result);
    free(result);
    return 0;
}

