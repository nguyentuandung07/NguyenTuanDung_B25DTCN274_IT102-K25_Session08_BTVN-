#include <stdio.h>

int main() {
    int rows, cols;

    printf("Nhap so hang cua mang: ");
    scanf("%d", &rows);
    printf("Nhap so cot cua mang: ");
    scanf("%d", &cols);

    int arr[rows][cols];

    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            printf("Nhap phan tu arr[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("Cac phan tu tren duong bien cua ma tran:\n");
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            if(i == 0 || i == rows - 1 || j == 0 || j == cols - 1) {
                printf("%d ", arr[i][j]);
            }
        }
    }
    printf("\n");

    return 0;
}