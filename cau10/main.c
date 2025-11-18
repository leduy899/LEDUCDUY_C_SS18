#include <stdio.h>
#define MAX_SIZE 100

void inMang(int arr[], int n) {
    printf("[ ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("]\n");
}
void xoaPhanTu(int arr[], int *n, int viTri) {
    if (*n <= 0) {
        printf("Loi: Mang da rong, khong a xoa!\n");
        return;
    }
    if (viTri < 0 || viTri >= *n) {
        printf("Loi: Vi tri xoa (%d) khong hop le.\n", viTri);
        printf("Vi tri phai nam trong khoang [0, %d].\n", *n - 1);
        return;
    }
    for (int i = viTri; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}

int main() {
    int mang[MAX_SIZE] = {10, 20, 30, 40, 50, 60};
    int n = 6;
    int viTriCanXoa = 2;
    printf("--- TRUOC KHI XOA ---\n");
    printf("So luong phan tu: %d\n", n);
    printf("Mang ban dau:    ");
    inMang(mang, n);

    printf("\n--- DANG XOA ---\n");
    printf("Goi ham xoaPhanTu(mang, &n, %d)\n", viTriCanXoa);
    xoaPhanTu(mang, &n, viTriCanXoa);

    printf("\n--- SAU KHI XOA ---\n");
    printf("So luong phan tu moi: %d\n", n);
    printf("Mang sau khi xoa:  ");
    inMang(mang, n);

    xoaPhanTu(mang, &n, 0);
    printf("\nXoa phan tu dau tien (vi tri 0):\n");
    inMang(mang, n);

    return 0;
}