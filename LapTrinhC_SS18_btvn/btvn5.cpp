#include <stdio.h>
void updateElement(int *arr, int newValue, int pos) {
    arr[pos] = newValue;   
}
void printArray(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int main() {
    int a[] = {5, 10, 15, 20, 25};
    int n = sizeof(a) / sizeof(a[0]);

    printf("Mang ban dau: ");
    printArray(a, n);

    int position = 2;
    int newValue = 99;

    updateElement(a, newValue, position);

    printf("Mang sau khi cap nhat: ");
    printArray(a, n);

    return 0;
    
    
}

