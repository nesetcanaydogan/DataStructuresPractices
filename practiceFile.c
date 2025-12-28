#include <stdio.h>
#include <stdlib.h>

#define TABLE_SIZE 10
#define HASH_CONSTANT 392

// Sadece ilk karaktere bakar
int hashString(char *str) {
    int counter = 0;
    int value = HASH_CONSTANT;

    while (counter < *str) {
        value = (value + 5) - counter;
        counter++;
    }
    if (((value + counter) % TABLE_SIZE) < 0) {
        return -((value + counter) % TABLE_SIZE);
    } else {
        return (value + counter) % TABLE_SIZE;
    }
}

int isDifferent(int a, int b, int c) {
    a = hashString("a");
    b = hashString("b");
    c = hashString("c");

    if (a != b && a != c && b != c) {
        return 1; // Different
    } else return -1; // Indifferent
}

int main () {
    printf("%d\n", hashString("c"));
}