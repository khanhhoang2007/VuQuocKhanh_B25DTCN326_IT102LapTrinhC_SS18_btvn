#include <stdio.h>
void insertElement(int *arr, int *n, int value, int pos) {
    for (int *p = arr + *n - 1; p >= arr + pos; p--) {
        *(p + 1) = *p;
    }
    *(arr + pos) = value; 
    (*n)++;             
}
void printArray(int *arr, int n) {
    for (int *p = arr; p < arr + n; p++) {
        printf("%d ", *p);
    }
    printf("\n");
}
int main() {
    int arr[100] = {1, 2, 3, 5, 6};
    int n = 5;

    printf("Mang ban dau: ");
    printArray(arr, n);

    int value = 4;  
    int pos = 3;    
    insertElement(arr, &n, value, pos);

    printf("Mang sau khi them phan tu: ");
    printArray(arr, n);

    return 0;
    
    
}

