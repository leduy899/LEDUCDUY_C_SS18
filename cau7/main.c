#include <stdio.h>
void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}
void sortArray(int arr[], int *n) {
    int i, j;
    int swapped;
    for (i = 0; i < *n - 1; i++) {
        swapped = 0;
        for ( j = 0 ; j < *n-i-1; j++) {
            if (arr[j]> arr[j+1]) {
                swap(&arr[j],&arr[j+1]);
                swapped = 1;
            }
        }
        if (swapped = 0) {
            break;
        }
    }
}
void printArray(int arr[], int size) {
    printf("[ ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("]\n");
}
int main(void) {
    int myArray[] = {64, 34, 25, 12, 22, 11, 90};
    int size = sizeof(myArray) / sizeof(myArray[0]);
    printf("Original array: \n");
    printArray(myArray, size);
    sortArray(myArray, &size);
    printf("\nSorted array: \n");
    printArray(myArray, size);
}