#include <stdio.h>

void printArray(int *arr, int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));  
    }
    printf("\n");
}

int main() {
    int a[5] = {1, 2, 3, 4, 5};   

    printf("Cac phan tu trong mang: ");
    printArray(a, 5);           
    
    return 0;
}
