#include <stdio.h>


void updateElement(int *array, int size, int *value, int *index ) {
    if ( *index >= 0 && *index < size ) {
        *(array + *index) = *value;
        printf("Is already update new value %d at index %d\n",*value,*index);
    }else {
        printf("Error, index out of bounds\n");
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
    int value, index;
    printf("Mang ban dau la:\n");
    printArray(&array,size);
    printf("\n");
    printf("Insert new value :");
    scanf("%d",&value);
    printf("Insert index :");
    scanf("%d",&index);
    updateElement(array,size,&value,&index);
    printf("Array after update is : \n");
    printArray(array,size);
    printf("\n");
}