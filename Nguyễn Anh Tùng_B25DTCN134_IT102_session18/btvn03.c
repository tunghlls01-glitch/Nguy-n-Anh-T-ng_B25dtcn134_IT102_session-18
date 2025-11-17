#include <stdio.h>

void tinh_tong(int *a, int *b, int *result_ptr) {
    int so_a = *a;
    int so_b = *b;
    int tong = so_a + so_b;
    *result_ptr = tong; 
}

int main() {
    int a = 15;
    int b = 27;
    int sum = 0; 
    tinh_tong(&a, &b, &sum);

    printf("Tong cua %d và %d la: %d\n", a, b, sum);

    return 0;
}
