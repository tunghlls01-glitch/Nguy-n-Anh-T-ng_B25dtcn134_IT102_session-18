#include <stdio.h>

void deleteElement(int arr[], int *size, int pos) {
    for(int i = pos; i < *size - 1; i++) {
        arr[i] = arr[i + 1]; 
    }
    (*size)--; 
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

    deleteElement(a, &size, 2);  
    printf("Mang sau khi xoa: ");
    printArray(a, size);

    return 0;
}
