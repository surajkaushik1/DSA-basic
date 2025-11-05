#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* head = 0, *newnode, *temp;

void create() {
    int choice = 1;
    while (choice) {
        newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter the data\n");
        scanf("%d", &newnode->data);
        newnode->next = 0;
        if (head == 0) {
            head = temp = newnode;
        } else {
            temp->next = newnode;
            temp = newnode;
        }
        printf("Do you want to continue (1/0):\n");
        scanf("%d", &choice);
    }
}

void display() {
    temp = head;
    printf("Linked list:\n");
    while (temp != 0) {
        printf("%d ", temp->data);  // FIXED: previously printed address
        temp = temp->next;
    }
    printf("\n");
}

void insert() {
    int pos, i = 1;
    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter the pos\n");
    scanf("%d", &pos);
    if (pos < 0) {
        printf("Invalid position\n");
        return;
    }
    printf("Enter the data:\n");
    scanf("%d", &newnode->data);
    newnode->next = 0;
    if (pos == 0) {
        newnode->next = head;
        head = newnode;
    } else {
        temp = head;
        while (i < pos && temp != 0) {
            temp = temp->next;
            i++;
        }
        if (temp == 0) {
            printf("Position out of range\n");
            return;
        }
        newnode->next = temp->next;
        temp->next = newnode;
    }
}

void delete_node() {
    int pos, i = 1;
    struct node* prev;
    if (head == 0) {
        printf("List is empty\n");
        return;
    }
    printf("Enter the position\n");
    scanf("%d", &pos);
    if (pos < 0) {
        printf("Invalid position\n");
        return;
    }
    if (pos == 0) {
        prev = head;
        head = head->next;
        free(prev);
    } else {
        temp = head;
        while (i < pos && temp->next != 0) {
            temp = temp->next;
            i++;
        }
        if (temp->next == 0) {
            printf("Position out of range\n");
            return;
        }
        prev = temp->next;
        temp->next = prev->next;
        free(prev);
    }
}

int main() {
    int ch;
    while (1) {
        printf("\nMenu:\n");
        printf("1. Create\n2. Display\n3. Insert\n4. Delete\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: create(); break;
            case 2: display(); break;
            case 3: insert(); break;
            case 4: delete_node(); break;
            case 5: exit(0);
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}

