#include <stdio.h>

void msg_hello(void) {
    printf("Повідомлення: Вітаємо у програмі!\n");
}

void msg_info(void) {
    printf("Повідомлення: Вказівники допомагають звертатися до пам'яті та функцій.\n");
}

void msg_exit(void) {
    printf("Повідомлення: Завершення роботи.\n");
}

int main(void) {
    const char *menu_titles[] = {
        "1. Привітання",
        "2. Інформація",
        "3. Вихід"
    };

    void (*actions[])(void) = {
        msg_hello,
        msg_info,
        msg_exit
    };

    int choice = 0;
    int count = 3;

    for (int i = 0; i < count; i++) {
        printf("%s\n", menu_titles[i]);
    }

    printf("Оберіть пункт (1-3): ");
    if (scanf("%d", &choice) != 1 || choice < 1 || choice > count) {
        printf("Помилка: некоректний вибір.\n");
        return 1;
    }

    actions[choice - 1]();

    return 0;
}