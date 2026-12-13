#include <stdio.h>

int mystrlen(const char *str) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

int main(void) {
    char s[100] = "Hello, world!";
    printf("Довжина стрічки: %d\n", mystrlen(s));
    return 0;
}