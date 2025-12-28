#include <stdio.h>
#include <stdlib.h>

// Hash Table
#define TABLE_SIZE 10
// typedef struct HashEntry {
//     int key;
//     int value;
//     int isOccupied;
// } HashEntry; // That defines a place in HashTable
//
// typedef struct HashTable {
//     HashEntry table[TABLE_SIZE];
// } HashTable; // That defines HashTable's itself

typedef struct Node {
    int key;
    int value;
    struct Node *next;
} Node;

typedef struct LinkedHashTable {
    Node *table[TABLE_SIZE];
} LinkedHashTable;

int simpleHashFunction(int key) {
    return key % TABLE_SIZE;

    // simpleHashFunction(25, 10) -> 5
    // simpleHashFunction(45, 10) -> 5 -> Çelişki (COLLISION)
    // Collision: If two different key returns the same index, a Collision occurs
}

// Creating Hash Table
void initHashTable(LinkedHashTable *linkedHashTable) {
    for (int i = 0; i < TABLE_SIZE; i++) {
        linkedHashTable->table[i] = NULL;
    }
}

// Insert (Adding)
void insertToLinkedHashTable(LinkedHashTable *linkedHashTable, int key, int value) {
    int index = simpleHashFunction(key);

    // Create a new node
    Node *newNode = (Node*)malloc(sizeof(Node));
    newNode->key = key;
    newNode->value = value;
    newNode->next = linkedHashTable->table[index]; // Insert to head

    linkedHashTable->table[index] = newNode;
}

// Search
int searchInLinkedHashTable(LinkedHashTable *linkedHashTable, int key) {
    int index = simpleHashFunction(key);
    Node *current = linkedHashTable->table[index];

    // Search in list
    while (current != NULL) {
        if (current->key == key) {
            return current->value; // Found
        }
        current = current->next;
    }

    return -1; // Not found
}

// Delete
void deleteKey(LinkedHashTable *linkedHashTable, int key) {
    int index = simpleHashFunction(key);
    Node *current = linkedHashTable->table[index];
    Node *prev = NULL;

    while (current != NULL) {
        if (current->key == key) {
            if (prev == NULL) {
                linkedHashTable->table[index] = current->next;
            } else {
                prev->next = current->next;
            }
            free(current);
            return;
        }
        prev = current;
        current = current->next;
    }
}

void printHashTable(LinkedHashTable *linkedHashTable) {
    for (int i = 0; i < TABLE_SIZE; i++) {
        printf("Index %d: ", i);
        Node *current = linkedHashTable->table[i];
        while (current != NULL) {
            printf("(%d, %d) -> ", current->key, current->value);
            current = current->next;
        }
        printf("NULL\n");
    }
}


int main () {
    // Declaring
    LinkedHashTable linkedHashTable;

    // Initializing
    initHashTable(&linkedHashTable);

    // Inserting & Print
    insertToLinkedHashTable(&linkedHashTable, 15, 100);
    insertToLinkedHashTable(&linkedHashTable, 25, 110);
    insertToLinkedHashTable(&linkedHashTable, 34, 90);
    insertToLinkedHashTable(&linkedHashTable, 60, 5);
    insertToLinkedHashTable(&linkedHashTable, 943, 10);
    insertToLinkedHashTable(&linkedHashTable, 4, 1000);

    printHashTable(&linkedHashTable);

    // Searching
    printf("Key 34: %d\n", searchInLinkedHashTable(&linkedHashTable, 34)); // 90
    printf("Key 100: %d\n", searchInLinkedHashTable(&linkedHashTable, 100)); // -1

    // Deleting & Print
    deleteKey(&linkedHashTable, 4);
    printHashTable(&linkedHashTable);
}