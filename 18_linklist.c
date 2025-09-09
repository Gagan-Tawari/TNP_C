#include<stdio.h>
#include<stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *start = NULL;

struct node* createNode() {
    struct node *n;
    n = (struct node*)malloc(sizeof(struct node));
    return n;
}

void insertnode() {
    struct node* temp, *t1;
    temp = createNode();
    printf("Enter any number: ");
    scanf("%d", &temp->info);
    temp->link = NULL;

    if (start == NULL) {
        start = temp;
    } else {
        t1 = start;
        while (t1->link != NULL) {
            t1 = t1->link;
        }
        t1->link = temp; 
    }
}


void deletenode() {
    struct node* r;
    if (start == NULL) {
        printf("List is Empty\n");
        return;
    }
    r = start;
    start = start->link;
    free(r);
    printf("First node deleted successfully\n");
}


void display() {
    struct node* t2 = start;
    if (start == NULL) {
        printf("List is Empty\n");
        return;
    }
    printf("Linked List: ");
    while (t2 != NULL) {
        printf("%d -> ", t2->info);
        t2 = t2->link;
    }
    printf("NULL\n");
}


int main() {
    int choice;
    while (1) {
        printf("\n1. Insert Node\n2. Display List\n3. Delete Node (First Node)\n4. Exit\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insertnode();
                break;
            case 2:
                display();
                break;
            case 3:
                deletenode();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}
