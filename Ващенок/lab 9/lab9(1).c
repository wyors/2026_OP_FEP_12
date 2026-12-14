#include <stdio.h>
#include <string.h>

int isPart(char c);

int main(void) {
    char s[300];
    char words[30][50], rev[50];
    char *p;
    char c;
    int n = 0, i, j, k, m, start, len;

    printf("Введіть прислів'я чи афоризм: ");
    i = 0;
    while ((c = getchar()) != '\n' && c != EOF) {
        s[i] = c;
        i++;
    }
    s[i] = '\0';

    p = strtok(s, " ,.!?");
    while (p != NULL) {
        strcpy(words[n], p);
        n++;
        p = strtok(NULL, " ,.!?");
    }

    for (i = 0; i < n; i++) {
        len = strlen(words[i]);
        k = 0;
        j = len - 1;
        while (j >= 0) {
            start = j;
            while (start > 0 && isPart(words[i][start]))
                start--;
            for (m = start; m <= j; m++) {
                rev[k] = words[i][m];
                k++;
            }
            j = start - 1;
        }
        rev[k] = '\0';
        strcpy(words[i], rev);
    }

    printf("Кількість слів: %d\n", n);
    printf("Слова із зворотним порядком символів:\n");
    for (i = 0; i < n; i++)
        printf("%s\n", words[i]);
    return 0;
}

int isPart(char c) {
    return (unsigned char)c >= 128 && (unsigned char)c < 192;
}
