#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 4, 5}; // Khai báo và gán giá trị cho mảng
    int length = sizeof(arr) / sizeof(arr[0]); // Tính độ dài của mảng

    printf("Cac phan tu trong mang:\n");
    for (int i = 0; i < length; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nDo dai cua mang: %d\n", length);

    return 0;
}