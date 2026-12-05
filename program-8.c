#include<stdio.h>
int main()
{
	int i,a[100],n;
	printf("enter size of array\n");
	scanf("%d",&n);
	printf("enter  elements to array\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("element in reverse order\n");
	for(i=n-1;i>=0;i--)
	printf("%d\t",a[i]);
	return 0;
}
