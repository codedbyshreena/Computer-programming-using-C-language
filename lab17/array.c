#include<stdio.h>
void main()
{
    int arr[5],i;
    int *p;
    for(i=0;i<5;i++)
    {
        printf("enter element of arr[%d] : ",i);
        scanf("%d",&arr[i]);
    }
    p=arr;
    for(i=0;i<5;i++)
    {
        printf("the value of elements : %d\n",*p);
        p++;
    }
    
}