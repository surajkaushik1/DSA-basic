#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node* next;
};
struct node* top=NULL;
int count=0;
void push()
{
	struct node* newnode=(struct node*)malloc(sizeof(struct node));
	printf("enter the data\n");
	scanf("%d",&newnode->data);
	newnode->next=top;
	top=newnode;
	count++;
}
void pop()
{
	struct node*temp;
	if(top==NULL)
	{
		printf("underflow\n");
	}
	else
	{
		temp=top;
		printf("%d is poped",temp->data);
		top=top->next;
		free(temp);
		count--;
	}
}
void peek()
{
	if(top==NULL)
	{
		printf("stack is empty\n");
	}
	else
	{
		printf("%d is the peek element:\n",top->data);
	}
}
void display()
{
	struct node* temp = top;
	if(top==NULL)
	{
		printf("stack is empty");
	}
	else
	{
		if(temp!=0)
		{
		printf("%d",temp->data);
		temp=temp->next;
	}
	}
}
int main() {
    int ch;
    while (1) {
        printf("\n--- Stack Menu (Linked List) ---\n");
        printf("1. Push\n2. Pop\n3. Peek\n4. Count\n5. Display Stack\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: printf("Number of elements in stack: %d\n", count); break;
            case 5: display(); break;
            case 6: exit(0);
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}
