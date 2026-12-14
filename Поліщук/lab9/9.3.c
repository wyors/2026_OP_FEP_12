
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char email[100];
    int at = -1, dots = 0, ok = 1;

    printf("Enter email: ");
    scanf("%99s", email);

    int len = strlen(email);

    for (int i = 0; i < len; i++) {
        if (email[i] == '@') {
            if (at != -1) ok = 0;
            at = i;
        }
    }

    if (at <= 0 || at == len - 1) ok = 0;

    for (int i = 0; i < len; i++) {
        if (email[i] == '.' && i > at) {
            dots++;
        }

        if (!isalnum(email[i]) && email[i] != '@' && email[i] != '.' && email[i] != '_' && email[i] != '-') {
            ok = 0;
        }
    }

    if (dots < 1 || email[at + 1] == '.') ok = 0;
    if (email[len - 1] == '.') ok = 0;

    for (int i = at + 1; i < len; i++) {
        if (email[i] == '.' && (email[i + 1] == '.' || email[i + 1] == '\0')) {
            ok = 0;
        }
    }

    if (ok)
        printf("Email is correct");
    else
        printf("Email is incorrect");

    return 0;
}
