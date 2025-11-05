#include<stdio.h>
#include<stdlib.h>
#difine max 5
int queue[max],front=-1,rare=-1;
 void enqueue()
 {
 	if(rare=max=1)
 	{
 		printf("Queue is full");
	 }
	 else
	 {
	 	int data;
	 	printf("entr the data\n")
	 	scanf("%d",&data);
	 	if(front == -1 && rare == -1)
	 	{
	 		front=rare=0;
		 }
		 else
		 {
		 	rare++;
		 }
		 queue[rare]=data;
	 }
	 
 }
 void dequeue()
 {
 	if(front==-1 || front>rare)
 	{
 		printf("underflow");
	 }
	 else
	 {
	 	printf("%d",queue[front]);
	 	front++;
	 }
 }
 void peek()
 {
 	if(front==-1 || front>rare)
 	{
 		printf(under flow);
	 }
	 else
	 {
	 	printf("%d",front);
	 }
 }
 void display()
 {
 	if (front == -1 || front > rear) {
        printf("Queue is empty\n");
    }
    else
    {
    	int i;
    	printf("queue");
    	for(i=front;i<=rare;i++)
    	{
    		printf("%d",queue[i]);
		}
		printf("\n");
	}
 }
