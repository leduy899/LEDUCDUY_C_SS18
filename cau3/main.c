#include <stdio.h>
void calculateSum(int a, int b, int *sumPtr) {
    int sum = a + b;
    *sumPtr = sum;
}
int main(void) {
    int number1 = 5;
    int number2 = 10;
    int result;
    calculateSum(number1, number2, &result);
    printf("First number is : %d \n",number1);
    printf("Second number is : %d \n",number2);
    printf("Sum is : %d \n",result);
}