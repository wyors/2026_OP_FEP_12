#include <stdio.h>

#define N 7

typedef struct {
    char surname[30];
    char name[30];
    float height;
    float weight;
    int age;
    char hair[20];
} Player;

int main(void) {
    Player team[N];

    for (int i = 0; i < N; i++) {
        printf("\nГравець %d:\n", i + 1);
        printf("Прізвище Ім'я: ");
        scanf("%29s %29s", team[i].surname, team[i].name);
        printf("Зріст (см) Маса (кг) Вік: ");
        scanf("%f %f %d", &team[i].height, &team[i].weight, &team[i].age);
        printf("Колір волосся: ");
        scanf("%19s", team[i].hair);
    }

    /* Сортування за спаданням віку */
    for (int i = 0; i < N - 1; i++) {
        for (int j = i + 1; j < N; j++) {
            if (team[i].age < team[j].age) {
                Player temp = team[i];
                team[i] = team[j];
                team[j] = temp;
            }
        }
    }

    printf("\nСписок гравців (від найстаршого до наймолодшого):\n");
    for (int i = 0; i < N; i++) {
        printf("%d. %s %s | Вік: %d | Зріст: %.1f | Маса: %.1f | Волосся: %s\n",
               i + 1, team[i].surname, team[i].name,
               team[i].age, team[i].height, team[i].weight, team[i].hair);
    }

    return 0;
}