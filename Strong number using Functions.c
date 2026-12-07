#include<stdio.h>
int factorial(int x)
{
	int i,fact=1;
	for(i=1;i<=x;i++)
	{
		fact=fact*i;
	}
	return fact;
}
int main()
{
	int n,rem,sum=0,temp;
	printf("entr n value\n");
	scanf("%d",&n);
	temp=n;
	while(n>0)
	{
		rem=n%10;
		sum=sum+factorial(rem);
		n=n/10;
	}
	if(sum==temp)
	{
		printf("strong number\n");
	}
	else
	printf("not a strong number\n");
	return 0;
}

