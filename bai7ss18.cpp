#include <stdio.h>
#include <stdlib.h> 
void swap(int *pa, int *pb) {
    int temp = *pa;
    *pa = *pb;
    *pb = temp;
}
void sap_xep(int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (*(arr + j) > *(arr + j + 1)) {
                swap(arr + j, arr + j + 1);
            }
        }
    }
}
void in_mang(int *arr, int size) {
    printf("[");
    for (int i = 0; i < size; i++) {
        printf("%d", *(arr + i));
        if (i < size - 1) {
            printf(", ");
        }
    }
    printf("]\n");
}
int main() {
    int data[] = {64, 34, 25, 12, 22, 11, 90};
    int size = sizeof(data) / sizeof(data[0]);

    printf("Mang goc (chua sap xep):\n");
    in_mang(data, size);

    sap_xep(data, size);

    printf("\nMang sau khi sap xep (tang dan):\n");
    in_mang(data, size);

    return 0;
}