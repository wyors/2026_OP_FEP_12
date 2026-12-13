#include <stdio.h>
#include <stdlib.h>

#define BUF_SIZE 4096

int copy_binary_file(const char *src_path, const char *dst_path) {
    FILE *src = fopen(src_path, "rb");
    if (src == NULL) {
        printf("Cannot open source file: %s\n", src_path);
        return -1;
    }

    FILE *dst = fopen(dst_path, "wb");
    if (dst == NULL) {
        printf("Cannot open destination file: %s\n", dst_path);
        fclose(src);
        return -1;
    }

    unsigned char buffer[BUF_SIZE];
    size_t bytes_read;

    while ((bytes_read = fread(buffer, 1, sizeof(buffer), src)) > 0) {
        size_t bytes_written = fwrite(buffer, 1, bytes_read, dst);
        if (bytes_written != bytes_read) {
            printf("Write error while copying %s\n", src_path);
            fclose(src);
            fclose(dst);
            return -1;
        }
    }

    if (ferror(src)) {
        printf("Read error while copying %s\n", src_path);
        fclose(src);
        fclose(dst);
        return -1;
    }

    fclose(src);
    fclose(dst);
    printf("Copied %s -> %s successfully.\n", src_path, dst_path);
    return 0;
}

int main(void) {
    copy_binary_file("document.pdf", "document_copy.pdf");
    copy_binary_file("image.jpg", "image_copy.jpg");
    return 0;
}