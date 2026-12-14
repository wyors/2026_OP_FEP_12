#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *source, *dest;
    char source_name[100];
    char dest_name[100];
    char buffer[1024];
    size_t bytes;
    
    printf("Введіть ім'я файлу-джерела (наприклад photo.jpg): ");
    scanf("%s", source_name);
    
    printf("Введіть ім'я файлу-копії (наприклад copy.jpg): ");
    scanf("%s", dest_name);
    
    source = fopen(source_name, "rb");
    if (source == NULL) {
        printf("Не вдалося відкрити файл-джерело!\n");
        return 1;
    }
    
    dest = fopen(dest_name, "wb");
    if (dest == NULL) {
        printf("Не вдалося створити файл-копію!\n");
        fclose(source);
        return 1;
    }
    
    while ((bytes = fread(buffer, 1, sizeof(buffer), source)) > 0) {
        fwrite(buffer, 1, bytes, dest);
    }
    
    fclose(source);
    fclose(dest);
    
    printf("Файл успішно скопійовано!\n");
    
    return 0;
}