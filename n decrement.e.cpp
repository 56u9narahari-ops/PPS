#include<stdio.h>
int main()
{
	int i,n;
	printf("Enter n value:");
	scanf("%d",&n);
	i=n;
	while(i>=1)
	{
		printf("%d\t",i);
		i--;
	}
	return 0;
}