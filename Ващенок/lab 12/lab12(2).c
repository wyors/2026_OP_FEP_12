#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int stringLength(char *s);
void reverseString(char *s, char *r);

int main(void) {
    FILE *fp;
    char lines[100][200];
    char r[200];
    int n = 0, total = 0, i, len;

    fp = fopen("mfile.txt", "r");
    if (fp == NULL) {
        puts("Не вдалося відкрити файл mfile.txt");
        exit(1);
    }
    printf("Вміст файлу mfile.txt:\n");
    while (fgets(lines[n], 200, fp) != NULL) {
        len = strlen(lines[n]);
        if (len > 0 && lines[n][len - 1] == '\n')
            lines[n][len - 1] = '\0';
        printf("%s\n", lines[n]);
        total += stringLength(lines[n]);
        n++;
    }
    fclose(fp);

    printf("\nКількість стрічок: %d\n", n);
    printf("Середня кількість символів у стрічці: %.2f\n", (float)total / n);

    fp = fopen("xfile.txt", "w");
    if (fp == NULL) {
        puts("Не вдалося відкрити файл xfile.txt");
        exit(1);
    }
    for (i = n - 1; i >= 0; i--) {
        reverseString(lines[i], r);
        fprintf(fp, "%s\n", r);
    }
    fclose(fp);

    printf("\nВміст файлу xfile.txt:\n");
    fp = fopen("xfile.txt", "r");
    while (fgets(r, 200, fp) != NULL)
        printf("%s", r);
    fclose(fp);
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

void reverseString(char *s, char *r) {
    int i = strlen(s) - 1, j = 0, start, k;

    while (i >= 0) {
        start = i;
        while (start > 0 && (unsigned char)s[start] >= 128 && (unsigned char)s[start] < 192)
            start--;
        for (k = start; k <= i; k++) {
            r[j] = s[k];
            j++;
        }
        i = start - 1;
    }
    r[j] = '\0';
}
