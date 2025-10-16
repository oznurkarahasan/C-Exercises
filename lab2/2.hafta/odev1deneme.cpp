#include <stdio.h>

int main() {
    char text[100], word[20];
    int i, j, found;

    printf("Enter a text: ");
    gets(text); // gets() reads a line of text from the user

    printf("Enter a word to search: ");
    scanf("%s", word); // scanf() reads a word from the user

    found = 0;
    for (i = 0; text[i] != '\0'; i++) { // loop through each character in the text
        if (text[i] == word[0]) { // if the first character of the word is found
            for (j = 1; word[j] != '\0'; j++) { // loop through the rest of the characters in the word
                if (text[i+j] != word[j]) { // if a character doesn't match, break out of the loop
                    break;
                }
            }
            if (word[j] == '\0') { // if the loop completed successfully, the word is found
                found = 1;
                break;
            }
        }
    }

    if (found) {
        printf("The word '%s' is found in the text.\n", word);
    } else {
        printf("The word '%s' is not found in the text.\n", word);
    }

    return 0;
}

