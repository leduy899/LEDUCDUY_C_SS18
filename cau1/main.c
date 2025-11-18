#include <stdio.h>


int main(void) {
    int number = 24;
    int *haha = &number;//chi dia chi thoi
    printf("%d\n", *haha);//value-->24
    printf("%d\n", &number);//dia chi--->1298412894721
    printf("%d\n",number);//value----->24
    printf("%d\n", haha);//dia chi---->1298412894721
}
//Cu phap
// int ngaySinh = 24;
//*Ptr = &ngaySinh;//
// Khi mà mình muốn in ra cái giá trị của con trỏ trỏ tới