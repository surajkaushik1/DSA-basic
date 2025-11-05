struct node
{
	int data;
	struct node*next;
};
while(choice){
	struct node *head,*newnode,*temp;
head=0;
newnode=(struct node*)malloc(sizeof(struct node));
if(head==0)
{
	head=temp=newnode;
}
else
{
	temp->next=newnode;
	temp=newnode;
}
printf("do you want you continue:\n");
scanf("%d",&choice);
}
temp=head;
while(temp!=0)
{
	printf("%d",&temp->data);
	temp=temp->next;
}
get();
}

