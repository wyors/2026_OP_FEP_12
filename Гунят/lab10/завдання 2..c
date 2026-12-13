#include <stdio.h>             
#include <stdlib.h>             

int* toPoint(int x, int y) {   
    int *p = (int*)malloc(2 * sizeof(int)); 
    p[0] = x;                   
    p[1] = y;                  
    return p;                 
}

int main() {                   
    int *pt = toPoint(7, 77);  
    printf("x = %d, y = %d\n", pt[0], pt[1]); 
    free(pt);             
    return 0;                
}