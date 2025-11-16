#include <stdio.h>
int tim_kiem(int *arr, int gia_tri_tim, int size) {
    for (int i = 0; i < size; i++) {
        if (*(arr + i) == gia_tri_tim) {
            return i;
        }
    }
    return -1;
}
int main() {
    int numbers[] = {1, 2, 4, 5, 6, 7};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    int gia_tri_can_tim = 7; 
    
    printf("Mang da khai bao: [1, 2, 4, 5, 6, 7]\n");
    printf("Gia tri can tim: %d\n", gia_tri_can_tim);

    int ket_qua = tim_kiem(numbers, gia_tri_can_tim, size);

    if (ket_qua != -1) {
        printf("Vi tri (chi so) cua phan tu %d la: %d\n", gia_tri_can_tim, ket_qua);
    } else {
        printf("Khong tim thay phan tu %d trong mang.\n", gia_tri_can_tim);
    }

    return 0;
}