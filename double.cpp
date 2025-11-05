#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node* next;
	struct node* prev;
};
struct node* head=0,*newnode,*temp;
void create()
{
	int choice=1;
	while(choice)
	{
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("enter the data\n");
	scanf("%d",&newnode->data);
	newnode->prev=0;
	newnode->next=0;
	if(head==0)
	{
		head=temp=newnode;
	}
	else
	{
		temp->next=newnode;
		newnode->prev=temp;
		temp=newnode;
	}
	printf("do you want to continue(1/0):");
	scanf("%d",&choice);
	}
}
void insert()
{
	int pos,i=1;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("enter the position:\n");
	scanf("%d",&pos);
	if(pos<0)
	{
		printf("invalid position\n");
		return;
	}
	printf("entr the data\n");
	scanf("%d",&newnode->data);
	newnode->next=0;
	newnode->prev=0;
	if(pos==0)
	{
		newnode->next=head;
		if(head!=0)
		{
			head->prev=newnode;
		}
	}
	else
	{
		temp=head;
		while(i<pos && temp!=0)
		{
			temp=temp->next;
			i++;
		}
		if(temp==0)
		{
			printf("position is miss\n");
			return;
		}
		newnode->next=temp->next;
		newnode->prev=temp;
	}
}
void delete_()
{
	int pos,i=1;
	if(head==0)
	{
		printf("list is empty\n");
		return;
	}
	printf("enter the position:\n");
	scanf("%d",&pos);
	if(pos<0)
	{
		printf("invaild positions\n");
		return;
	}
	if(pos==0)
	{
		temp=head;
		head=head->next;
			if(head!=0)
			{
				head->prev=0;
			}
			free(temp);
	}
	else
	{
		temp=head;
		while(i<pos && temp!=0)
		{
			temp=temp->next;
			i++;
		}
		if(temp==0 || temp->next==0)
		{
			printf("position is out of range");
			return;
		}
		struct node*del=temp->next;
		temp->next=del->next;
		if(del->next!=0)
		{
			del->next->prev=temp;
		}
		free(del);
	}
	int main() 
	{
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
            case 4: delete_(); break;
            case 5: exit(0);
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}
}
