#include <stdio.h>
#include <string.h>

int letters(char s[])
{
    int i, k = 0;
    for (i = 0; s[i] != '\0'; ++i)
        if ((unsigned char)s[i] < 128 || (unsigned char)s[i] > 191)
            ++k;
    return k;
}

int compare(char n1[], char s1[], char n2[], char s2[])
{
    int r = strcmp(n1, n2);
    if (r == 0)
        r = strcmp(s1, s2);
    return r;
}

int main(void)
{
    int number[30], order[30];
    char lastName[30][30], firstName[30][30];
    int count, i, j, min, t, unique = 0, total = 0, repeat;

    printf("Скільки людей у команді: ");
    scanf("%d", &count);
    printf("Вводьте по одному гравцю в рядку (Номер Прізвище Ім'я):\n");
    for (i = 0; i < count; ++i)
    {
        scanf("%d %s %s", &number[i], lastName[i], firstName[i]);
        order[i] = i;
        total += letters(lastName[i]);
    }

    for (i = 0; i < count; ++i)
    {
        repeat = 0;
        for (j = i + 1; j < count; ++j)
            if (strcmp(firstName[i], firstName[j]) == 0)
                repeat = 1;
        if (!repeat)
            ++unique;
    }

    for (i = 0; i < count - 1; ++i)
    {
        min = i;
        for (j = i + 1; j < count; ++j)
            if (compare(firstName[order[j]], lastName[order[j]], firstName[order[min]], lastName[order[min]]) < 0)
                min = j;
        t = order[i];
        order[i] = order[min];
        order[min] = t;
    }

    printf("\nРізних імен у команді: %d\n", unique);
    printf("Середня довжина прізвища: %.2f літер\n", (float)total / count);
    printf("\nКоманда за абеткою (Номер Ім'я Прізвище):\n");
    for (i = 0; i < count; ++i)
        printf("%2d %s %s\n", number[order[i]], firstName[order[i]], lastName[order[i]]);
    return 0;
}
