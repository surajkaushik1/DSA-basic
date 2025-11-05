#include <stdio.h>
#include <stdlib.h>
#define max 5

void push();
void pop();
void peek();
void display();

int stack[max], top = -1, count = 0;

void push() {
    if (top == max - 1) {
        printf("overflow\n");
    } else {
        top++;
        printf("enter the data\n");
        scanf("%d", &stack[top]);  // corrected: added '&'
        count++;
    }
}

void pop() {
    if (top == -1) {
        printf("underflow\n");  // corrected message
    } else {
        printf("%d element is popped\n", stack[top]);  // print before decrement
        top--;
        count--;
    }
}

void peek() {
    if (top == -1) {
        printf("stack is empty\n");
    } else {
        printf("%d is top element:\n", stack[top]);
    }
}

void display() {
    int i;
    if (top == -1) {
        printf("stack is empty\n");
    } else {
        for (i = top; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}

int main() {
    int ch;
    do {
        printf("1.Push\n2.Pop\n3.Peek\n4.Count\n5.Display\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: printf("Number of elements in stack are %d\n", count); break;
            case 5: display(); break;
            default: exit(0);
        }
    } while (1);
}

