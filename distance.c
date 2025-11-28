#include<stdio.h>
#include<math.h>
int main()
{
	int x,y,z,g,d;
	printf("enter x and y values:");
	scanf("%d %d",&x,&y);
	printf("enter z and g values:");
	scanf("%d %d",&z,&g);
	d=sqrt(z-x)*(z-x)+(g-y)*(g-y);
	printf("distance=%d\n",d);
	return 0;
}