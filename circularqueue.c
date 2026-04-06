#include<stdio.h>
#include<stdlib.h>
#define MAX 100
struct circularQueue {
    int items[MAX];
    int front;
    int rear;
};
void initCircularQueue(struct circularQueue* q) {
    q->front = -1;
    q->rear = -1;
}
int isFull(struct circularQueue* q) {
    return (q->rear + 1) % MAX == q->front;
}
int isEmpty(struct circularQueue* q) {
    return q->front == -1;
}
void enqueue(struct circularQueue* q, int value) {
    if (isFull(q)) {
        printf("Circular Queue Overflow\n");
        return;
    }
    if (isEmpty(q)) {
        q->front = 0;
    }
    q->rear = (q->rear + 1) % MAX;
    q->items[q->rear] = value;
    printf("%d enqueued to circular queue\n", value);
}
int dequeue(struct circularQueue* q) {
    if (isEmpty(q)) {
        printf("Circular Queue Underflow\n");
        return -1;
    }
    int value = q->items[q->front];
    if (q->front == q->rear) {
        q->front = -1;
        q->rear = -1;
    } else {
        q->front = (q->front + 1) % MAX;
    }
    return value;
}





