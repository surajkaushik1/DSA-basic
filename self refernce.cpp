#include <stdio.h> 
#include <stdlib.h> 
 
struct Node { 
    int data; 
    struct Node* next; // self-referencing member 
}; 
int main() { 
    // Creating two nodes dynamically 
    struct Node* head = (struct Node*)malloc(sizeof(struct Node)); 
    struct Node* second = (struct Node*)malloc(sizeof(struct Node)); 
    // Assigning data and linking 
    head->data = 10; 
    head->next = second; 
    second->data = 20; 
    second->next = NULL; 
    // Displaying linked list 
    struct Node* temp = head; 
    while (temp != NULL) { 
        printf("Data: %d\n", temp->data); 
        temp = temp->next; 
    } 
    // Free memory 
    free(head); 
    free(second); 
    return 0; 
} 
