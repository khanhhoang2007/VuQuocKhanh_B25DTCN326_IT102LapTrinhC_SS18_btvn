#include <stdio.h>
void sortArray(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + j) < *(arr + i)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

void printArray(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int a[] = {5, 1, 9, 3, 7};
    int n = sizeof(a) / sizeof(a[0]);

    printf("Mang ban dau: ");
    printArray(a, n);

    sortArray(a, n);

    printf("Mang sau khi sap xep: ");
    printArray(a, n);

    return 0;
    
    
}

