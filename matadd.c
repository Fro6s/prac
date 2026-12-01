#include <stdio.h>

void addMatrix(int a[10][10], int b[10][10], int r,int c)
{
	int i,j,sum[10][10];
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
				{
				sum[i][j]=a[i][j]+b[i][j];
				}
	}
	printf("\nAddition Matrix:\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
			printf("%d ", sum[i][j]);
		printf("\n");
	}
}

int main()
{
	int a[10][10], b[10][10];
	int i,j,r,c;
	printf("Enter number of rows and coulums: ");
	scanf("%d %d", &r, &c);
	printf("Enter first matrix:\n");
	for(i=0;i<r;i++)
		for(j=0;j<c;j++)
			scanf("%d", &a[i][j]);
	printf("Enter second matrix:\n");
	for(i=0;i<r;i++)
		for(j=0;j<c;j++)
			scanf("%d", &b[i][j]);
addMatrix(a,b,r,c);
return 0;
}

