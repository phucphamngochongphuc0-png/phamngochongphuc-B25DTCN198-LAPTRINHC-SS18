#include <stdio.h>

void tinh_tong(int so_hang1, int so_hang2, int *p_ket_qua) {
    int tong = so_hang1 + so_hang2;
    *p_ket_qua = tong;
}

int main() {
    int a = 25;
    int b = 37;
    int ket_qua = 0; 

    printf("So hang thu nhat (a): %d\n", a);
    printf("So hang thu hai (b): %d\n", b);
    printf("Gia tri ban dau cua ket_qua: %d\n", ket_qua);

    tinh_tong(a, b, &ket_qua);

    printf("Tong cua %d va %d la: %d\n", a, b, ket_qua);

    return 0;
}