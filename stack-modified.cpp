=#include <stdio.h>
#include <stdlib.h>

#define n 5

int stack[n];
int top = -1;

void push() {
    int x;
    printf("Enter data:\n");
    scanf("%d", &x);
    if (top == n - 1) {
        printf("Stack overflow\n");
    } else {
        top++;
        stack[top] = x;
        printf("%d pushed to stack\n", x);
    }
}

void pop() {
    if (top == -1) {
        printf("Stack underflow\n");
    } else {
        int item = stack[top];
        top--;
        printf("%d popped from stack\n", item);
    }
}

void peek() {
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        printf("Top element is %d\n", stack[top]);
    }
}

void display() {
    int i;
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        printf("Stack elements:\n");
        for (i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

int main() {
    int ch;
    do {
        printf("\nEnter choice: 1:Push 2:Pop 3:Peek 4:Display 0:Exit\n");
        scanf("%d", &ch);
        switch (ch) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 0: printf("Exiting...\n"); break;
            default: printf("Invalid input\n");
        }
    } while (ch != 0);

    return 0;
}

