#include <stdio.h>
#include <string.h>

int charCount(char s[]);

int main(void) {
    int n, i, j, t;
    int num[30];
    char surname[30][30], name[30][30];
    char list[30][60], tmp[60];
    int different = 0, same, sum = 0;

    printf("Введіть кількість учасників: ");
    scanf("%d", &n);
    printf("Введіть список (Номер Прізвище Ім'я):\n");
    for (i = 0; i < n; i++)
        scanf("%d %s %s", &num[i], surname[i], name[i]);

    for (i = 0; i < n; i++) {
        same = 0;
        for (j = 0; j < i; j++)
            if (strcmp(name[i], name[j]) == 0)
                same = 1;
        if (same == 0)
            different++;
        sum = sum + charCount(surname[i]);
    }
    printf("Кількість різних імен: %d\n", different);
    printf("Середня довжина прізвищ: %.2f\n\n", (double)sum / n);

    for (i = 0; i < n; i++) {
        strcpy(list[i], name[i]);
        strcat(list[i], " ");
        strcat(list[i], surname[i]);
    }
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (strcmp(list[j], list[j + 1]) > 0) {
                strcpy(tmp, list[j]);
                strcpy(list[j], list[j + 1]);
                strcpy(list[j + 1], tmp);
                t = num[j];
                num[j] = num[j + 1];
                num[j + 1] = t;
            }

    printf("Список в алфавітному порядку (Номер Ім'я Прізвище):\n");
    for (i = 0; i < n; i++)
        printf("%d %s\n", num[i], list[i]);
    return 0;
}

int charCount(char s[]) {
    int n = 0, i;
    for (i = 0; s[i] != '\0'; i++)
        if ((unsigned char)s[i] < 128 || (unsigned char)s[i] >= 192)
            n++;
    return n;
}
