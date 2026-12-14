#include <stdio.h>
#include <string.h>

int main() {
    char s[256], *a;
    scanf("%255s", s);
    a = strchr(s, '@');
    int d = 0, bad = !a || strchr(a + 1, '@') || a == s || s[0] == '.' || *(a - 1) == '.' || *(a + 1) == '.';
    for (int i = 0; s[i] && !bad; i++) {
        char c = s[i];
        bad |= !((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') || c == '.' || c == '@') || (c == '.' && s[i + 1] == '.');
        if (s + i > a && c == '.') d++;
    }
    puts(bad || s[strlen(s) - 1] == '.' || d < 1 || d > 2 ? "Неправильна адреса" : "Правильна адреса");
}