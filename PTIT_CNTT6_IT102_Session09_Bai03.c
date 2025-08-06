#include <stdio.h>

int main() {
    int x;
    printf("Nhap vao mot so nguyen duong: ");
    scanf("%d", &x);
    int arr[x][x];
    printf("Nhap cac phan tu cho ma tran %dx%d:\n", x, x);
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < x; j++) {
            printf("arr[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    printf("Ma tran vua nhap la:\n");
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < x; j++) {
            printf("%2d", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}
