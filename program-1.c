#include<stdio.h>
int main()
{
	int i,sum=0,n,rem;
	printf("enter n value\n");
	scanf("%d",&n);
	while(n>0)
	{
		rem=n%10;
		sum=sum+rem;
		n=n/10;
	}
	return 0;
}
