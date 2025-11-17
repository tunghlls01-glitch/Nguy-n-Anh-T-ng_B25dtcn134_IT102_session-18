#include<stdio.h>

int main(){
    int age = 20;
    printf("Dia chi cua age: %p\n", &age);

    int *ptr = &age;
    printf("Gia tri cua ptr (dia chi age): %p\n", ptr);
    printf("Gia tri ma ptr dang tro toi: %d\n", *ptr);

    return 0;
}
