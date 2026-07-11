#include<stdio.h>
void main()
{
    int i,arr[5],nc=0;
    for(i=0;i<5;i++)
    {
        printf("enter element : ");
        scanf("%d",&arr[i]);
    }
    for(i=0;i<5;i++)
    {
        if(arr[i]<=0)
        {
            nc++;
        }
    }
     printf("number of negative digits : %d\n",nc);
}