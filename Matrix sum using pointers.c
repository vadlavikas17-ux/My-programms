#include<stdio.h>
int main()
{
	int i,j,a[10][10],b[10][10],c[10][10],R,C;
	printf("enter size of matrix\n");
	scanf("%d%d",&R,&C);
	int (*p)[10],(*q)[10],(*r)[10];
	p=a;
	q=b;
	r=c;
	printf("enter 1st matrix values\n");
	for(i=0;i<R;i++)
	{
		for(j=0;j<C;j++)
		{
			scanf("%d",(*(p+i)+j));
		}
	}
	printf("enter 2nd matrix values\n");
	for(i=0;i<R;i++)
	{
		for(j=0;j<C;j++)
		{
			scanf("%d",(*(q+i)+j));
		}
	}
	for(i=0;i<R;i++)
	{
		for(j=0;j<C;j++)
		{
			*(*(r+i)+j)=*(*(p+i)+j)+*(*(q+i)+j);
		}
	}
	printf("resultant matrix\n");
	for(i=0;i<R;i++)
	{
		for(j=0;j<C;j++)
		{
			printf("%d\t",*(*(r+i)+j));
		}
		printf("\n");
	}
	return 0;
}
