#ifndef QUEUE_H
#define QUEUE_H

#include <stdio.h>
#include <stdlib.h>

#define MAX 100 // Maximum size of the queue

// Global arrays and pointers for the array-based queue
extern int queue_x[MAX];
extern int queue_y[MAX];
extern int front;
extern int rear;

// Function declarations
void q_init();
int q_isFull();
int q_isEmpty();
void q_enqueue(int x, int y);
void q_dequeue(int *out_x, int *out_y);
void q_display();

#endif // QUEUE_H