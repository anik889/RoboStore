#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <stdio.h>
#include <stdlib.h>

// Simple Linked List node for RoboStore Orders
struct order_node {
    int order_id;
    int product_id;
    struct order_node *next;
};


struct order_node* ll_createnode(int order_id, int product_id);
void ll_push_front(struct order_node **head, int order_id, int product_id);
void ll_push_back(struct order_node **head, int order_id, int product_id);
void ll_pop_front(struct order_node **head);
void ll_pop_back(struct order_node **head);
void ll_traverse(struct order_node *head);
int ll_search(struct order_node *head, int order_id);
void ll_free_list(struct order_node **head);

#endif