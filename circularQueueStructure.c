#include <stdio.h>

#define MAX 100

typedef struct CircularQueue {
    int arr[MAX];
    int front;
    int rear;
    int size;
} CircularQueue;

void initialize(CircularQueue *q) {
    q->front = 0;
    q->rear = -1;
    q->size = 0;
}

int isEmpty(CircularQueue *q) {
    return q->size == 0;
}

int isFull(CircularQueue *q) {
    return q->rear == MAX;
}

void enqueue(CircularQueue *q, int data) {
    if (isFull(q)) {
        printf("Queue is full!\n");
        return;
    }

    q->rear = (q->rear + 1) % MAX;
    q->arr[q->rear] = data;
    q->size++;
}

int dequeue(CircularQueue *q) {
    if (isEmpty(q)) {
        printf("Queue is empty!\n");
        return -1;
    }

    int data = q->arr[q->front];
    q->front = (q->front + 1) % MAX;
    q->size--;
    return data;
}

int main () {

}