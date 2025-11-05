#include<stdio.h>
struct node{
	int data;
	struct node* next;
	struct node* prev;
};
struct node& head=0,*temp,*newnode;
void create()
{
	int choice;
	while(choice)
	{
		newnode=(struct node*)malloc(struct node);
		printf("enter the data:\n");
		scanf("%d",&newnode->data);
		newnode->next=0;
		newnode->prev=0;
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
}
void insert()
{
	int pos,i=1;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("enter the pos:\n");
	scanf("%d",&pos);
	if(pos<0)
	{
		printf("invlaid pos\n");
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
	else
	{
		temp=nead;
		while(i<pos && temp!=0)
		{
			temp=temp->next;
			i++;
		}
		newnode->next=temp->next;
		newnode->prev=temp;
		if(temp!=0)
		{
			temp->next->prev=newnode;
		}
		temp->next=newnode;
	}
}
void delete()
{
	int pos,i=1;
	struct node* del=temp->next;
	printf("enter the position:\n");
	scanf("%d",&newnode->data);
	if(pos<0)
	{
		printf("invalid position:\n");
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
		while(i<pos && temp!=0)
		{
			temp=temp->next;
			i++;
		}
	}
	temp->next=del->next;
	if(del->next!=0)
	{
		del->next->prev=temp;
	}
	free(del);
}
