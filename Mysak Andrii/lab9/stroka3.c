#include <stdio.h>
#include <string.h>

int allowed(char c)
{
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') || c == '_' || c == '-';
}

int isValid(char mail[])
{
    int n = strlen(mail);
    int i, atPos = -1, atCount = 0, parts = 1;

    for (i = 0; i < n; ++i)
        if (mail[i] == '@')
        {
            ++atCount;
            atPos = i;
        }
    if (atCount != 1 || atPos == 0 || atPos == n - 1)
        return 0;

    for (i = 0; i < atPos; ++i)
    {
        if (mail[i] == '.')
        {
            if (i == 0 || i == atPos - 1 || mail[i + 1] == '.')
                return 0;
        }
        else if (!allowed(mail[i]))
            return 0;
    }

    for (i = atPos + 1; i < n; ++i)
    {
        if (mail[i] == '.')
        {
            if (i == atPos + 1 || i == n - 1 || mail[i + 1] == '.')
                return 0;
            ++parts;
        }
        else if (!allowed(mail[i]))
            return 0;
    }
    return parts == 2 || parts == 3;
}

int main(void)
{
    char mail[100];

    printf("Вводьте адреси e-mail (0 - завершити):\n");
    scanf("%s", mail);
    while (strcmp(mail, "0") != 0)
    {
        if (isValid(mail))
            printf("  %s - коректна адреса\n", mail);
        else
            printf("  %s - некоректна адреса\n", mail);
        scanf("%s", mail);
    }
    return 0;
}
