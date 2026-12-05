#include<stdio.h>
int main()
{
	int i,n,c=0;
	printf("enter n value\n");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
		{
			c++;
		}
		if(n>1&&c==2)
		{
			printf(" prime number");
			
		}
		else
		printf("not a prime number");
		
	}
	return 0;
}
