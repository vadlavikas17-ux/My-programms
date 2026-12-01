#include <stdio.h>
int main()
{
	int a[100],i,n,j,*p,min,temp;
	printf("enter no.of array values\n");
	scanf("%d",&n);
	p=a;
	printf("enter elements in array\n");
	for(i=0;i<n;i++)
		scanf("%d",p+i);
	for(i=0;i<n-1;i++)
	{
		min=i;
		for(j=i+1;j<n;j++)
		{
			if(*(p+min)>*(p+j))
				min=j;
    	}
		if(i!=min)
		{
			temp=*(p+min);
			*(p+min)=*(p+i);
			*(p+i)=temp;
		}
	}
	printf("sorted array\n");
	for(i=0;i<n;i++)
	printf("%d\t",*(p+i));
	
	return 0;
}
	

