#include <stdio.h>
#include <string.h>
int main() {
    char inputString[100], reverseString[100];
    char *pStart, *pEnd;

    printf("Nhap vao mot chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
    size_t len = strlen(inputString);
    if (inputString[len - 1] == '\n') {
        inputString[len - 1] = '\0';
        len--;
    }
    pStart = inputString;
    pEnd = reverseString + len - 1;

    for (size_t i = 0; i < len; i++) {
        *pEnd-- = *pStart++;
    }
    reverseString[len] = '\0'; 
    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi sau khi dao nguoc: %s\n", reverseString);

    return 0;
}

