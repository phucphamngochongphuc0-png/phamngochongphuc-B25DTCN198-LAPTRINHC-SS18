#include <stdio.h>

int main() {
    int so_nguyen = 105;
    float so_thuc = 3.14159;

    int *p_so_nguyen; 
    float *p_so_thuc;
    p_so_nguyen = &so_nguyen;
    p_so_thuc = &so_thuc;

    printf("Gia tri cua bien so_nguyen la: %d\n", so_nguyen); 
    printf("Dia chi cua bien so_nguyen la: %p\n", &so_nguyen); 

    printf("Dia chi con tro p_so_nguyen dang giu: %p\n", p_so_nguyen); 
    printf("Gia tri tai dia chi p_so_nguyen tro toi: %d\n", *p_so_nguyen); 

    printf("Gia tri cua bien so_thuc la: %f\n", so_thuc); 
    printf("Dia chi cua bien so_thuc la: %p\n", &so_thuc); 

    printf("Dia chi con tro p_so_thuc dang giu: %p\n", p_so_thuc); 
    printf("Gia tri tai dia chi p_so_thuc tro toi: %f\n", *p_so_thuc); 

    return 0;
}