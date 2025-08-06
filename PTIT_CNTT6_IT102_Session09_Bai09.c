#include <stdio.h>

int main() {
    int arr[] = {3, 5, 2, 3, 8, 3, 5, 2, 2, 2};
    int size = sizeof(arr) / sizeof(arr[0]);
    int maxCount = 0;
    int mostOften;
    for (int i = 0; i < size; i++) {
        int count = 1;
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mostOften = arr[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostOften);
    return 0;
}
