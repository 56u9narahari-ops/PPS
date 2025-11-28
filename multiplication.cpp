// perform 
#include<stdio.h>
int main(void)
{
	int A[20][20], B[20][20], C[20][20], i, j, k, rows, cols;
	printf("enter the numbers of rows:");
	scanf("%d,", &rows);
	printf("\nenter the nbumber of colums:");
	scanf("%d", &cols);
	//reading A[rows] [cols]
	printf("\nenter values for A[%d][%d]:\n", rows, cols);
	for(i=0;i<rows;i++)
	for(j=0;j<cols;j++)
	scanf("%d", &A[i][j]);
	
	//reading b[rows][cool]
    printf("\nenter values for A[%d][%d]:\n", rows, cols);
	for(i=0;i<rows;i++)
	for(j=0;j<cols;j++)
	scanf("%d",&B[i][j]);
	
	//perform multiplication
	for(i=0;i<rows;i++)
	for(j=0;j<cols;j++)
	 {
	 	C[i][j] = 0;
	 	for(k=0;k<cols;k++)
	 	C[i][j] =C[i][j]+A[i][j][k]*B[k][j];
	 }
	  
	  //display the resultant matrix
	  printf("\nresultant matrix c[%d][%d]\n", rows, cols);
	  for(i=0;i<rows;i++)
	  {
	  	for(j=0;j<cols;j++)
	  	printf("%d",C[i][j]);
	  	printf("\n");
	  }
	  
}