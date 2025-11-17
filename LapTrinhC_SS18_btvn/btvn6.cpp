#include <stdio.h>
int findValue(int *arr, int n, int x) {
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x)  
            return i;   
    }
    return -1;
}

int main() {
    int a[] = {1, 2, 4, 5, 6, 7};
    int n = sizeof(a) / sizeof(a[0]);

    int x = 5;

    int pos = findValue(a, n, x);

    if (pos != -1)
        printf("Phan tu %d duoc tim thay o vi tri: %d\n", x, pos);
    else
        printf("Khong tim thay phan tu %d trong mang.\n", x);

    return 0;
    
    
}

