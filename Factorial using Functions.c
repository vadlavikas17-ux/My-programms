#include<stdio.h>
int factorial(int x);
int main()
{
	int n,res;
	printf("enter n value\n");
	scanf("%d",&n);
	res=factorial(n);
	printf("factorial of %d is %d",n,res);
	return 0;
}
int factorial(int x)
{
	int i,fact=1;
	for(i=1;i<=x;i++)
	{
		fact=fact*i;
	}
	return fact;
}
