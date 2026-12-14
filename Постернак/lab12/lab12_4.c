#include <stdio.h>
#include <string.h>

void copy_file(const char *src_name, const char *dst_name);

int main(void){
    copy_file("photo.jpg", "copy_photo.jpg");
    copy_file("test.pdf", "copy_test.pdf");

    return 0;
}

void copy_file(const char *src_name, const char *dst_name){
    FILE *src, *dst;
    unsigned char buffer[4096];
    size_t bytes_read;

    src = fopen(src_name, "rb");
    if(src == NULL){
        printf("Помилка 101, файл %s не відкрито!\n", src_name);
        return;
    }

    dst = fopen(dst_name, "wb");
    if(dst == NULL){
        printf("Помилка 102, файл %s не створено!\n", dst_name);
        fclose(src);
        return;
    }

    while((bytes_read = fread(buffer, 1, sizeof(buffer), src)) > 0){
        fwrite(buffer, 1, bytes_read, dst);
    }

    fclose(src);
    fclose(dst);
    printf("Файл %s успішно скопійовано у %s\n", src_name, dst_name);

}