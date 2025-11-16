#include <stdio.h>

void swap(int *pa, int *pb) {
    int temp; 
    temp = *pa;
    *pa = *pb;
    *pb = temp;
}

int main() {

    int a = 5;
    int b = 10;

    printf("Gia tri cua a: %d\n", a);
    printf("Gia tri cua b: %d\n", b);

    swap(&a, &b);

    printf("Sau khi goi ham swap\n");
    printf("Gia tri cua a: %d\n", a);
    printf("Gia tri cua b: %d\n", b);

    return 0;
}