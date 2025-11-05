#include<stdio.h>
void getmax(int a[],int n)
{
	int max=a[0];
	for(int i=1;i<n;i++)
	{
		if(a[i]>max)
		{
			max=a[i];
		}
	}
}
void count(int a[],int n,int exp)
{
	int output[n],count[10]={0};
	for(int i=0;i<n;i++)
	{
		count[(a[i]/exp)%10]++;
	}
	for(int i=1;i<n;i++)
	{
		count[i] += count[i-1];
	}
	for(int i=n-1;i>=0;i--)
	{
		output[--[count(a[i]/exp)%10]]=a[i];
	}
	for(int i=0;i<n;i++)
	{
		a[i]=output[i];
	}
}
void radix(int a[],int n)
{
	int max=getmax(a,n);
	for(i exp=1;max/exp>0;exp *= 10)
	{
		count(a,n,exp);
	}
}
int main()
{
	int a[]
}
