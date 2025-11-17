#include <stdio.h>

void insertElement(int arr[], int *size, int pos, int value) {
    for(int i = *size; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos] = value; 
    (*size)++;         
}

void printArray(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int a[100] = {10, 20, 30, 40, 50}; 
    int size = 5;                      

    printf("Mang ban dau: ");
    printArray(a, size);

    insertElement(a, &size, 2, 99); 

    printf("Mang sau khi them: ");
    printArray(a, size);

    return 0;
}
