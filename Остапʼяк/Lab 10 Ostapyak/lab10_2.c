#include <stdio.h>

size_t my_strlen(const char *str) {
    const char *p = str;
    while (*p != '\0') {
        p++;
    }
    return (size_t)(p - str);
}

int main(void) {
    char text[256];

    printf("Введіть стрічку: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        return 1;
    }

    size_t len = my_strlen(text);
    if (len > 0 && text[len - 1] == '\n') {
        text[len - 1] = '\0';
        len--;
    }

    printf("Стрічка: \"%s\"\n", text);
    printf("Довжина стрічки: %zu\n", len);

    return 0;
}