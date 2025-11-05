#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#define max 100
int stack[max],top=-1;
void push(int x)
{
	stack[++top]=x;
}
void pop()
{
	return stack[top--];
}
int main()
{
	char postifix[100];
	scanf("%s",postifix);
	int i,a,b;
	for(i=0,postifix[i]!='\0',i++)
	{
		if(isdigit(postifix[i]))
		{
			push(postifix[i]-'0');
		}
		else
		{
			b=pop();
			a=pop();
			switch(positfix[i])
			{
				case '+':push(b+a);break;
				case '+':push(b+a);break;
				case '+':push(b+a);break;
				case '+':push(b+a);break;
			}
		}
	}
	result=pop();
	printf("%d",result);
}
