#include <stdio.h>
#include <limits.h>

int main() {
    

    int arr[5] = {12, 5, 8, 19, 3};
    int max = INT_MIN;
    int min = INT_MAX;

    for(int i = 1; i < 5; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
        if(arr[i] < min) {
            min = arr[i];
        }
    }

    printf("Phan tu lon nhat: %d\n", max);
    printf("Phan tu nho nhat: %d\n", min);

    return 0;
}