#include <stdio.h>

int search(int arr[], int size, int value) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == value) {
            return i; 
        }
    }
    return -1; 
}

int main() {
    int a[6] = {1, 2, 4, 5, 6, 7};  
    int value = 7;

    int result = search(a, 6, value);

    printf("Vi tri tim thay: %d\n", result);

    return 0;
}
