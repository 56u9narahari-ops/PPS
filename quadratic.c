#include<stdio.h>
#include<math.h>
int main(void)
{
 int a, b, c, disc,r1,r2;
 printf(" enter a, b, c values:\n");
 scanf("%f %f %f",&a,&b,&c);
 disc=b*b-4*a*c;
 if(disc>0)
 {
 	printf("roots are real and dinstinct");
 	r1=(-b*sqrt(disc))/(2*a);
 	r2=(-b+sqrt(disc))/(2*a);
 	printf("\n root-1=%f \n root-2%f",r1,r2);
 }
 else if(disc==0)
 {
 	printf("roots are real and equal");
 	r1=r2=-b/(2*a);
 	printf("\n root -1=%f \n root -2=%f",r1,r2);
 }
 else
 {
 	printf("\n roots are imaginary");
 }
}