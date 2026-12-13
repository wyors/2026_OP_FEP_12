#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINES 100
#define MAX_LEN 256

int main(void) {
    FILE *in = fopen("mfile.txt", "r");
    if (in == NULL) {
        puts("Cannot open mfile.txt for reading.");
        exit(1);
    }

    char lines[MAX_LINES][MAX_LEN];
    int line_count = 0;
    long total_chars = 0;

    printf("--- Content of mfile.txt ---\n");
    while (line_count < MAX_LINES && fgets(lines[line_count], MAX_LEN, in) != NULL) {
        printf("%s", lines[line_count]);

        size_t len = strlen(lines[line_count]);
        if (len > 0 && lines[line_count][len - 1] == '\n') {
            lines[line_count][len - 1] = '\0';
            len--;
        }

        total_chars += (long)len;
        line_count++;
    }

    if (ferror(in)) {
        puts("Error reading mfile.txt.");
        fclose(in);
        exit(1);
    }
    fclose(in);

    printf("\n--- Statistics ---\n");
    printf("Number of lines: %d\n", line_count);
    if (line_count > 0) {
        double avg_chars = (double)total_chars / line_count;
        printf("Average characters per line: %.2f\n", avg_chars);
    } else {
        printf("Average characters per line: 0.00\n");
    }

    FILE *out = fopen("xfile.txt", "w");
    if (out == NULL) {
        puts("Cannot open xfile.txt for writing.");
        exit(1);
    }

    for (int i = line_count - 1; i >= 0; i--) {
        int len = (int)strlen(lines[i]);
        for (int j = len - 1; j >= 0; j--) {
            fputc(lines[i][j], out);
        }
        fputc('\n', out);
    }

    if (ferror(out)) {
        puts("Error writing to xfile.txt.");
    } else {
        printf("Reversed content written to xfile.txt\n");
    }

    fclose(out);
    return 0;
}