#include <stdio.h>
void sum(int *a, int *b, int *result) {
    *result = *a + *b;   
}

int main() {
    int x = 7, y = 12;
    int ketqua = 0;

    printf("Gia tri ban dau: x = %d, y = %d\n", x, y);
    sum(&x, &y, &ketqua);
    printf("Tong hai so = %d\n", ketqua);

    return 0;
    
}

