#include <stdio.h>

#define COUNT 7 

struct Player {
    char surname[30];
    char name[30];
    int height;       
    float weight;     
    int age;          
    char hair[20];    
};

void printPlayer(struct Player *p, int index) {
    printf("| %-2d | %-14s | %-12s | %-6d | %-6.1f | %-4d | %-12s |\n",
           index, p->surname, p->name, p->height, p->weight, p->age, p->hair);
}

int main(void) {
    struct Player team[COUNT];
    struct Player temp; 

    printf("Vvedit dani pro %d gravtsiv komandy (slova bez probiliv):\n\n", COUNT);

    for (int i = 0; i < COUNT; i++) {
        printf("--- Gravets #%d ---\n", i + 1);
        printf("Prizvyshche: ");
        scanf("%29s", team[i].surname);
        printf("Im'ya: ");
        scanf("%29s", team[i].name);
        printf("Zrist (sm): ");
        scanf("%d", &team[i].height);
        printf("Masa (kg): ");
        scanf("%f", &team[i].weight);
        printf("Vik: ");
        scanf("%d", &team[i].age);
        printf("Kolir volossya: ");
        scanf("%19s", team[i].hair);
        printf("\n");
    }

    for (int i = 0; i < COUNT - 1; i++) {
        for (int j = 0; j < COUNT - i - 1; j++) {
            if (team[j].age < team[j + 1].age) {
            
                temp = team[j];
                team[j] = team[j + 1];
                team[j + 1] = temp;
            }
        }
    }

    printf("\nSpysok komandy u poryadku zmenshennya viku:\n");
    printf("-----------------------------------------------------------------------------\n");
    printf("| #  | Prizvyshche    | Im'ya        | Zrist  | Masa   | Vik  | Volossya     |\n");
    printf("-----------------------------------------------------------------------------\n");

    for (int i = 0; i < COUNT; i++) {
        printPlayer(&team[i], i + 1); 
    }
    printf("-----------------------------------------------------------------------------\n");

    return 0;
}