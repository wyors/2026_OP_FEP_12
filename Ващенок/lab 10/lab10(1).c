#include <stdio.h>

int stringLength(char *s);

int main(void) {
    char s[200];
    char c;
    int i = 0;

    printf("Введіть стрічку: ");
    while ((c = getchar()) != '\n' && c != EOF) {
        s[i] = c;
        i++;
    }
    s[i] = '\0';

    printf("Довжина введеної стрічки: %d\n", stringLength(s));
    printf("Довжина стрічки \"Hello world\": %d\n", stringLength("Hello world"));
    printf("Довжина порожньої стрічки: %d\n", stringLength(""));
    return 0;
}

int stringLength(char *s) {
    int n = 0;
    while (*s != '\0') {
        if ((unsigned char)*s < 128 || (unsigned char)*s >= 192)
            n++;
        s++;
    }
    return n;
}
