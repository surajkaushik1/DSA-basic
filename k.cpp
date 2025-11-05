#include<Stdio.h>
void merge(int a[],int low,int mid,int high);
void mergeort(int a[],int low,int high)

void mergeort(int a[],int low,int high)
{
	if(low<high)
	{
		int mid(low+high)/2;
		megesort(a,low,mid);
		mergsort(a,mid+1,high);
		merge(a,low,mid+1,high);
	}
}
void merge(int a[],int low,int mid,int high){
	int i=low,j=mid+1,k=0;
	int b[n];
	while(i<=mid && j<=high)
	{
		if(a[i]<=a[j])
		{
			b[k++]=a[i++];
		}
		else
		{
			b[k++]=a[j++];
		}
	}
	while(i<=mid)
	{
		b[k++]=a[i++];
	}
	while(j<=high)
	{
		b[k++]=a[j++];
	}
	for(int i=low;k=0;i<=high;i++;k++)
	{
		a[i]=b[i];
	}
}
p
