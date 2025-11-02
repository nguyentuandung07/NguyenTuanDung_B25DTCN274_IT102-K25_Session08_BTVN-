#include <stdio.h>
#define MAX_SIZE 100
void displayArray(int arr[], int size) {
    printf("Mang hien tai: [");
    for(int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if(i < size - 1) {
            printf(", ");
        }
    }
    printf("]\n");
}
void addElement(int arr[], int *size, int element, int position) {
    if(*size >= MAX_SIZE || position < 0 || position > *size) {
        printf("Khong the them phan tu.\n");
        return;
    }
    for(int i = *size; i > position; i--) {
        arr[i] = arr[i - 1];
    }
    arr[position] = element;
    (*size)++;
    printf("Da them phan tu %d vao vi tri %d.\n", element, position);
}
void deleteElement(int arr[], int *size, int position) {
    if(position < 0 || position >= *size) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    for(int i = position; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*size)--;
    printf("Da xoa phan tu o vi tri %d.\n", position);
}
void updateElement(int arr[], int size, int position, int newValue) {
    if(position < 0 || position >= size) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    arr[position] = newValue;
    printf("Da cap nhat phan tu o vi tri %d thanh %d.\n", position, newValue);
}
int searchElement(int arr[], int size, int element) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == element) {
            return i;
        }
    }
    return -1;
}
void bubbleSort(int arr[], int size) {
    for(int i = 0; i < size - 1; i++) {
        for(int j = 0; j < size - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("Mang da duoc sap xep.\n");
}
int main() {
    int arr[MAX_SIZE];
    int size = 0;
    int choice;

    do {
        printf("\n——————————————— Quan ly danh sach so nguyen ———————————————\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep mang (Bubble Sort)\n");
        printf("7. Thoat chuong trinh\n");
        printf("Chon chuc nang (1-7): ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: {
                int element, position;
                printf("Nhap gia tri can them: ");
                scanf("%d", &element);
                printf("Nhap vi tri can them (0 den %d): ", size);
                scanf("%d", &position);
                addElement(arr, &size, element, position);
                break;
            }
            case 2: {
                int position;
                printf("Nhap vi tri can xoa (0 den %d): ", size - 1);
                scanf("%d", &position);
                deleteElement(arr, &size, position);
                break;
            }
            case 3: {
                int position, newValue;
                printf("Nhap vi tri can cap nhat (0 den %d): ", size - 1);
                scanf("%d", &position);
                printf("Nhap gia tri moi: ");
                scanf("%d", &newValue);
                updateElement(arr, size, position, newValue);
                break;
            }
            case 4: {
                int element;
                printf("Nhap gia tri can tim kiem: ");
                scanf("%d", &element);
                int index = searchElement(arr, size, element);
                if(index != -1) {
                    printf("Phan tu %d duoc tim thay o vi tri %d.\n", element, index);
                } else {
                    printf("Khong tim thay phan tu %d trong mang.\n", element);
                }
                break;
            }
            case 5:
                displayArray(arr, size);
                break;
            case 6:
                bubbleSort(arr, size);
                break;
            case 7:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai.\n");
        }
    } while(choice != 7);
    return 0;
}