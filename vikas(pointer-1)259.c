#include<stdio.h>
int main()
{

int a[100],i,n,*p,key;
p=a;
printf("enter array values\n");
scanf("%d",&n);
printf("enter elements in array\n");
for(i=0;i<n;i++)
scanf("%d",p+i);
printf("enter key element to search\n");
scanf("%d",&key);
for(i=0;i<n;i++)
{
	if(*(p+i)==key)
	printf("element is found at %d",i+1);
	
}
if(i>=n)
printf("element not found\n");
return 0;
}
