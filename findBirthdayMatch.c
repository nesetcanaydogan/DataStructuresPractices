#include <stdio.h>

typedef struct Student {
    char *name;
    int birthday;
} Student;

int main () {
    Student studentArr[5];
    int dayRecord[5];

    for (int i = 0; i < 5; i++) {
        printf("STUDENT #%d BIRTHDAY: ", i + 1);
        scanf("%d", &studentArr[i].birthday);
        dayRecord[i] = studentArr[i].birthday;
    } // Complexity: O(n)

    for (int i = 0; i < 5; i++) {
        for (int j = i + 1; j < 5; j++) {
            if (dayRecord[i] == dayRecord[j]) {
                printf("Match found!");
                return 0;
            }
        }
    } // Complexity O(n^2)

    printf("No match found.");
    return 1;
}