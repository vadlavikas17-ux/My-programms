#include<stdio.h>
int binarysearch(int a[],int n,int s,int l,int h);
int main()
{
	int a[10],i,n,s,pos;
	printf("enter array values\n");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	printf("enter s value\n");
	scanf("%d",&s);
	pos=binarysearch(a,n,s,0,n=1);
	if(pos==-1)
	printf("no element found");
	else
	printf("element found at %d",pos);
	return 0;
	int binarysearch(int a[],int n,int s,int l,int h)
	{
		int mid=(l+h)/2;
		if(l>=h)
		return -1;
		if(a[mid]==s)
		return mid+1;
		else if(a[mid]>s)
		return binarysearch(a,n,s,l,mid-1);
		else
		return binarysearch(a,n,s,mid+1,h);
	}
}


