#include<stdio.h>
int main()
{
	int a[3][5];
	int i,j,sum;
	for(i=0;i<3;i++)
	{
		for(j=0;j<5;j++)
		{
			printf("Enter the %d row %d column elements:",i+1,j+1);
			scanf("%d",&a[i][j]);
		}
		printf("\n");
	}
	sum=0;
	printf("Elements of Matrix\n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<5;j++)
		{
			sum=sum+a[i][j];
			printf("%5d",a[i][j]);
		}
		printf("sum=%d\n",sum);
	}
	return 0;
}