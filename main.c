#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#include "linkedlist.h"
#include "stack.h"
#include "queue.h"
#include "adjmatrix.h"
#include "bfs.h"
#include "dfs.h"
#include "tree.h"
#include "binarysearch.h"

#define MAX_ORDERS 100
#define MAX_WAREHOUSE_NODES 100


/* =========================================================
   GLOBAL DATA
   ========================================================= */

/* Linked List for Orders */
struct order_node *order_head = NULL;

/* BST for Robots */
struct tree_node *robot_root = NULL;

/* Stack for Robot Movement History */
// struct stack_node *movement_top = NULL;
int movement_count = 0;
/* Warehouse Graph */
int warehouse_nodes = 0;
int warehouse[MAX_WAREHOUSE_NODES + 1][MAX_WAREHOUSE_NODES + 1];


/* =========================================================
   BASIC UTILITY FUNCTIONS
   ========================================================= */

void clear_input_buffer(){
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}


void pause_screen(){
    printf("\nPress Enter to continue...");
    getchar();
}


void print_line(){
    printf("============================================================\n");
}


void print_header(){
    printf("\n");
    print_line();
    printf("                    ROBOSTORE\n");
    printf("          Smart Robot Warehouse System\n");
    print_line();
}


/* =========================================================
   ORDER FUNCTIONS
   ========================================================= */

int count_orders(){
    int count = 0;
    struct order_node *temp = order_head;
    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }
    return count;
}


void add_order(){
    int order_id;
    int product_id;

    printf("\n---------- ADD NEW ORDER ----------\n");

    printf("Enter Order ID   : ");
    scanf("%d", &order_id);

    printf("Enter Product ID : ");
    scanf("%d", &product_id);

    clear_input_buffer();

    /*
     * Orders are stored in the Linked List.
     */
    ll_push_back(&order_head, order_id, product_id);

    printf("\nOrder #%d added successfully.\n", order_id);
}


void display_orders(){
    printf("\n---------- ALL ORDERS ----------\n");

    if (order_head == NULL)
    {
        printf("No orders available.\n");
        return;
    }

    ll_traverse(order_head);
}


void search_order(){
    int order_id;
    int position;

    printf("\n---------- SEARCH ORDER ----------\n");

    printf("Enter Order ID: ");
    scanf("%d", &order_id);

    clear_input_buffer();

    position = ll_search(order_head, order_id);

    if (position == -1){
        printf("Order #%d was not found.\n", order_id);
    }
    else{
        printf("Order #%d found at position %d.\n",
               order_id, position);
    }
}


void remove_first_order(){
    printf("\n---------- PROCESS FIRST ORDER ----------\n");

    if (order_head == NULL){
        printf("No orders available.\n");
        return;
    }
    ll_pop_front(&order_head);
    printf("First order has been processed and removed.\n");
}


void remove_last_order(){
    printf("\n---------- REMOVE LAST ORDER ----------\n");

    if (order_head == NULL){
        printf("No orders available.\n");
        return;
    }
    ll_pop_back(&order_head);
    printf("Last order has been removed.\n");
}


/* =========================================================
   SORTING + BINARY SEARCH
   ========================================================= */

/*
 * Copies all Order IDs from the Linked List
 * into an array.
 */
int create_order_id_array(int arr[]){
    int count = 0;
    struct order_node *temp = order_head;
    while (temp != NULL && count < MAX_ORDERS){
        arr[count] = temp->order_id;
        count++;
        temp = temp->next;
    }
    return count;
}

void sort_and_display_orders(){
    int order_ids[MAX_ORDERS];
    int size;
    int i;
    printf("\n---------- SORT ORDERS ----------\n");
    if (order_head == NULL){
        printf("No orders available.\n");
        return;
    }
    size = create_order_id_array(order_ids);
    sort_array(order_ids, size);
    printf("Orders sorted by Order ID:\n");
    for (i = 0; i < size; i++){
        printf("%d", order_ids[i]);

        if (i < size - 1)
            printf(" -> ");
    }
    printf("\n");
}

void binary_search_order(){
    int order_ids[MAX_ORDERS];
    int size;
    int target;
    int result;

    printf("\n---------- BINARY SEARCH ORDER ----------\n");

    if (order_head == NULL){
        printf("No orders available.\n");
        return;
    }

    size = create_order_id_array(order_ids);

    /*
     * Binary Search requires sorted data.
     * Bubble Sort is used before searching.
     */
    sort_array(order_ids, size);
    printf("Enter Order ID to search: ");
    scanf("%d", &target);
    clear_input_buffer();
    result = binary_search(order_ids, size, target);
    if (result == -1){
        printf("Order #%d was not found.\n", target);
    }
    else{
        printf("Order #%d found using Binary Search.\n", target);
        printf("Sorted array index: %d\n", result);
    }
}


/* =========================================================
   ROBOT / BST FUNCTIONS
   ========================================================= */

void add_robot(){
    int robot_id;
    printf("\n---------- ADD ROBOT ----------\n");
    printf("Enter Robot ID: ");
    scanf("%d", &robot_id);
    clear_input_buffer();
    robot_root = insert(robot_root, robot_id);
    printf("Robot #%d added to the Robot BST.\n", robot_id);
}

void search_robot(){
    int robot_id;

    printf("\n---------- SEARCH ROBOT ----------\n");

    if (robot_root == NULL){
        printf("No robots available.\n");
        return;
    }
    printf("Enter Robot ID: ");
    scanf("%d", &robot_id);
    clear_input_buffer();
    tree_search(robot_root, robot_id);
}


void display_robot_tree(){
    if (robot_root == NULL){
        printf("\nRobot BST is empty.\n");
        return;
    }
    printf("\n---------- ROBOT BST TRAVERSALS ----------\n");
    printf("Inorder   : ");
    inorder(robot_root);
    printf("\nPreorder  : ");
    preorder(robot_root);
    printf("\nPostorder : ");
    postorder(robot_root);
    printf("\n");
}


void display_robot_min_max(){
    printf("\n---------- ROBOT ID RANGE ----------\n");

    minimax(robot_root);
}


/* =========================================================
   ROBOT MOVEMENT / STACK
   ========================================================= */

void record_robot_movement(){
    int x;
    int y;

    printf("\n---------- RECORD ROBOT MOVEMENT ----------\n");

    printf("Enter X coordinate: ");
    scanf("%d", &x);

    printf("Enter Y coordinate: ");
    scanf("%d", &y);

    clear_input_buffer();
    //st_push(&movement_top, x, y);
    st_push(x, y);
    movement_count++;
}


void backtrack_robot(){
    printf("\n---------- ROBOT BACKTRACK ----------\n");
    st_pop();
    // st_pop(&movement_top);
    if (movement_count > 0)
        movement_count--;
}

void display_movement_history(){
    printf("\n---------- ROBOT MOVEMENT HISTORY ----------\n");

    // st_display(movement_top);
    st_display();
}


/* =========================================================
   WAREHOUSE FUNCTIONS
   ========================================================= */

void initialize_warehouse()
{
    printf("\n---------- INITIALIZE WAREHOUSE ----------\n");

    printf("Enter number of warehouse locations (1-%d): ",   MAX_WAREHOUSE_NODES);

    scanf("%d", &warehouse_nodes);

    clear_input_buffer();

    if (warehouse_nodes < 1 || warehouse_nodes > MAX_WAREHOUSE_NODES)
    {
        printf("Invalid number of locations.\n");
        warehouse_nodes = 0;
        return;
    }

    matrix(warehouse_nodes, warehouse);

    printf("\nWarehouse initialized with %d locations.\n", warehouse_nodes);
}


void add_warehouse_connection()
{
    int u;
    int v;
    char choice;
    bool directed;

    if (warehouse_nodes == 0)
    {
        printf("\nPlease initialize the warehouse first.\n");
        return;
    }

    printf("\n---------- ADD WAREHOUSE CONNECTION ----------\n");

    printf("Enter first location : ");
    scanf("%d", &u);

    printf("Enter second location: ");
    scanf("%d", &v);

    clear_input_buffer();

    if (u < 1 || u > warehouse_nodes || v < 1 || v > warehouse_nodes)
    {
        printf("Invalid warehouse location.\n");
        return;
    }

    printf("Is this a directed connection? (y/n): ");
    scanf("%c", &choice);

    clear_input_buffer();

    if (choice == 'y' || choice == 'Y')
        directed = true;
    else
        directed = false;

    add_edge(warehouse_nodes,warehouse,u,v,directed);

    printf("Connection added successfully.\n");
}


void display_warehouse()
{
    int i;
    int j;

    if (warehouse_nodes == 0)
    {
        printf("\nWarehouse has not been initialized.\n");
        return;
    }

    printf("\n---------- WAREHOUSE ADJACENCY MATRIX ----------\n\n");

    printf("    ");

    for (i = 1; i <= warehouse_nodes; i++)
    {
        printf("%3d", i);
    }

    printf("\n");

    for (i = 1; i <= warehouse_nodes; i++)
    {
        printf("%3d ", i);

        for (j = 1; j <= warehouse_nodes; j++)
        {
            printf("%3d", warehouse[i][j]);
        }

        printf("\n");
    }
}


/* =========================================================
   BFS / DFS NAVIGATION
   ========================================================= */

void run_bfs()
{
    int start;

    if (warehouse_nodes == 0)
    {
        printf("\nPlease initialize the warehouse first.\n");
        return;
    }

    printf("\n---------- BFS WAREHOUSE NAVIGATION ----------\n");

    printf("Enter starting location: ");
    scanf("%d", &start);

    clear_input_buffer();

    if (start < 1 || start > warehouse_nodes)
    {
        printf("Invalid starting location.\n");
        return;
    }

    bfs(
        warehouse_nodes,
        warehouse,
        start
    );
}


void run_dfs()
{
    int start;

    if (warehouse_nodes == 0)
    {
        printf("\nPlease initialize the warehouse first.\n");
        return;
    }

    printf("\n---------- DFS WAREHOUSE EXPLORATION ----------\n");

    printf("Enter starting location: ");
    scanf("%d", &start);

    clear_input_buffer();

    if (start < 1 || start > warehouse_nodes)
    {
        printf("Invalid starting location.\n");
        return;
    }

    dfs(
        warehouse_nodes,
        warehouse,
        start
    );
}


/* =========================================================
   QUEUE DEMONSTRATION
   ========================================================= */

void queue_demo()
{
    int choice;
    int x;
    int y;

    while (1)
    {
        printf("\n");
        print_line();
        printf("                    QUEUE CONTROL\n");
        print_line();

        printf("1. Enqueue Position\n");
        printf("2. Dequeue Position\n");
        printf("3. Display Queue\n");
        printf("4. Check Empty\n");
        printf("5. Check Full\n");
        printf("0. Back\n");

        print_line();

        printf("Enter choice: ");
        scanf("%d", &choice);

        clear_input_buffer();

        switch (choice)
        {
            case 1:

                printf("Enter X coordinate: ");
                scanf("%d", &x);

                printf("Enter Y coordinate: ");
                scanf("%d", &y);

                clear_input_buffer();

                q_enqueue(x, y);

                break;


            case 2:

                if (q_isEmpty())
                {
                    printf("Queue is empty.\n");
                }
                else
                {
                    q_dequeue(&x, &y);
                }

                break;


            case 3:

                q_display();

                break;


            case 4:

                if (q_isEmpty())
                    printf("Queue is EMPTY.\n");
                else
                    printf("Queue is NOT empty.\n");

                break;


            case 5:

                if (q_isFull())
                    printf("Queue is FULL.\n");
                else
                    printf("Queue is NOT full.\n");

                break;


            case 0:

                return;


            default:

                printf("Invalid choice.\n");
        }

        pause_screen();
    }
}


/* =========================================================
   ORDER MENU
   ========================================================= */

void order_menu()
{
    int choice;

    while (1)
    {
        printf("\n");
        print_line();
        printf("                  ORDER MANAGEMENT\n");
        print_line();

        printf("1. Add Order\n");
        printf("2. Display Orders\n");
        printf("3. Search Order\n");
        printf("4. Process First Order\n");
        printf("5. Remove Last Order\n");
        printf("6. Sort Orders\n");
        printf("7. Binary Search Order\n");
        printf("0. Back\n");

        print_line();

        printf("Enter choice: ");
        scanf("%d", &choice);

        clear_input_buffer();

        switch (choice)
        {
            case 1:
                add_order();
                break;

            case 2:
                display_orders();
                break;

            case 3:
                search_order();
                break;

            case 4:
                remove_first_order();
                break;

            case 5:
                remove_last_order();
                break;

            case 6:
                sort_and_display_orders();
                break;

            case 7:
                binary_search_order();
                break;

            case 0:
                return;

            default:
                printf("Invalid choice.\n");
        }

        pause_screen();
    }
}


/* =========================================================
   ROBOT MENU
   ========================================================= */

void robot_menu()
{
    int choice;

    while (1)
    {
        printf("\n");
        print_line();
        printf("                  ROBOT MANAGEMENT\n");
        print_line();

        printf("1. Add Robot\n");
        printf("2. Search Robot\n");
        printf("3. Display Robot BST\n");
        printf("4. Show Minimum / Maximum Robot ID\n");
        printf("5. Record Robot Movement\n");
        printf("6. Backtrack Robot\n");
        printf("7. Display Movement History\n");
        printf("0. Back\n");

        print_line();

        printf("Enter choice: ");
        scanf("%d", &choice);

        clear_input_buffer();

        switch (choice)
        {
            case 1:
                add_robot();
                break;

            case 2:
                search_robot();
                break;

            case 3:
                display_robot_tree();
                break;

            case 4:
                display_robot_min_max();
                break;

            case 5:
                record_robot_movement();
                break;

            case 6:
                backtrack_robot();
                break;

            case 7:
                display_movement_history();
                break;

            case 0:
                return;

            default:
                printf("Invalid choice.\n");
        }

        pause_screen();
    }
}


/* =========================================================
   WAREHOUSE MENU
   ========================================================= */

void warehouse_menu()
{
    int choice;

    while (1)
    {
        printf("\n");
        print_line();
        printf("                WAREHOUSE CONTROL\n");
        print_line();

        printf("1. Initialize Warehouse\n");
        printf("2. Add Warehouse Connection\n");
        printf("3. Display Adjacency Matrix\n");
        printf("4. Run BFS Navigation\n");
        printf("5. Run DFS Exploration\n");
        printf("6. Queue Control\n");
        printf("0. Back\n");

        print_line();

        printf("Enter choice: ");
        scanf("%d", &choice);

        clear_input_buffer();

        switch (choice)
        {
            case 1:
                initialize_warehouse();
                break;

            case 2:
                add_warehouse_connection();
                break;

            case 3:
                display_warehouse();
                break;

            case 4:
                run_bfs();
                break;

            case 5:
                run_dfs();
                break;

            case 6:
                queue_demo();
                break;

            case 0:
                return;

            default:
                printf("Invalid choice.\n");
        }

        pause_screen();
    }
}


/* =========================================================
   SYSTEM STATUS
   ========================================================= */

// int count_movement_history()
// {
//     int count = 0;

//     struct stack_node *temp = movement_top;

//     while (temp != NULL)
//     {
//         count++;
//         temp = temp->next;
//     }

//     return count;
// }

int count_movement_history()
{
    return movement_count;
}

void system_status()
{
    printf("\n");
    print_line();
    printf("                    SYSTEM STATUS\n");
    print_line();

    printf("Orders stored          : %d\n",
           count_orders());

    printf("Robot movement records : %d\n",
           count_movement_history());

    printf("Warehouse locations    : %d\n",
           warehouse_nodes);

    printf("Robot BST              : ");

    if (robot_root == NULL)
        printf("EMPTY\n");
    else
        printf("ACTIVE\n");

    printf("BFS Queue              : ");

    if (q_isEmpty())
        printf("EMPTY\n");
    else
        printf("ACTIVE\n");

    print_line();
}


/* =========================================================
   MEMORY CLEANUP
   ========================================================= */

void cleanup()
{
    ll_free_list(&order_head);

    //st_free_stack(&movement_top);

    free_tree(robot_root);

    robot_root = NULL;
}


/* =========================================================
   MAIN
   ========================================================= */

int main()
{
    int choice;

    /*
     * Initialize Queue
     */
    q_init();

    /*
     * Initialize Warehouse Matrix
     */
    matrix(warehouse_nodes, warehouse);

    print_header();

    printf("Welcome to RoboStore!\n");
    printf("Smart Robot Warehouse Simulation System\n");

    while (1)
    {
        printf("\n");
        print_line();
        printf("                      MAIN MENU\n");
        print_line();

        printf("1. Order Management\n");
        printf("2. Robot Management\n");
        printf("3. Warehouse & Navigation\n");
        printf("4. System Status\n");
        printf("0. Exit RoboStore\n");

        print_line();

        printf("Enter your choice: ");
        scanf("%d", &choice);

        clear_input_buffer();

        switch (choice)
        {
            case 1:

                order_menu();

                break;


            case 2:

                robot_menu();

                break;


            case 3:

                warehouse_menu();

                break;

            case 4:

                system_status();

                pause_screen();

                break;


            case 0:

                printf("\n");
                print_line();
                printf("Shutting down RoboStore...\n");

                cleanup();

                printf("All allocated memory has been released.\n");
                printf("Thank you for using RoboStore!\n");

                print_line();

                return 0;


            default:

                printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}