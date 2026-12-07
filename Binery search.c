#include<stdio.h>
int main()
{
	int a[10],i,n,l,h,mid,key;
	printf("enter n value\n");
	scanf("%d",&n);
	printf("enter elements in sorted order to array\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("enter key element to search\n");
	scanf("%d",&key);
	l=0;
	h=n-1;
	while(l<=h)
	{
		mid=(l+h)/2;
		if(a[mid]==key)
		{
			printf("element is found at %d position",mid+1);
			return 0;
		}
		else if(key>a[mid])
		{
			l=mid+1;
		}
		else
		{
			h=mid-1;
		}
		
	}
	printf("element not found\n");
	return 0;
}
