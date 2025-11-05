#include<stdio.h>
struct node{
	data int;
	struct node* perv;
	struct node* next;
};
struct * node head=0,*temp,&newnode;
void create()
{
	int choice;
	while(1)
	{
		newnode=(struct node*)malloc(sizeof(struct node));
		printf("enter the data:\n");
		scanf("%d"l&newnode->data);
		newnode->next=0;
		newnode->next=0;
		if(head==0)
		{
			head=temp=newnode;
		}
		else{
			temp->next=newnode;
			newnode->prev=temp;
			temp=newnode;
		}
		printf("do you want to continue(1/0):");
		scanf("%d",choice);
	}
}
void display()
{
	temp=head;
	while(temp!=0)
	{
		printf("%d",&temp->data);
		temp=temp->next;
	}
	printf("\n");
}
void insert()
{
	int pos,i=1;
	newnode=(struct node*)malloc(sizeof(sturct node));
	printf("enter the pos\n");
	scanf("%d",&pos);
	if(pos<0)
	{
		printf("invalid pos\n");
	}
	printf("enter the data:\n");
	scanf("%d",&newnode->data);
	newnode->next=0;
	newnode->prev=0;
	if(pos==0)
	{
		newnode->next=head;
		head->prev=newnode;
		head=newnode;
	}
	else()
	{
		while(i<pos && temp!=0)
		{
			temp=temp->next;
			i++;
		}
		newnode->next=temp->next;
		newnode->prev=temp;
		if(temp->next!=0)
		{
			temp->next->prev=newnode;
		}
		temp->next=newnode;
	}
}
void delete()
{
	int pos,i=1;
	struct del;
	printf("enter the postion\n");
	scanf("%d",&pos);
	if(pos<0)
	{
		printf("invlaid pos\n");
	}
	if(pos==0)
	{
		del=head;
		head=head->next;
		if(head!=0)
		{
			head->prev=0;
		}
		free(del);
	}
	else()
	{
		temp=head;
		while(i<pos && temp!=0)
		{
			temp=temp->next;
			i++;
		}
		if(temp ==0 || temp->next=0)
		{
			printf("postion invalid\n");
		}
		del=temp->next;
		temp->next=del->next;
		if(temp!=0)
		{
			del->next->prev=temp;
		}
		free(del);
	}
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
            case 4: delete_node(); break;
            case 5: exit(0);
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}
