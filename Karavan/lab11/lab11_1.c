#include <stdio.h>
#include <string.h>

#define MAX_PLAYERS 20

struct Player {
    char surname[30];
    char name[30];
    int height;
    int weight;
    int age;
    char hair[20];
};

int main(void) {
    struct Player team[MAX_PLAYERS];
    int n, i, j;
    
    printf("Скільки гравців введете (мінімум 7)? ");
    scanf("%d", &n);
    
    if (n < 7) {
        printf("Потрібно мінімум 7 гравців!\n");
        return 1;
    }
    
    for (i = 0; i < n; i++) {
        printf("\nГравець %d:\n", i + 1);
        printf("Прізвище: ");
        scanf("%s", team[i].surname);
        printf("Ім'я: ");
        scanf("%s", team[i].name);
        printf("Зріст (см): ");
        scanf("%d", &team[i].height);
        printf("Маса (кг): ");
        scanf("%d", &team[i].weight);
        printf("Вік: ");
        scanf("%d", &team[i].age);
        printf("Колір волосся: ");
        scanf("%s", team[i].hair);
    }
    
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (team[i].age < team[j].age) {
                struct Player temp = team[i];
                team[i] = team[j];
                team[j] = temp;
            }
        }
    }
    
    printf("\n=== Список команди (за зменшенням віку) ===\n");
    printf("%-17s %-17s %-6s %-6s %-4s %-12s\n", 
           "Прізвище", "Ім'я", "Зріст", "Маса", "Вік", "Волосся");
    printf("--------------------------------------------------------\n");
    
    for (i = 0; i < n; i++) {
        printf("%-17s %-17s %-6d %-6d %-4d %-12s\n",
               team[i].surname,
               team[i].name,
               team[i].height,
               team[i].weight,
               team[i].age,
               team[i].hair);
    }
    
    return 0;
}