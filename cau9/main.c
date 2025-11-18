#include <stdio.h>
#include <string.h>
#define MAX_SIZE 100
void printArray(int arr[], int n) {
    printf("[ ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("]\n");
}
void addElement(int arr[], int *n, int newValue, int index) {
    if (*n >= MAX_SIZE) {
        printf("Loi: Mang da day, khong the them!\n");
        return;
    }
    if (index < 0 || index > *n) {
        printf("Loi: Vi tri them (%d) khong hop le.\n", index);
        printf("Vi tri phai nam trong khoang [0, %d].\n", *n);
        return;
    }
    for (int i = *n; i > index; i--) {
        arr[i] = arr[i - 1];
    }
    arr[index] = newValue;
    (*n)++;
}
int main(void) {
    int valueInsert = 99;
    int indexInsert = 2;
    int arr[MAX_SIZE] = {10, 20, 30, 40, 50};
    int size = sizeof(arr) / sizeof(arr[0]);
    printf("--- TRUOC KHI THEM ---\n");
    printf("So luong phan tu: %d\n", size);
    printf("Mang ban dau:    ");
    printArray(arr, size);
    printf("\n--- DANG THEM ---\n");
    printf("Goi ham themPhanTu(mang, &n, %d, %d)\n", valueInsert, indexInsert);
    addElement(arr,&size,valueInsert,indexInsert);
    printf("\n--- SAU KHI THEM ---\n");
    printf("So luong phan tu moi: %d\n", size);
    printf("Mang sau khi them:  ");
    printArray(arr, size);
}