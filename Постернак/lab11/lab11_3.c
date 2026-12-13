#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct available_laptop{
    char producer[30];
    float size_display;
    char resolution[30];
    char core[40];
    int RAM;
    char memory[30];
    int value_memory;
    char GPU[60];
    float battery;
    float price;
}  laptop[7];

int main(void){
    
    struct available_laptop laptop[7] = {
        {"ASUS",   16.0, "1920x1200", "AMD Ryzen 7 7445HS",   16, "NVMe SSD", 512,  "Дискретна (RTX 4050)", 56.0, 42999},
        {"Lenovo", 15.6, "1920x1080", "Intel Core i5-12450H", 16, "SSD",      512,  "Інтегрована (UHD)",    47.0, 24999},
        {"Apple",  13.6, "2560x1664", "Apple M2",              8, "SSD",      256,  "Інтегрована (8-core)", 52.6, 44999},
        {"Acer",   15.6, "1920x1080", "AMD Ryzen 5 7535HS",   16, "NVMe SSD", 1024, "Дискретна (RTX 3050)", 57.0, 33499},
        {"HP",     14.0, "1920x1080", "Intel Core i7-1355U",  16, "SSD",      512,  "Інтегрована (Iris Xe)",41.0, 31999},
        {"Dell",   15.6, "1920x1080", "Intel Core i3-1215U",   8, "SSD",      256,  "Інтегрована (UHD)",    41.0, 18999},
        {"MSI",    17.3, "2560x1440", "Intel Core i7-13700H", 32, "NVMe SSD", 1024, "Дискретна (RTX 4060)", 90.0, 58999}
    };

    printf("///Доступні ноутбуки///\n");
    int a = 1;
    for(int i = 0; i < 7; i++){
        printf("%d) %s | %f | %s | %s | %d | %s | %d | %s | %f | %f\n", a, laptop[i].producer, laptop[i].size_display, laptop[i].resolution, laptop[i].core, laptop[i].RAM,
        laptop[i].memory, laptop[i].value_memory, laptop[i].GPU, laptop[i].battery, laptop[i].price);
        a++;
    }

    int choosen_number;
    printf("Введіть номер обраного ноутбука: ");
    scanf("%d", &choosen_number);
    switch(choosen_number){
        case 1:  printf("%d) %s | %f | %s | %s | %d | %s | %d | %s | %f | %f\n", choosen_number, laptop[0].producer, 
        laptop[0].size_display, laptop[0].resolution, laptop[0].core, laptop[0].RAM,
        laptop[0].memory, laptop[0].value_memory, laptop[0].GPU, laptop[0].battery, laptop[0].price);
        break;

        case 2:  printf("%d) %s | %f | %s | %s | %d | %s | %d | %s | %f | %f\n", choosen_number, laptop[1].producer, 
        laptop[1].size_display, laptop[1].resolution, laptop[1].core, laptop[1].RAM,
        laptop[1].memory, laptop[1].value_memory, laptop[1].GPU, laptop[1].battery, laptop[1].price);
        break;

        case 3:  printf("%d) %s | %f | %s | %s | %d | %s | %d | %s | %f | %f\n", choosen_number, laptop[2].producer, 
        laptop[2].size_display, laptop[2].resolution, laptop[2].core, laptop[2].RAM,
        laptop[2].memory, laptop[2].value_memory, laptop[2].GPU, laptop[2].battery, laptop[2].price);
        break;

        case 4:  printf("%d) %s | %f | %s | %s | %d | %s | %d | %s | %f | %f\n", choosen_number, laptop[3].producer, 
        laptop[3].size_display, laptop[3].resolution, laptop[3].core, laptop[3].RAM,
        laptop[3].memory, laptop[3].value_memory, laptop[3].GPU, laptop[3].battery, laptop[3].price);
        break;

        case 5:  printf("%d) %s | %f | %s | %s | %d | %s | %d | %s | %f | %f\n", choosen_number, laptop[4].producer, 
        laptop[4].size_display, laptop[4].resolution, laptop[4].core, laptop[4].RAM,
        laptop[4].memory, laptop[4].value_memory, laptop[4].GPU, laptop[4].battery, laptop[4].price);
        break;

        case 6:  printf("%d) %s | %f | %s | %s | %d | %s | %d | %s | %f | %f\n", choosen_number, laptop[5].producer, 
        laptop[5].size_display, laptop[5].resolution, laptop[5].core, laptop[5].RAM,
        laptop[5].memory, laptop[5].value_memory, laptop[5].GPU, laptop[5].battery, laptop[5].price);
        break;

        case 7:  printf("%d) %s | %f | %s | %s | %d | %s | %d | %s | %f | %f\n", choosen_number, laptop[6].producer, 
        laptop[6].size_display, laptop[6].resolution, laptop[6].core, laptop[6].RAM,
        laptop[6].memory, laptop[6].value_memory, laptop[6].GPU, laptop[6].battery, laptop[6].price);
        break;
        default:
        printf("Введіть номер від 1 до 7!");
    }

    return 0;
}