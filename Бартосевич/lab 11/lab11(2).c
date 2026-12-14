#include <stdio.h>
#include <string.h>

struct laptop {
    char maker[20];
    float display;
    char resolution[15];
    char cpu[25];
    int ram;
    char storageType[10];
    int storage;
    char gpu[25];
    int battery;
    int price;
};

int stringLength(char *s);
void printCell(char *s, int width);
void fillLaptop(struct laptop *l, char *maker, float display, char *resolution, char *cpu,
                int ram, char *storageType, int storage, char *gpu, int battery, int price);
void printLine(int n);
void printTable(struct laptop list[], int n);
void showLaptop(struct laptop *l);

int main(void) {
    struct laptop list[8];
    int n = 8, k;

    fillLaptop(&list[0], "Lenovo", 15.6, "1920x1080", "Core i5-1235U", 16,
               "SSD", 512, "Iris Xe", 45, 27999);
    fillLaptop(&list[1], "HP", 14.0, "1920x1080", "Ryzen 5 7530U", 8,
               "SSD", 256, "Radeon", 41, 21499);
    fillLaptop(&list[2], "ASUS", 16.0, "2560x1600", "Core i7-13700H", 16,
               "SSD", 1024, "RTX 4060", 90, 54999);
    fillLaptop(&list[3], "Acer", 15.6, "1920x1080", "Core i3-1215U", 8,
               "SSD", 512, "UHD Graphics", 50, 17999);
    fillLaptop(&list[4], "Apple", 13.6, "2560x1664", "Apple M2", 8,
               "SSD", 256, "Apple GPU", 52, 42999);
    fillLaptop(&list[5], "Dell", 15.6, "1920x1080", "Core i5-1335U", 16,
               "SSD", 512, "Iris Xe", 54, 31999);
    fillLaptop(&list[6], "MSI", 17.3, "1920x1080", "Core i7-12650H", 16,
               "SSD", 1024, "RTX 4050", 53, 45999);
    fillLaptop(&list[7], "Toshiba", 15.6, "1366x768", "Celeron N4500", 4,
               "HDD", 1000, "UHD Graphics", 37, 12499);

    printf("Таблиця характеристик ноутбуків:\n");
    printTable(list, n);

    printf("Введіть номер ноутбука (0 - вихід): ");
    scanf("%d", &k);
    while (k != 0) {
        showLaptop(&list[k - 1]);
        printf("Введіть номер ноутбука (0 - вихід): ");
        scanf("%d", &k);
    }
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

void fillLaptop(struct laptop *l, char *maker, float display, char *resolution, char *cpu,
                int ram, char *storageType, int storage, char *gpu, int battery, int price) {
    strcpy(l->maker, maker);
    l->display = display;
    strcpy(l->resolution, resolution);
    strcpy(l->cpu, cpu);
    l->ram = ram;
    strcpy(l->storageType, storageType);
    l->storage = storage;
    strcpy(l->gpu, gpu);
    l->battery = battery;
    l->price = price;
}

void printLine(int n) {
    int i;
    for (i = 0; i < n; i++)
        putchar('-');
    putchar('\n');
}

void printTable(struct laptop list[], int n) {
    int i;

    printLine(108);
    printCell("№", 2);
    printCell("Виробник", 9);
    printCell("Дисплей", 8);
    printCell("Роздільність", 13);
    printCell("Процесор", 15);
    printCell("ОЗП", 4);
    printCell("Тип", 4);
    printCell("Диск", 6);
    printCell("Відеокарта", 13);
    printCell("Акум.", 6);
    printCell("Ціна", 6);
    printf("|\n");
    printCell("", 2);
    printCell("", 9);
    printCell("дюйм", 8);
    printCell("", 13);
    printCell("", 15);
    printCell("ГБ", 4);
    printCell("", 4);
    printCell("ГБ", 6);
    printCell("", 13);
    printCell("Вт*г", 6);
    printCell("грн", 6);
    printf("|\n");
    printLine(108);
    for (i = 0; i < n; i++) {
        printf("| %-2d", i + 1);
        printCell(list[i].maker, 9);
        printf("| %-8.1f", list[i].display);
        printCell(list[i].resolution, 13);
        printCell(list[i].cpu, 15);
        printf("| %-4d", list[i].ram);
        printCell(list[i].storageType, 4);
        printf("| %-6d", list[i].storage);
        printCell(list[i].gpu, 13);
        printf("| %-6d| %-6d|\n", list[i].battery, list[i].price);
    }
    printLine(108);
}

void showLaptop(struct laptop *l) {
    printf("\nВиробник: %s\n", l->maker);
    printf("Розмір дисплея: %.1f дюйма\n", l->display);
    printf("Роздільна здатність дисплея: %s\n", l->resolution);
    printf("Тип процесора: %s\n", l->cpu);
    printf("Розмір оперативної пам'яті: %d ГБ\n", l->ram);
    printf("Тип накопичувача: %s\n", l->storageType);
    printf("Обсяг диска: %d ГБ\n", l->storage);
    printf("Тип відеокарти: %s\n", l->gpu);
    printf("Ємність акумулятора: %d Вт*год\n", l->battery);
    printf("Ціна: %d грн\n\n", l->price);
}
