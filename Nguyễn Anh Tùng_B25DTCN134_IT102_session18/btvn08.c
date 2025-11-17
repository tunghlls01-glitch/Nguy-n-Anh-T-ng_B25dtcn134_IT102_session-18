#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    inputString[strcspn(inputString, "\n")] = '\0';

    int len = strlen(inputString);
    
    char *pInput = inputString;       
    char *pReverse = reverseString;
    for(int i = 0; i < len; i++) {
        *(pReverse + i) = *(pInput + (len - 1 - i));
    }

    *(pReverse + len) = '\0';

    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}
