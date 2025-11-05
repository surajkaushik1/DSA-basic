#includ<stdio.h>
void swap(a[],int i,int j)
{
	int temp=a[i];
	a[i]=a[j];
	a[j]=temp;
}
void partition(a[],int low,int high);
{
	int pivot=a[low];
	int i=low,j=high;
	while(i<j)
	{
		while(a[i]<=pivot && i<high)
		{
			i++;
		}
		while(a[j]>pivot)
		{
			j++;
		}
		if(i<j)
		{
			swap(a,i,j);
		}
		return j;
	}
}
void quicksort(int a[],int low,int high)
{
	if(low<high)
	{
		int loc= partiton(a,low,high);
		quicksort(a,low,loc-1);
		quicksort(a,loc+1,high);
	}
}
void print(a[],int n)
{
	for(int i;i<high;i++)
	{
		printf("%d",a[i]);
	}
	printf("\n");
}
