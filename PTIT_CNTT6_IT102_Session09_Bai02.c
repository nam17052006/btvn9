#include <stdio.h>

int main() {
    int arr[] = {1,2,3,4,5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int x, flag = 0;
    printf("Nhap vao mot phan tu can tim: ");
    scanf("%d", &x);
    for (int i = 0; i < size; i++) {
        if (arr[i] == x) {
            printf("Vi tri phan tu trong mang la %d\n", i);
            flag = 1;
            break;
        }
    }
    if (!flag) {
        printf("Phan tu khong ton tai trong mang.\n");
    }
    return 0;
}
