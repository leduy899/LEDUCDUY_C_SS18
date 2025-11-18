#include <stdio.h>

void searchElement(int *array, int size, int *value) {
    int found = 0;
    for ( int i = 0; i <  size ; i++) {
        if ( *(array + i ) == *value ) {
            found = 1;
            printf("Element is first found at Array[%d]\n",i);
            break;
        }
    }
    if (!found) {
        printf("Not found!\n");
    }
}

void printArray(int *array,int size) {
    for (int i = 0 ; i < size ; i++) {
        printf("%d\t",*(array + i ));
    }
    printf("\n");
}
int main(void) {
    int array[5] = {4,7,2,6,5};
    int size = sizeof(array) / sizeof(array[0]);
    int value;
    printf("Mang ban dau la:\n");
    printArray(&array,size);
    printf("\n");
    printf("Enter value search:");
    scanf("%d",&value);
    searchElement(array,size,&value);
    printf("\n");
}