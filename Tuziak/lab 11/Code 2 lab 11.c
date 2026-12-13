#include <stdio.h>

#define COUNT 7

typedef struct {
    char brand[20];
    float display_size;
    char resolution[15];
    char cpu[20];
    int ram_gb;
    char storage_type[10];
    int storage_gb;
    char gpu[20];
    int battery_wh;
    float price;
} Laptop;

void print_laptop(Laptop l) {
    printf("Виробник: %s\n", l.brand);
    printf("Дисплей: %.1f\" (%s)\n", l.display_size, l.resolution);
    printf("Процесор: %s\n", l.cpu);
    printf("ОЗП: %d ГБ\n", l.ram_gb);
    printf("Накопичувач: %s, %d ГБ\n", l.storage_type, l.storage_gb);
    printf("Відеокарта: %s\n", l.gpu);
    printf("Акумулятор: %d Вт*год\n", l.battery_wh);
    printf("Ціна: %.2f\n", l.price);
}

int main(void) {
    Laptop laptops[COUNT] = {
        {"ASUS",   15.6f, "1920x1080", "Ryzen 5",  16, "SSD", 512,  "RTX 3050", 56, 899.99f},
        {"Lenovo", 14.0f, "1920x1200", "Core i5",  16, "SSD", 512,  "Iris Xe",  57, 749.00f},
        {"HP",     15.6f, "1920x1080", "Core i7",  16, "SSD", 1024, "RTX 4060", 70, 1199.50f},
        {"Apple",  13.6f, "2560x1664", "M2",        8, "SSD", 256,  "Apple GPU",52, 999.00f},
        {"Acer",   16.0f, "1920x1200", "Ryzen 7",  32, "SSD", 1024, "RTX 4070", 90, 1499.00f},
        {"Dell",   15.6f, "1920x1080", "Core i5",   8, "SSD", 512,  "UHD",      54, 650.00f},
        {"MSI",    17.3f, "2560x1440", "Core i7",  32, "SSD", 1024, "RTX 4060", 80, 1550.00f}
    };

    printf("№  | Виробник | Дисплей | Процесор   | ОЗП   | Диск     | Ціна\n");
    printf("--------------------------------------------------------------------\n");
    for (int i = 0; i < COUNT; i++) {
        printf("%-2d | %-8s | %5.1f\"  | %-10s | %2d ГБ | %4d ГБ  | %.2f\n",
               i + 1, laptops[i].brand, laptops[i].display_size,
               laptops[i].cpu, laptops[i].ram_gb,
               laptops[i].storage_gb, laptops[i].price);
    }

    int choice;
    printf("\nОберіть номер ноутбука (1-%d): ", COUNT);
    if (scanf("%d", &choice) == 1 && choice >= 1 && choice <= COUNT) {
        printf("\n--- Параметри обраного ноутбука ---\n");
        print_laptop(laptops[choice - 1]);
    } else {
        printf("Невірний номер.\n");
    }

    return 0;
}