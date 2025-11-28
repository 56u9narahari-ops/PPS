#include<stdio.h>
int main()
{
	int n;
	printf("enter any number:");
	scanf("%d",&n);
	if(n%2==0)
	{
		printf("it is even\n");
	}
	else
	{
		printf("it is odd\n");
	}
	return 0;
}