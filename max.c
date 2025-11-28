#include<stdio.h>
int main()
{
	int a[3][5];
	int i,j,max;
	for(i=0;i<3;i++)
	{
		for(j=0;j<5;j++)
		{
			printf("Enter the %d row %d col element:",i+1,j+1);
			scanf("%d",&a[i][j]);
		}
		printf("\n");
	}
	max=a[0][0];
	printf("Elements of Matrix\n");
	for(i=0;i<3;i++)
	{
		for(j=0;j<5;j++)
		{
			printf("%5d",a[i][j]);
			if(a[i][j]>max)
			max=a[i][j];
		}
		printf("\n");
	}
	printf("Max element of Matrix=%d\n",max);
	return 0;
}