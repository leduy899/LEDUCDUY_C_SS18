#include <stdio.h>

void printArray(int *ptrArray, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d", *(ptrArray + i));
    }
    printf("\n");
}
int main(void) {
    int array[5]={4,8,6,9,0};
    int size = sizeof(array)/sizeof(array[0]);
    printArray(array, size);
}