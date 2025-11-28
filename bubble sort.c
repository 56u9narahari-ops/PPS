#include<stdio.h>
void bubble_sot(int a[],int n);
int main()
{
	int a[100];
	int i,n;
	printf("Enter the array siz:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("Enter the %d element:",i+1);
		scanf("%d",&a[i]);
	}
	bubble_sort(a,n);
	printf("After sorting\n");
	for(i=0;i<n;i++)
	{
		printf("%5d",a[i]);
	}
	return 0;
}
void bubble_sort(int a[],int n)
{
	int i,j,temp;
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-1-i;j++)
		{
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
}