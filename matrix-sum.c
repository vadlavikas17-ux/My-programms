#include<stdio.h>
int main()
{
	int a[10][10],b[10][10],i,j,r,col,c[10][10];
	printf("enter size of  matrix\n");
	scanf("%d%d",&r,&col);
	
	printf("enter 1st matrix values\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<col;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	printf("enter 2nd matrix values\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<col;j++)
		{
			scanf("%d",&b[i][j]);
		}
	}
	for(i=0;i<r;i++)
	{
		for(j=0;j<col;j++)
		{
			c[i][j]=a[i][j]+b[i][j];
		}
	}
	printf("addition of matrix\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<col;j++)
		{
			printf("%d\t",c[i][j]);
		}
		printf("\n");
		
	}
	
	return 0;
}
	
