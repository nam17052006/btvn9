#include <stdio.h>

int main(void) {
    int arr[5]={1,2,3,4,5};
    int averagevalue;
    int sum=0;
    for (int i=0;i<5;i++) {
        sum+=arr[i];
    }
    averagevalue=sum/5;
    printf("Gia tri trung binh la: %d",averagevalue);
    return 0;
}