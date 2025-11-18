#include <stdio.h>
#include <stdlib.h>

void addElement(int *array[], int *length) {
    int index, value;
    do {
         printf("Enter index you want to add:");
        scanf("%d",&index);

    }while( index < 0 || index >= *length );
    printf("Enter value you want to add:");
    scanf("%d",&value);
    for ( int i = *length ; i >= index ; i-- ) {
        array[i] = array[i-1];
    }
    array[index]= value;
    *length++;
    printf("Them phan tu thanh cong\n");
}
void deleteElement(int *array[], int *length) {
    int index, value;
    do {
        printf("Enter index you want to delete:");
        scanf("%d",&index);

    }while( index < 0 || index >= *length );
    for (int i = index ; i < *length ; i++ ) {
        array[i] = array[i + 1];

    }
    *length--;
    printf("Da xoa phan tu thanh cong\n");
}
void updateElement(int *array[], int length) {
    int index, value;
    do {
        printf("Enter index you want to add:");
        scanf("%d",&index);

    }while( index < 0 || index >= length );
    printf("Nhap vao value:");
    scanf("%d",&value);
    array[index] = value;
}
void printArray(int *array[], int length) {
    printf("Mang:");
    for ( int i = 0; i < length; i++ ) {
        printf("[%d]",array[i]);
    }
    printf("\n");
}

int main(void) {
    int choice;
    int array[100] = {4,8,6,9,1,12,17};
    int n;
    int currentIndex = 0;

    do {
        printf("---------QUẢN LÝ DANH SÁCH SỐ NGUYÊN---------\n");
        printf("1.Thêm phần tử vào vị trí bất kỳ\n");
        printf("2.Xoá phần tử ở vị trí bất kỳ\n");
        printf("3.Cập nhật giá trị tại vị trí bất kỳ\n");
        printf("4.Hiển thị chương trình\n");
        printf("5.Thoát chương trình!\n");
        printf("Nhập vào lựa chọn của bạn!\n");
        switch (choice) {
            case 1:
                addElement(array, &n);
                break;
            case 2:
                deleteElement(array, &n);
                break;
            case 3:
                updateElement(array,n);
                break;
            case 4:
                printArray(array, n);
                break;
            case 5:
                exit(0);
                break;
            default:
                printf("Error.Please make a right choice\n");
        }
    }while ( choice != 5);
}