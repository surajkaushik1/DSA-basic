#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* head = NULL; // Global head pointer

void create(int n) {
    struct node *newnode, *temp;
    int i, data;
    for(i = 0; i < n; i++) {
        newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &data);
        newnode->data = data;
        newnode->next = NULL;

        if(head == NULL) {
            head = temp = newnode;
        } else {
            temp->next = newnode;
            temp = newnode;
        }
    }
}

void insert(int count) {
    struct node *newnode, *temp;
    int pos, i = 1; // start from 1 for better clarity

    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter the position: ");
    scanf("%d", &pos);

    if(pos < 0 || pos > count) {
        printf("Invalid position\n");
        return;
    }

    printf("Enter the data: ");
    scanf("%d", &newnode->data);
    newnode->next = NULL;

    if(pos == 0) {
        // Insert at head
        newnode->next = head;
        head = newnode;
    } else {
        temp = head;
        while(i < pos) {
            temp = temp->next;
            i++;
        }
        newnode->next = temp->next;
        temp->next = newnode;
    }
}

void display() {
    struct node* temp = head;
    printf("Linked list: ");
    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int n;
    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    create(n);
    display();

    insert(n);
    display();

    return 0;
}

