#include<stdio.h>
void main()
{
	int n,r,temp;
	printf("enter the number");
	scanf("%d;&n");
	temp=n;
	while(n!=0)
	{
		r=n%10;
		r=(r*10)+r;
		n=n/10;
	}
	if(temp==r)
	printf("number is palindrome %d",temp);
	else
	
		printf("number is not palindrome %d",n);
}