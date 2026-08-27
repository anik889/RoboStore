#include "stack.h"

// Parallel arrays storing X and Y coordinates
static int stack_x[STACK_MAX];
static int stack_y[STACK_MAX];
static int top = -1;

void st_init() {
    top = -1;
}

bool st_isEmpty() {
    return (top == -1);
}

bool st_isFull() {
    return (top == STACK_MAX - 1);
}

void st_push(int x, int y) {
    if (st_isFull()) {
        printf("Stack Overflow! Cannot record robot step.\n");
        return;
    }
    top++;
    stack_x[top] = x;
    stack_y[top] = y;
}

void st_pop() {
    if (st_isEmpty()) {
        printf("Robot history stack is empty!\n");
        return;
    }
    printf("Undid robot step to position: (%d, %d)\n", stack_x[top], stack_y[top]);
    top--;
}

void st_display() {
    if (st_isEmpty()) {
        printf("No movement history recorded.\n");
        return;
    }
    printf("Robot Path History (Recent -> Past):\n");
    for (int i = top; i >= 0; i--) {
        printf(" -> (%d, %d)\n", stack_x[i], stack_y[i]);
    }
}