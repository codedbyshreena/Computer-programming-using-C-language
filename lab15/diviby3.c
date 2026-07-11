#include<stdio.h>
void main()
{
    int arr[5],i,count=0;
    for(i=0;i<5;i++)
    {
        printf("enter element : ");
        scanf("%d",&arr[i]);
    }
    for(i=0;i<5;i++)
    {
        if(arr[i]%3==0)
        {
            count++;
        }
    }
    printf("number of elements divisible by 3 are : %d",count);
}