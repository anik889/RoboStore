#ifndef STACK_H
#define STACK_H

#include <stdio.h>
#include <stdbool.h>

#define STACK_MAX 1000

// Function prototypes (No struct parameters!)
void st_init();
bool st_isEmpty();
bool st_isFull();
void st_push(int x, int y);
void st_pop();
void st_display();

#endif // STACK_H