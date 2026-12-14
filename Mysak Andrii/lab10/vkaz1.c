#include <stdio.h>

int myLength(char *str)
{
    int k = 0;
    char *p;
    for (p = str; *p != '\0'; ++p)
        if ((unsigned char)*p < 128 || (unsigned char)*p > 191)
            ++k;
    return k;
}

int main(void)
{
    char line[200];
    char *p = line;
    char c;

    printf("Введіть будь-яку стрічку: ");
    while ((c = getchar()) != '\n' && c != EOF)
        *p++ = c;
    *p = '\0';

    printf("Кількість символів у введеній стрічці: %d\n", myLength(line));
    printf("Кількість символів у \"Programming in C\": %d\n", myLength("Programming in C"));
    printf("Кількість символів у \"Львів\": %d\n", myLength("Львів"));
    return 0;
}
