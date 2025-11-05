#include <stdio.h>
#include <stdlib.h>

// Node structure
typedef struct Node {
    int data;
    struct Node* next;
} Node;

// Singly Linked List class
typedef struct LinkedList {
    Node* head;
} LinkedList;

// Create a new linked list
LinkedList* createList() {
    LinkedList* list = (LinkedList*)malloc(sizeof(LinkedList));
    list->head = NULL;
    return list;
}

// Insert at the end
void insert(LinkedList* list, int val) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = val;
    newNode->next = NULL;
    
    if (!list->head) {
        list->head = newNode;
        return;
    }
    Node* temp = list->head;
    while (temp->next) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// Display the linked list
void display(LinkedList* list) {
    Node* temp = list->head;
    while (temp) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Delete a node by value
void removeNode(LinkedList* list, int val) {
    if (!list->head) return;
    if (list->head->data == val) {
        Node* temp = list->head;
        list->head = list->head->next;
        free(temp);
        return;
    }
    Node* temp = list->head;
    while (temp->next && temp->next->data != val) {
        temp = temp->next;
    }
    if (temp->next) {
        Node* toDelete = temp->next;
        temp->next = temp->next->next;
        free(toDelete);
    }
}

int main() {
    LinkedList* list = createList();
    int n, val;
    printf("Enter number of elements to insert: ");
    scanf("%d", &n);
    
    for (int i = 0; i < n; i++) {
        printf("Enter value: ");
        scanf("%d", &val);
        insert(list, val);
    }
    
    printf("Linked List: ");
    display(list);
    
    printf("Enter value to delete: ");
    scanf("%d", &val);
    removeNode(list, val);
    
    printf("Updated Linked List: ");
    display(list);
    
    return 0;
}

