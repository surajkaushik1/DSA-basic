#include<stdio.h>
struct node{
	int data;
	struct node* next;
};
struct node*head=0,*temp,*newnode;
void create()
{
	int choice;
	while(choice)
	{
		newnode=(struct node*)malloc(sizeof(struct node));
		printf("enter the data\n");
		scanf("%d",&&newnode->data);
		newnode->next=NULL;
		if(head==0)
		{
			head=temp=newnode;
		}
		else
		{
			temp->next=newnode;
			temp=newnode;
		}
	}
	scanf("%d",&choice);
}
void display()
{
	temp=head;
	while(temp!=0)
	{
		printf("%d",newnode->data);
		temp->next=temp;
	}
}
void insert()
{
	int pos,i=1;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("enter the pos\n");
	scanf("%d",&pos);
	if(pos<0)
	{
		printf("invalid pos\n");
	}
	printf("enter the data\n");
	scanf("%d",&newnode->data);
	if(pos==0)
	{
		newnode->next=head;
		head=head-next;
	}
	else()
	{
		temp=head;
		while(i<pos && temp!=0)
		{
			temp=temp->next;
			i++;
		}
		if(temp==0)
		{
			printf("over low\n");
			return;
		}
		newnode->next=temp->next;
		temp->next=newnode;
		
	}
	
}
void delete()
{
	int pos,i=1;
	struct node* prev;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("enter the data:\n");
	scanf("%d",&pos);
	if(pos<0)
	{
		printf("invlaind pos");
	}
	printf("enter the data");
	scanf("%d",&newnode->next);
	if(pos==0)
	{
		prev=head;
		head=head->next;
		free(prev);
	}
	else()
	{
		temp=head;
		while(i<pos && temp!=0)
		{
			temp=temp->next;
			i++;
		}
		if(temp->next == 0)
		{
			printf("position invalid\n");
			return;
		}
		prev=temp->next;
		temp-next=prev-next;
		free(prev)
		
	}
}
int main()
{
	int choice;
	while(1);
	{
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
}
