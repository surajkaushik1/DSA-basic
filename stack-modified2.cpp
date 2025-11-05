#include<stdio.h>
#include<stdlib.h>

int main()
{
    int stack[5];
    int top = -1;
    int ch, x, item, i;

    do {
        printf("enter choice 1:push 2:pop 3:peek 4:display 0:exit\n");
        scanf("%d", &ch);
        
        if (ch == 1) {
            printf("Enter data\n:");
            scanf("%d", &x);
            if (top == 4) {
                printf("overload\n");
            } else {
                top++;
                stack[top] = x;
            }
        } else if (ch == 2) {
            if (top == -1) {
                printf("underflow\n");
            } else {
                item = stack[top];
                top--;
                printf("%d\n", item);
            }
        } else if (ch == 3) {
            if (top == -1) {
                printf("stack was empty\n");
            } else {
                printf("%d\n", stack[top]);
            }
        } else if (ch == 4) {
            if (top == -1) {
                printf("stack was empty\n");
            } else {
                for (i = top; i >= 0; i--) {
                    printf("%d\n", stack[i]);
                }
            }
        } else if (ch != 0) {
            printf("invalid input\n");
        }
    } while (ch != 0);

    return 0;
}

