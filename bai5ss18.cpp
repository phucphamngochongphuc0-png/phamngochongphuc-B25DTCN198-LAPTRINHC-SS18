#include <stdio.h>

void cap_nhat_phan_tu(int *arr, int vi_tri, int gia_tri_moi) {

    if (vi_tri < 0) {
        printf("Loi: Vi tri cap nhat khong hop le.\n");
        return;
    }

    *(arr + vi_tri) = gia_tri_moi;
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
   
    int diem_so[] = {80, 85, 90, 95, 100};
    int size = sizeof(diem_so) / sizeof(diem_so[0]);
    
    int vi_tri_can_doi = 2; 
    int gia_tri_moi = 99;

    printf("Mang goc (truoc khi cap nhat):\n");
    in_mang(diem_so, size);

    printf("- Vi tri cap nhat (chi so): %d\n", vi_tri_can_doi);
    printf("- Gia tri moi: %d\n", gia_tri_moi);

    cap_nhat_phan_tu(diem_so, vi_tri_can_doi, gia_tri_moi);

    printf("\nMang moi (sau khi cap nhat):\n");
  
    in_mang(diem_so, size);

    return 0;
}