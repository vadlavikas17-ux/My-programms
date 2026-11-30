/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int a[20],i,n,*p,key;
    printf("enter no.of arrays\n");
    scanf("%d",&n);
    printf("enter array values\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",p+i);
    }
    printf("enter key to search\n");
    scanf("%d",&key);
    for(i=0;i<n;i++)
    { 
        if(*(p+i)==key)
        {
            printf("element is found at %d",i+1);
            break;
        }
        
        
    }
    if(i>=n)
    printf("element not found");

    return 0;
    }