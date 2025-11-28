#include<stdio.h>
int main()
{
	int a[3][5];
	int i,j;
	for(i=0;i<3;i++)
	{
		for(j=0;j<5;j++)
		{
			printf("Enter the %d row %d column element:",i+1,j+1);
			scanf("%d",&a[i][j]);
		}
		printf("\n");
	}
	printf("Elements of Matrix\n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<5;j++)
		{
			printf("%5d",a[i][j]);
		}
		printf("\n");
	}
	return 0;
}