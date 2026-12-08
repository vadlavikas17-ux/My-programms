#include<stdio.h>
void bubblesort(int a[],int n)
{
	int i,j,temp;
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-i-1;j++)
		{
			
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
				
			}
		}
	}
}
int main()
{
	int a[100],n,i,key;
	printf("enter n value\n");
	scanf("%d",&n);
	printf("enter elements to array\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	bubblesort(a,n);
	printf("sorted order\n");
	for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
	}
	printf("enter key element to search\n");
	scanf("%d",&key);
	for(i=0;i<n;i++)
	{
		if(a[i]==key)
		{
			printf("element found at %d position \n");
		}
		else
		printf("not found\n");
	}
	return 0;
	
}
