#include<stdio.h>
void main()
{
    int arr[5],i,arr1[5];
     printf("enter 5 elements for first array :");
    for(i=0;i<5;i++)
    {
       scanf("%d",&arr[i]);
    }
    for(i=0;i<5;i++)
    {
        arr1[i]=arr[i];
    }
    printf("elements in 2nd array are : ");
    for(i=0;i<5;i++)
    {
        printf("%d ",arr1[i]);
    }
}