#include<stdio.h>
int main()
{
	int a[10][10],b[10][10],c[10][10],i,j,r1,r2,c1,c2,k;
	printf("enter sizes of matrices\n");
	scanf("%d%d%d%d",&r1,&c1,&r2,&c2);
	int (*p)[10],(*q)[10],(*r)[10];
	p=a;
	q=b;
	r=c;
	if(c1==r2)
	{
		printf("enter 1st matrix values\n");
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c1;j++)
			{
				scanf("%d",(*(p+i)+j));
			}
		}
		printf("enter 2nd matrix values\n");
		for(i=0;i<r2;i++)
		{
			for(j=0;j<c2;j++)
			{
				scanf("%d",(*(q+i)+j));
			}
		}
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c2;j++)
			{
				*(*(r+i)+j)=0;
				
				for(k=0;k<c1;k++)
		    	{
			    	*(*(r+i)+j)+=(*(*(p+i)+k))*(*(*(q+k)+j));
	    	    }
			}
			
				
		}
		printf("resultant matrix\n");
		for(i=0;i<r1;i++)
		{
			for(j=0;j<c2;j++)
			{
				printf("%d\t",*(*(r+i)+j));
			}
			printf("\n");
		}
		
	}
	else
	printf("try with another size\n");
	return 0;
}
