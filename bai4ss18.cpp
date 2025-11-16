#include <stdio.h>

void in_mang(int *arr, int size) {
    printf("Cac phan tu trong mang la:\n");
  
    for (int i = 0; i < size; i++) {
      
        printf("Phan tu thu %d: %d\n", i, *(arr + i));
    }
}

int main() {
   
    int numbers[] = {10, 20, 30, 40, 50, 60};
    
    int size = sizeof(numbers) / sizeof(numbers[0]);

    printf("Mang da khai bao co %d phan tu.\n", size);

    in_mang(numbers, size);

    return 0;
}