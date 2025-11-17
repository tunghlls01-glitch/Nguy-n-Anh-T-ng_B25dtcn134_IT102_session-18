#include <stdio.h>

void sortArray(int arr[], int size) {
    for(int i = 0; i < size - 1; i++) {
        for(int j = 0; j < size - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void printArray(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int a[6] = {5, 1, 7, 2, 9, 3}; 

    printf("Mang ban dau: ");
    printArray(a, 6);

    sortArray(a, 6); 

    printf("Mang sau khi sap xep: ");
    printArray(a, 6);

    return 0;
}
