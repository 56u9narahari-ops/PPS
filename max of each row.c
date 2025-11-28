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
	printf("Elements of matrix\n");
	for(i=0;i<3;i++)
	{
		max=a[i][0];
		for(j=0;j<5;j++)
		{
			printf("%5d",a[i][j]);
			if(a[i][j]>max)
			max=a[i][j];
		}
		printf("\t max=%d\n",max);
	}
	printf("Max element of matrix=%d\n",max);
	return 0;
}