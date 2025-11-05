#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#define max 100
int stack[max];
int top=-1;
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
	int i,a,b,result;
	printf("enter the postifix :");
	scanf("%s",postifix);
	for(i=0;postifix[i]!='\0';i++)
	{
		if(isdigit(postifix[i]))
		{
			push(postifix[i]-'\0');
		}
		else
		{
			b=pop();
			a=pop();
			switch(postifix[i])
			{
				case'+': push(a+b);break;
				case'-': push(a-b);break;
				case'/': push(a/b);break;
				case'*': push(a*b);break;
			}
		}
	}
	result=pop();
	printf("result: %d\n",result);
	return 0;
}
