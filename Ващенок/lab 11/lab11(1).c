#include <stdio.h>

struct player {
    char surname[50];
    char name[50];
    int height;
    float weight;
    int age;
    char hair[30];
};

int stringLength(char *s);
void printCell(char *s, int width);
void sortByAge(struct player team[], int n);
void printTeam(struct player team[], int n);

int main(void) {
    struct player team[20];
    int n, i;

    printf("Введіть кількість гравців: ");
    scanf("%d", &n);
    printf("Введіть дані гравців (Прізвище Ім'я Зріст Маса Вік Колір_волосся):\n");
    for (i = 0; i < n; i++) {
        scanf("%s %s %d %f %d %s", team[i].surname, team[i].name, &team[i].height,
              &team[i].weight, &team[i].age, team[i].hair);
    }

    sortByAge(team, n);
    printf("\nСписок команди в порядку зменшення віку:\n");
    printTeam(team, n);
    return 0;
}

int stringLength(char *s) {
    int n = 0;
    while (*s != '\0') {
        if ((unsigned char)*s < 128 || (unsigned char)*s >= 192)
            n++;
        s++;
    }
    return n;
}

void printCell(char *s, int width) {
    int i;
    printf("| %s", s);
    for (i = stringLength(s); i < width; i++)
        putchar(' ');
}

void sortByAge(struct player team[], int n) {
    struct player t;
    int i, j;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (team[j].age < team[j + 1].age) {
                t = team[j];
                team[j] = team[j + 1];
                team[j + 1] = t;
            }
        }
    }
}

void printTeam(struct player team[], int n) {
    int i;

    printf("--------------------------------------------------------------------------\n");
    printCell("№", 3);
    printCell("Прізвище", 14);
    printCell("Ім'я", 12);
    printCell("Зріст", 6);
    printCell("Маса", 6);
    printCell("Вік", 4);
    printCell("Колір волосся", 14);
    printf("|\n");
    printf("--------------------------------------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("| %-3d", i + 1);
        printCell(team[i].surname, 14);
        printCell(team[i].name, 12);
        printf("| %-6d| %-6.1f| %-4d", team[i].height, team[i].weight, team[i].age);
        printCell(team[i].hair, 14);
        printf("|\n");
    }
    printf("--------------------------------------------------------------------------\n");
}
