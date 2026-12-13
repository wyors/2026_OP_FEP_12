#include <stdio.h>

struct Team{
    char surname[30];
    char name[30];
    float height;
    float weight;
    int age;
    char hair_color[30];
}   player[7];


int main(void){
    for(int i = 0; i < 7; i++){
        printf("Введіть дані футболіста (Прізвище, Ім'я і т.д): ");
        scanf("%s %s %f %f %d %s", player[i].surname, player[i].name, &player[i].height, &player[i].weight, &player[i].age, player[i].hair_color);
    }
    for(int a = 0; a < 7; a++){
        for(int b = 0; b < 6; b++){
            if(player[b].age < player[b + 1].age){
                struct Team temp = player[b];
                player[b] = player[b + 1];
                player[b + 1] = temp;
            }
        }
    }

    printf("Відсортовані за віком: \n");
    for(int c = 0; c < 7; c++){
        printf("%s %s %g %g %d %s\n", player[c].surname, player[c].name, player[c].height, player[c].weight, player[c].age, player[c].hair_color);
    }

    return 0;
}