#include <stdio.h>
#include<string.h>
void swap( int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;

}
void reverseAndCopy(char *source, char *destination) {
    int len = strlen(source);

    if (len == 0) {
        *destination = '\0';
        return;
    }
    char *p_in = source + len - 1;// p_in --> ky tu cuoi cung cua source
    char *p_out = destination;//p_out ---> ky tu dau tien cua destination

    // Chạy lùi p_in về đầu (cho đến khi p_in < source)
    // Chạy tiến p_out lên
    while (p_in >= source) {
        // Sao chép ký tự từ cuối chuỗi nguồn
        // sang đầu chuỗi đích
        *p_out = *p_in;

        // Di chuyển các con trỏ
        p_in--;    // lùi con trỏ nguồn
        p_out++;   // tiến con trỏ đích
    }
    *p_out = '\0';
}

int main() {
    char inputString[100];
    char reverseString[100];
    printf("Nhập vào một chuỗi: ");
    fgets(inputString, sizeof(inputString), stdin);
    inputString[strcspn(inputString, "\n")] = '\0';
    reverseAndCopy(inputString, reverseString);
    printf("------------------------------------\n");
    printf("Chuỗi gốc:      '%s'\n", inputString);
    printf("Chuỗi đảo ngược: '%s'\n", reverseString);

    return 0;
}