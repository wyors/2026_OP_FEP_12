
#include <stdio.h>
#include <string.h>

int main() {
    char surname[11][30], name[11][30];
    char temp[30];
    int number[11];
    int different = 0, sum = 0;

    for (int i = 0; i < 11; i++) {
        printf("Enter number, surname and name: ");
        scanf("%d %s %s", &number[i], surname[i], name[i]);
        sum += strlen(surname[i]);
    }

    for (int i = 0; i < 11; i++) {
        int found = 0;

        for (int j = 0; j < i; j++) {
            if (strcmp(name[i], name[j]) == 0) {
                found = 1;
            }
        }

        if (found == 0) {
            different++;
        }
    }

    printf("\nDifferent names: %d\n", different);
    printf("Average surname length: %.2f\n", sum / 11.0);

    for (int i = 0; i < 11; i++) {
        for (int j = i + 1; j < 11; j++) {
            if (strcmp(surname[i], surname[j]) > 0) {
                strcpy(temp, surname[i]);
                strcpy(surname[i], surname[j]);
                strcpy(surname[j], temp);

                strcpy(temp, name[i]);
                strcpy(name[i], name[j]);
                strcpy(name[j], temp);

                int t = number[i];
                number[i] = number[j];
                number[j] = t;
            }
        }
    }

    printf("\nSorted list:\n");

    for (int i = 0; i < 11; i++) {
        printf("%d %s %s\n", number[i], name[i], surname[i]);
    }

    return 0;
}
