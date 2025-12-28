#include <stdio.h>

int main () {
    int number = 10;
    int *ptr = &number;

    printf("Number: %d\n", number);
    printf("Pointer: %d\n", *ptr);
    printf("Pointer Address: %p\n", ptr);
}