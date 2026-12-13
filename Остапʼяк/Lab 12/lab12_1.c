#include <stdio.h>
#include <stdlib.h>

#define LINE_COUNT 10
#define MAX_LEN 256

int main(void) {
    FILE *fp = fopen("mfile.txt", "w");
    if (fp == NULL) {
        puts("Cannot open mfile.txt for writing.");
        exit(1);
    }

    char buffer[MAX_LEN];

    printf("Enter %d lines of text:\n", LINE_COUNT);
    for (int i = 0; i < LINE_COUNT; i++) {
        printf("Line %d: ", i + 1);
        if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
            puts("Input error.");
            break;
        }
        fputs(buffer, fp);
        if (ferror(fp)) {
            puts("Error writing to file.");
            break;
        }
    }

    fclose(fp);
    printf("Data successfully written to mfile.txt\n");
    return 0;
}