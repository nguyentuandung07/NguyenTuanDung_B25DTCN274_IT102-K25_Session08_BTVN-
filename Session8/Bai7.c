#include <stdio.h>

int main() {
    int n;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    for(int i = 0; i < n; i++) {
        int num;
        while(1) {
            printf("Nhap phan tu thu %d (phai la so le): ", i + 1);
            scanf("%d", &num);
            if(num % 2 != 0) {
                arr[i] = num;
                break;
            } else {
                printf("Phan tu khong hop le. Vui long nhap lai.\n");
            }
        }
    }

    printf("Mang da nhap: [");
    for(int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if(i < n - 1) {
            printf(", ");
        }
    }
    printf("]\n");

    return 0;
}