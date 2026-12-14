#include <stdio.h>
#include <string.h>

int main() {
    char s[200];
    char *word;

    printf("Enter a proverb: ");
    gets(s);

    word = strtok(s, " ");

    while (word != NULL) {
        for (int i = strlen(word) - 1; i >= 0; i--) {
            printf("%c", word[i]);
        }

        printf("\n");
        word = strtok(NULL, " ");
    }

    return 0;
}