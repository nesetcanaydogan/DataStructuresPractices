#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
    struct Node *prev;
} Node;

void insertAtHead(Node **head, int data) {
    Node *newNode = (Node *) malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = *head;
    newNode->prev = NULL;

    if (*head != NULL) {
        (*head)->prev = newNode;
    }

    *head = newNode;
} // Complexity: O(1)

void insertAtTail(Node **head, Node **tail, int data) {
    Node *newNode = (Node *) malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;

    if (*tail == NULL) {
        newNode->prev = NULL;
        *head = *tail = newNode;

        return;
    }

    newNode->prev = *tail;
    (*tail)->next = newNode;
    *tail = newNode;
} // Complexity: O(1) - thanks to tail pointer

void deleteNode(Node **head, Node *delNode) {
    if (*head == NULL || delNode == NULL) return;

    // Silinecek Düğüm HEAD ise
    if (*head == delNode) {
        *head = delNode->next;
    }

    // Önceki Düğümün Bağlantısını Güncelle
    if (delNode->prev != NULL) {
        delNode->prev->next = delNode->next;
    }

    // Sonraki Düğümün Bağlantısını Güncelle
    if (delNode->next != NULL) {
        delNode->next->prev = delNode->prev;
    }

    free(delNode);
} // Complexity: O(1) - if node's pointer is accessible

void printReverse(Node *tail) {
    while (tail != NULL) {
        printf("%d <---> ", tail->data);
        tail = tail->prev;
    }
    printf("NULL <--- \n");
}

int main() {
}
