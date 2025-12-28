#include <stdio.h>

int binarySearch(int dizi[], int boyut, int aranan) {
    int counter = 0;
    int sol = 0;
    int sag = boyut - 1;

    while (sol <= sag) {
        int orta = sol + (sag - sol) / 2;

        if (dizi[orta] == aranan) {
            counter++;
        }

        if (dizi[orta] < aranan) {
            sol = orta + 1;
        } else {
            sag = orta - 1;
        }
    }

    if (counter == 0) return -1; // Not found
    return counter; // Number of searched numbers
}

// Yanlış
int recursiveBinarySearch(int arr[], int left, int right, int searched) {
    int counter = 0;

    int middle = left + (right - left) / 2;

    // Is found?
    if (arr[middle] == searched) {
        return middle;
    }

    // Recursive Case
    if (arr[middle] < searched) {
        recursiveBinarySearch(&arr, middle + 1, right, searched);
    } else {
        recursiveBinarySearch(&arr, left, middle - 1, searched);
    }

    if (counter == 0) {
        return -1; // Not found
    }
    return counter; // Number of searched numbers
}

int nereyeEklenmeli(int dizi[], int boyut, int sayi) {
    int sol = 0;
    int sag = boyut; // Dikkat: boyut-1 DEĞİL!

    while (sol < sag) { // <= değil, < kullan
        int orta = sol + (sag - sol) / 2;

        if (dizi[orta] < sayi) {
            sol = orta + 1;
        } else {
            sag = orta; // orta-1 DEĞİL!
        }
    }

    return sol; // Kesin doğru pozisyon
}

int main() {
    int arr[11] = {3, 7, 12, 18, 23, 29, 38, 45, 52, 61, 70};
    printf("%d\n", binarySearch(&arr, 11, 7));
    printf("%d\n", nereyeEklenmeli(&arr, 11, 787));
}
