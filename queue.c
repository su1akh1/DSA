#include<stdio.h>
#include<stdlib.h>
#define MAX 100
struct queue {
    int items[MAX];
    int front;
    int rear;
};
void initQueue(struct queue* q) {
    q->front = -1;
    q->rear = -1;
}
int isFull(struct queue* q) {
    return q->rear == MAX - 1;
}
int isEmpty(struct queue* q) {
    return q->front == -1 || q->front > q->rear;
}
void enqueue(struct queue* q, int value) {
    if (isFull(q)) {
        printf("Queue Overflow\n");
        return;
    }
    if (q->front == -1) {
        q->front = 0;
    }
    q->items[++q->rear] = value;
    printf("%d enqueued to queue\n", value);
}

int dequeue(struct queue* q) {
    if (isEmpty(q)) {
        printf("Queue Underflow\n");
        return -1;
    }
    return q->items[q->front++];
}
int peek(struct queue* q) {
    if (isEmpty(q)) {
        printf("Queue is empty\n");
        return -1;
    }
    return q->items[q->front];

}

void display(struct queue* q) {
    if (isEmpty(q)) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = q->front; i <= q->rear; i++) {
        printf("%d ", q->items[i]);
    }
    printf("\n");
}
