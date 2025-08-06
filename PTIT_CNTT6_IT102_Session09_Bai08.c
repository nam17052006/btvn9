#include <stdio.h>

int main() {
    int arr[3][3] = {{1, 2, 3},{4, 5, 6},{7, 8, 9}};

    int size = sizeof(arr) / sizeof(arr[0]);
    int sum = 0;

    printf("Cac phan tu tren duong cheo phu la: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i][size - 1 - i]);
        sum += arr[i][size - 1 - i];
    }

    printf("\nTong cac phan tu tren duong cheo phu la: %d\n", sum);

    return 0;
}
