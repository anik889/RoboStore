#include "linkedlist.h"

// Node creation
struct order_node* ll_createnode(int order_id, int product_id) {
    struct order_node *newnode = (struct order_node*)malloc(sizeof(struct order_node));
    if (newnode == NULL) {
        printf("Memory Allocation Failed!\n");
        exit(1);
    }
    newnode->order_id = order_id;
    newnode->product_id = product_id;
    newnode->next = NULL;
    return newnode;
}

// Insertion at the beginning
void ll_push_front(struct order_node **head, int order_id, int product_id) {
    struct order_node *newnode = ll_createnode(order_id, product_id);
    newnode->next = *head;
    *head = newnode;
}

// Insertion at the end
void ll_push_back(struct order_node **head, int order_id, int product_id) {
    struct order_node *newnode = ll_createnode(order_id, product_id);
    if (*head == NULL) {
        *head = newnode;
        return;
    }
    struct order_node *temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newnode;
}

// Deletion from the beginning
void ll_pop_front(struct order_node **head) {
    if (*head == NULL) {
        printf("List is empty!\n");
        return;
    }
    struct order_node *temp = *head;
    *head = temp->next;
    free(temp);
}

// Deletion from the end
void ll_pop_back(struct order_node **head) {
    if (*head == NULL) {
        printf("List is empty!\n");
        return;
    }
    if ((*head)->next == NULL) {
        free(*head);
        *head = NULL;
        return;
    }
    struct order_node *temp = *head;
    while (temp->next->next != NULL) {
        temp = temp->next;
    }
    free(temp->next);
    temp->next = NULL;
}

// Linked List traversing
void ll_traverse(struct order_node *head) {
    if (head == NULL) {
        printf("Order List is EMPTY!\n");
        return;
    }
    struct order_node *temp = head;
    printf("Orders: ");
    while (temp != NULL) {
        printf("[Order #%d | Product #%d]", temp->order_id, temp->product_id);
        if (temp->next != NULL) {
            printf(" -> ");
        }
        temp = temp->next;
    }
    printf("\n");
}

// Linked List searching by order_id (returns position)
int ll_search(struct order_node *head, int order_id) {
    struct order_node *temp = head;
    int position = 1;
    while (temp != NULL) {
        if (temp->order_id == order_id)
            return position;
        temp = temp->next;
        position++;
    }
    return -1;
}

// Free all memory
void ll_free_list(struct order_node **head) {
    struct order_node *current = *head;
    struct order_node *next_node;
    while (current != NULL) {
        next_node = current->next;
        free(current);
        current = next_node;
    }
    *head = NULL;
}