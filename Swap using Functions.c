#include<stdio.h>
void swap(int x,int y)
{
	int temp;
	temp=x;
	x=y;
	y=temp;
	printf("after swap a=%d,b=%d",x,y);
}
int main()
{
	int a,b;
	printf("enter a,b values\n");
	scanf("%d%d",&a,&b);
	printf("before swap a=%d,b=%d",a,b);
	swap(a,b);
	
	return 0;
}
