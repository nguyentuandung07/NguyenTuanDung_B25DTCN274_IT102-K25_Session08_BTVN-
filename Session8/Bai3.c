#include <stdio.h>

int main() {
    int arr[5] = {3, 7, 2, 9, 4};
    int foundEven = 0;

    printf("Cac so chan trong mang la: ");
    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            foundEven = 1;
        }
    }

    if (!foundEven) {
        printf("Mang khong chua so chan.");
    }

    return 0;
}