#include <stdio.h>
#include <stdlib.h>

// Structure for a doubly linked list node
struct node {
    int data;
    struct node *prev;
    struct node *next;
};

// Pointer to the start of the list
struct node *start = NULL;

// Function to create a new node
struct node* createNode() {
    struct node *n = (struct node*)malloc(sizeof(struct node));
    return n;
}

// Function to insert a node at the end of the list
void insertNode() {
    struct node *temp, *t1;
    temp = createNode();
    
    printf("Enter any number: ");
    scanf("%d", &temp->data);
    
    temp->next = NULL;
    temp->prev = NULL;

    if (start == NULL) {
        start = temp;
    } 
    else {
        t1 = start;
        while (t1->next != NULL) {
            t1 = t1->next;
        }
        t1->next = temp;
        temp->prev = t1;  // Set previous pointer
    }
}

// Function to delete the first node
void deleteNode() {
    if (start == NULL) {
        printf("List is Empty\n");
        return;
    }
    struct node* r = start;
    start = start->next;
    if (start != NULL) {
        start->prev = NULL;  // Update the previous pointer
    }
    free(r);
    printf("First node deleted successfully\n");
}

// Function to display the doubly linked list
void display() {
    struct node* t2 = start;
    if (start == NULL) {
        printf("List is Empty\n");
        return;
    }
    printf("Doubly Linked List: ");
    while (t2 != NULL) {
        printf("%d <-> ", t2->data);
        t2 = t2->next;
    }
    printf("NULL\n");
}

// Main function for menu-driven program
int main() {
    int choice;
    while (1) {
        printf("\n1. Insert Node\n2. Display List\n3. Delete Node (First Node)\n4. Exit\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insertNode();
                break;
            case 2:
                display();
                break;
            case 3:
                deleteNode();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}
