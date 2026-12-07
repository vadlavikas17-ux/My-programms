#include<stdio.h>
int main()
{
	int i,n,key,a[100];
	printf("enter n value\n");
	scanf("%d",&n);
	printf("enter elements to array\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("enter key element to search\n");
	scanf("%d",&key);
	if(a[i]==key)
	{
		printf("element is found at %d position",i+1);
	}
	else
	printf("element is not found");
	return 0;
}
