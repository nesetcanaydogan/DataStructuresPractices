#include <stdio.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

int siraliArama(int dizi[], int boyut, int aranan) {
    for (int i = 0; i < boyut; i++) {
        if (dizi[i] == aranan) {
            printf("Searched value found at Index[%d]\n", i);
            return i;
        }
    }
    printf("Searched value has not been found\n");
    return -1;
}

int kacTaneVar(int dizi[], int boyut, int aranan) {
    int counter = 0;

    for (int i = 0; i < boyut; i++) {
        if (dizi[i] == aranan) {
            counter++;
            printf("Aranan deger bulundu | Index: %d\n", i);
        }
    }

    printf("Toplam aranan deger sayisi: %d\n", counter);
    return counter;
}

// Yanlış Mantık
Node *sondanNinci(Node *head, int n) {
    if (head == NULL) return NULL;
    Node *found = NULL;
    Node *temp = head;
    int counter = 0;
    int i = 0;

    while (temp->next != NULL) {
        if (temp->data == n) {
            found = temp;
            i = counter;
        }
        counter++;
        temp = temp->next;
    }

    printf("Aranan deger sondan %d. sirada\n", counter - i);
    return found;
}

int MTF_DiziArama(int dizi[], int boyut, int aranan) {
    int temp;

    for (int i = 0; i < boyut; i++) {
        if (dizi[i] == aranan) {
            temp = dizi[0];
            dizi[0] = aranan;
            dizi[i] = temp;
        }
    }
}

int main() {
    int arr[5] = {10, 14, 10, -1, 90};
    int size = 5;

    siraliArama(&arr, 5, 3);
    kacTaneVar(&arr, 5, 10);
}
