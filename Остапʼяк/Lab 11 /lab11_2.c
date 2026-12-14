#include <stdio.h>

#define LAPTOP_COUNT 7

struct Laptop {
    char brand[20];        
    float screenSize;      
    char resolution[15];   
    char cpu[20];          
    int ram;               
    char storageType[10];  
    int storageCap;        
    char gpu[20];          
    int battery;           
    float price;         

void showLaptopDetails(struct Laptop *ptr, int num) {
    printf("\n=== Detalni kharakterystyky noutbuka #%d ===\n", num);
    printf("Vyrobnyk:              %s\n", ptr->brand);
    printf("Rozmir dyspleya:       %.1f\"\n", ptr->screenSize);
    printf("Rozdilna zdatnist:     %s\n", ptr->resolution);
    printf("Typ protsesora:        %s\n", ptr->cpu);
    printf("Operatyvna pam'yat:    %d GB\n", ptr->ram);
    printf("Typ nakopychuvacha:    %s\n", ptr->storageType);
    printf("Obsyag dyska:          %d GB\n", ptr->storageCap);
    printf("Typ videokarty:        %s\n", ptr->gpu);
    printf("Yemnist akumulyatora:  %d Wh\n", ptr->battery);
    printf("Tsina:                 %.2f $\n", ptr->price);
    printf("===========================================\n");
}

int main(void) {
    struct Laptop shop[LAPTOP_COUNT] = {
        {"Apple",  13.6, "2560x1664", "Apple M3",     16, "SSD", 512,  "Integrated", 53, 1299.00},
        {"ASUS",   15.6, "1920x1080", "Ryzen 7",      16, "SSD", 1024, "RTX 4060",   90, 1150.00},
        {"Lenovo", 14.0, "1920x1200", "Core i5",      16, "SSD", 512,  "Iris Xe",    57, 820.00},
        {"Dell",   15.6, "1920x1080", "Core i7",      32, "SSD", 1024, "RTX 4050",   86, 1340.00},
        {"Acer",   17.3, "2560x1440", "Core i9",      32, "SSD", 2048, "RTX 4070",   90, 1890.00},
        {"HP",     15.6, "1920x1080", "Ryzen 5",       8, "SSD", 256,  "Radeon",     41, 560.00},
        {"MSI",    16.0, "2560x1600", "Core Ultra 7", 16, "SSD", 1024, "RTX 4060",   99, 1450.00}
    };

    int choice;

    printf("Kataloh noutbukiv:\n");
    printf("---------------------------------------------------------------------------------------------------------------------\n");
    printf("| # | Vyrobnyk | Ekran | Rozdilnist | Protsesor    | RAM | Dysk | Obsyag | Videokarta | Batareya | Tsina ($)  |\n");
    printf("---------------------------------------------------------------------------------------------------------------------\n");

    for (int i = 0; i < LAPTOP_COUNT; i++) {
        printf("| %d | %-8s | %-5.1f | %-10s | %-12s | %-3d | %-4s | %-6d | %-10s | %-8d | %-10.2f |\n",
               i + 1,
               shop[i].brand,
               shop[i].screenSize,
               shop[i].resolution,
               shop[i].cpu,
               shop[i].ram,
               shop[i].storageType,
               shop[i].storageCap,
               shop[i].gpu,
               shop[i].battery,
               shop[i].price);
    }
    printf("---------------------------------------------------------------------------------------------------------------------\n");

    printf("\nVvedit nomer noutbuka dlya pereglyadu parametriv (1-%d): ", LAPTOP_COUNT);
    scanf("%d", &choice);

    if (choice >= 1 && choice <= LAPTOP_COUNT) {
        showLaptopDetails(&shop[choice - 1], choice);
    } else {
        printf("Pomylka: noutbuka z takym nomerom nemaye v spysku.\n");
    }

    return 0;
}