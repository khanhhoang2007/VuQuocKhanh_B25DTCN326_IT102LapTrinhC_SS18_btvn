#include <stdio.h>
void printArray(int *arr, int n) {
    int *p = arr;
    for (int i = 0; i < n; i++) {
        printf("%d ", *(p + i));
    }
    printf("\n");
}

int main() {
    int a[] = {3, 7, 1, 9, 4};
    int n = sizeof(a) / sizeof(a[0]);

    printf("Cac phan tu trong mang: ");
    printArray(a, n);

    return 0;
    
    
}

