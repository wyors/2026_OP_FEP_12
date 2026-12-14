#include <stdio.h>
#include <string.h>

#define MAX_LAPTOPS 10

struct Laptop {
    char brand[30];
    float screen;
    char resolution[20];
    char cpu[40];
    int ram;
    char storage_type[20];
    int storage_size;
    char gpu[40];
    int battery;
    float price;
};

int main(void) {
    
    struct Laptop laptops[7] = {
        {"Lenovo", 15.6, "1920x1080", "Intel i5-1235U", 16, "SSD", 512, "Intel Iris Xe", 57, 18500},
        {"ASUS", 14.0, "1920x1200", "AMD Ryzen 5 7530U", 16, "SSD", 512, "AMD Radeon", 50, 21000},
        {"HP", 15.6, "1920x1080", "Intel i7-1255U", 16, "SSD", 1000, "Intel Iris Xe", 41, 24500},
        {"Acer", 15.6, "1920x1080", "AMD Ryzen 7 7730U", 16, "SSD", 512, "AMD Radeon", 50, 22000},
        {"Dell", 14.0, "1920x1080", "Intel i5-1335U", 8, "SSD", 256, "Intel Iris Xe", 54, 17500},
        {"Apple", 13.6, "2560x1664", "Apple M2", 8, "SSD", 256, "Apple GPU", 52, 38000},
        {"MSI", 15.6, "1920x1080", "Intel i7-13620H", 16, "SSD", 1000, "RTX 4060", 90, 42000}
    };
    
    int i, choice;
    
    printf("=== Таблиця ноутбуків ===\n\n");
    printf("%-3s %-8s %-6s %-12s %-18s %-4s %-6s %-6s %-12s %-5s %-8s\n",
           "№  ", "Бренд   ", "Екран ", "Роздільність ", "Процесор         ", "RAM", "Диск ", "Тип   ", "Відеокарта     ", "Бат. ", "Ціна");
    printf("--------------------------------------------------------------------------------------------------\n");
    
    for (i = 0; i < 7; i++) {
        printf("%-3d %-8s %-6.1f %-12s %-18s %-4d %-6d %-6s %-14s %-5d %-8.0f\n",
               i + 1,
               laptops[i].brand,
               laptops[i].screen,
               laptops[i].resolution,
               laptops[i].cpu,
               laptops[i].ram,
               laptops[i].storage_size,
               laptops[i].storage_type,
               laptops[i].gpu,
               laptops[i].battery,
               laptops[i].price);
    }
    
    printf("\nВведіть номер ноутбука (1-7): ");
    scanf("%d", &choice);
    
    if (choice < 1 || choice > 7) {
        printf("Невірний номер!\n");
        return 1;
    }
    
    struct Laptop selected = laptops[choice - 1];
    
    printf("\nХарактеристики обраного ноутбука\n");
    printf("Виробник:              %s\n", selected.brand);
    printf("Розмір дисплея:        %.1f дюймів\n", selected.screen);
    printf("Роздільна здатність:   %s\n", selected.resolution);
    printf("Процесор:              %s\n", selected.cpu);
    printf("Оперативна пам'ять:    %d ГБ\n", selected.ram);
    printf("Тип накопичувача:      %s\n", selected.storage_type);
    printf("Обсяг диска:           %d ГБ\n", selected.storage_size);
    printf("Відеокарта:            %s\n", selected.gpu);
    printf("Ємність акумулятора:   %d Вт·год\n", selected.battery);
    printf("Ціна:                  %.0f грн\n", selected.price);
    
    return 0;
}