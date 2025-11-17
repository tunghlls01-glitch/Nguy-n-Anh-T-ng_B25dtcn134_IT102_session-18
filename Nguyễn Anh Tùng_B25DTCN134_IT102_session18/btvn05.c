#include <stdio.h>

void updateElement(int arr[], int pos, int newValue) {
    arr[pos] = newValue;  
}

void printArray(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int a[5] = {10, 20, 30, 40, 50};   

    printf("Mang ban dau: ");
    printArray(a, 5);

    updateElement(a, 2, 99); 

    printf("Mang sau khi cap nhat: ");
    printArray(a, 5);

    return 0;
}

