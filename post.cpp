#include <stdio.h>
#include <ctype.h> // for isdigit()
#include <stdlib.h>

#define MAX 100
int stack[MAX];
int top = -1;

void push(int x) {
    stack[++top] = x;
}

int pop() {
    return stack[top--];
}

int main() {
    char postfix[100];
    int i, a, b, result;

    printf("Enter postfix expression (e.g., 23*54*+): ");
    scanf("%s", postfix);

    for (i = 0; postfix[i] != '\0'; i++) {
        if (isdigit(postfix[i])) {
            push(postfix[i] - '0');  // Convert char to int
        } else {
            b = pop();
            a = pop();

            switch (postfix[i]) {
                case '+': push(a + b); break;
                case '-': push(b - a); break;
                case '*': push(a * b); break;
                case '/': push(b / a); break;
            }
        }
    }

    result = pop();
    printf("Result: %d\n", result);
    return 0;
}

