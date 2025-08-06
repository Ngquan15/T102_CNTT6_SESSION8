#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        int value;
        do {
            printf("Nhap phan tu thu %d (so le): ", i + 1);
            scanf("%d", &value);
            if (value % 2 == 0) {
                printf("Phan tu phai la so le. Vui long nhap lai.\n");
            }
        } while (value % 2 == 0);
        arr[i] = value;
    }

    printf("Mang cac so le da nhap:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}