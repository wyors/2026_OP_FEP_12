#include <stdio.h>
#include <stdlib.h>

long copyFile(char *from, char *to);

int main(void) {
    char from[100], to[100];
    int n, i;
    long bytes;

    printf("Скільки файлів скопіювати: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Введіть ім'я файлу, який потрібно скопіювати: ");
        scanf("%s", from);
        printf("Введіть ім'я копії файлу: ");
        scanf("%s", to);
        bytes = copyFile(from, to);
        printf("Файл %s скопійовано у %s (%ld байт)\n", from, to, bytes);
    }
    return 0;
}

long copyFile(char *from, char *to) {
    FILE *in, *out;
    char buf[1024];
    size_t n;
    long total = 0;

    in = fopen(from, "rb");
    if (in == NULL) {
        printf("Не вдалося відкрити файл %s\n", from);
        exit(1);
    }
    out = fopen(to, "wb");
    if (out == NULL) {
        printf("Не вдалося створити файл %s\n", to);
        exit(1);
    }
    while ((n = fread(buf, 1, 1024, in)) > 0) {
        fwrite(buf, 1, n, out);
        total += n;
    }
    fclose(in);
    fclose(out);
    return total;
}
