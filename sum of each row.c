#include<stdio.h>
int main()
{
	int a[3][5];
	int i,j,sum;
	for(i=0;i<3;i++)
	{
		for(j=0;j<5;j++)
		{
			printf("Enter the %d row %d col element",i+1,j+1);
			scanf("%d",&a[i][j]);
		}
		printf("\n");
	}
	printf("Elements of Matrix\n");
	for(i=0;i<3;i++)
	{
		sum=0;
		for(j=0;j<5;j++)
		{
			sum=sum+a[i][j];
			printf("%5d",a[i][j]);
		}
		printf("\t sum=%d\n",sum);
	}
	return 0;
}