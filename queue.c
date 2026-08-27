#include "queue.h"

// Define global queue variables
int queue_x[MAX];
int queue_y[MAX];
int front = -1;
int rear = -1;

// Initialize or reset queue
void q_init() {
    front = -1;
    rear = -1;
}

// Check if queue is full
int q_isFull() {
    return rear == MAX - 1;
}

// Check if queue is empty
int q_isEmpty() {
    return front == -1 || front > rear;
}

// Enqueue (x, y) coordinates
void q_enqueue(int x, int y) {
    if (q_isFull()) {
        printf("Queue is Full!\n");
        return;
    }
    if (front == -1) {
        front = 0;
    }
    rear++;
    queue_x[rear] = x;
    queue_y[rear] = y;
    printf("Enqueued position (%d, %d)\n", x, y);
}

// Dequeue (x, y) coordinates using output pointers
void q_dequeue(int *out_x, int *out_y) {
    if (q_isEmpty()) {
        printf("Queue is Empty!\n");
        return;
    }
    *out_x = queue_x[front];
    *out_y = queue_y[front];
    printf("Dequeued position (%d, %d)\n", *out_x, *out_y);
    front++;
}

// Display contents of queue
void q_display() {
    if (q_isEmpty()) {
        printf("Queue is empty!\n");
        return;
    }
    printf("BFS Queue elements: ");
    for (int i = front; i <= rear; i++) {
        printf("(%d, %d)", queue_x[i], queue_y[i]);
        if (i < rear) {
            printf(" <- ");
        }
    }
    printf("\n");
}