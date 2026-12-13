#include <stdio.h>

int my_strlen(char *p) {
    int len = 0;
    while (*p) {
        len++;
        p++;
    }
    return len;
}

int main() {
    char s[100];
    fgets(s, 100, stdin);
    printf("Length = %d\n", my_strlen(s));
    return 0;
}