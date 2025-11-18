#include <stdio.h>

void swap ( int *a, int *b ) {
    int temp = *a;
    *a = *b;
    *b = temp;

}
int main(void) {
    int number1,number2;
    printf("Enter number 1:");
    scanf("%d",&number1);
    printf("Enter number 2:");
    scanf("%d",&number2);
    printf("Number 1 is: %d and number 2 is: %d\n",number1,number2);
    swap(&number1,&number2);
    printf("Number 1 is: %d and Number 2 is: %d",number1,number2);
    return 0;
}