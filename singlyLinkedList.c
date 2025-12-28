#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

void insertAtHead(Node **head, int data) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data; // Yeni düğüm başı eski başı gösterir
    newNode->next = *head; // Head artık yeni düğümü gösterir

    *head = newNode;
} // Complexity: O(1)

void insertAtTail(Node **head, int data) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    Node *temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
} // Complexity: O(n)

void deleteNode(Node **head, int value) {
    Node *temp = *head;
    Node *prev = NULL;

    // Silinecek Düğüm Baş ise
    if (temp != NULL && temp->data == value) {
        *head = temp->next;
        free(temp);
        return;
    }

    // Silinecek Düğümü Bul
    while (temp != NULL && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) return;

    prev->next = temp->next;
    free(temp);
}

void printList(Node *head) {
    int counter = 1;
    printf("====== BAGLI LISTE ======\n");
    while (head != NULL) {
        printf("%d. Bagli Liste Ogesi: %d\n", counter, head->data);
        head = head->next;
        counter++;
    }

    printf("Liste bitti |||||||||||||\n");
}

int main () {
    Node *bagliListe = NULL;

    insertAtHead(&bagliListe, 10);

    insertAtTail(&bagliListe, 20);
    insertAtTail(&bagliListe, 30);
    insertAtTail(&bagliListe, 40);
    insertAtTail(&bagliListe, 50);

    printList(bagliListe);

    deleteNode(&bagliListe, 50);

    printList(bagliListe);

    return 0;
}

