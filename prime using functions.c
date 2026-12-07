#include<stdio.h>
void prime(int x)
{
	int i,c=0;
	for(i=1;i<=x;i++)
	{
		if(x%i==0)
		{
			c++;
			
		
		}
     } 
		if(c==2)
		{
			printf("prime number\n");
		}
		else
		{
		
	    	printf("not a prime number\n");
    	 }
	
}
int main()
{
	int a;
	printf("enter a value\n");
	scanf("%d",&a);
	prime(a);
	return 0;
}
