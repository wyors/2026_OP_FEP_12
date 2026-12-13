#include <stdio.h>
#include <string.h>

int isGoodChar(char c);
int checkEmail(char e[]);

int main(void) {
    char email[100];
    int n, i;

    printf("Скільки адрес перевірити: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Введіть адресу електронної пошти: ");
        scanf("%s", email);
        if (checkEmail(email))
            printf("Адреса правильна\n");
        else
            printf("Адреса неправильна\n");
    }
    return 0;
}

int isGoodChar(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') ||
           (c >= '0' && c <= '9') || c == '_' || c == '-';
}

int checkEmail(char e[]) {
    int len = strlen(e);
    int at = -1, dots = 0, i;

    for (i = 0; i < len; i++) {
        if (e[i] == '@') {
            if (at != -1 || i == 0 || e[i - 1] == '.')
                return 0;
            at = i;
        } else if (e[i] == '.') {
            if (i == 0 || i == len - 1 || e[i - 1] == '.' || e[i - 1] == '@')
                return 0;
            if (at != -1)
                dots++;
        } else if (!isGoodChar(e[i])) {
            return 0;
        }
    }
    if (at == -1 || dots < 1 || dots > 2)
        return 0;
    return 1;
}
