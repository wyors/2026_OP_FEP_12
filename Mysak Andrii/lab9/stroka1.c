#include <stdio.h>
#include <string.h>

int isSeparator(char c)
{
    return c == ' ' || c == ',' || c == '.' || c == '!' || c == '?' || c == '-';
}

void reverseWord(char w[])
{
    int len = strlen(w);
    int i;
    char t;

    for (i = 0; i < len / 2; ++i)
    {
        t = w[i];
        w[i] = w[len - 1 - i];
        w[len - 1 - i] = t;
    }
    for (i = 0; i < len - 1; ++i)
    {
        if ((unsigned char)w[i] >= 128 && (unsigned char)w[i] < 192 && (unsigned char)w[i + 1] >= 192)
        {
            t = w[i];
            w[i] = w[i + 1];
            w[i + 1] = t;
            ++i;
        }
    }
}

int main(void)
{
    char text[300];
    char word[40][50];
    int count = 0, len = 0, i, k = 0;
    char c;

    printf("Введіть прислів'я (не менше 7 слів):\n");
    while ((c = getchar()) != '\n' && c != EOF)
        text[len++] = c;
    text[len] = '\0';

    for (i = 0; i <= len; ++i)
    {
        if (text[i] == '\0' || isSeparator(text[i]))
        {
            if (k > 0)
            {
                word[count][k] = '\0';
                ++count;
                k = 0;
            }
        }
        else
            word[count][k++] = text[i];
    }

    printf("У прислів'ї %d слів\n", count);
    for (i = 0; i < count; ++i)
    {
        reverseWord(word[i]);
        printf("%d) %s\n", i + 1, word[i]);
    }
    return 0;
}
