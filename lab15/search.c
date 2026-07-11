#include<stdio.h>
void main()
{
    int arr[5],flag=0,i,x;
    for(i=0;i<5;i++)
    {
        printf("enter element : ");
        scanf("%d",&arr[i]);
    }
    printf("enter element you want to search : ");
    scanf("%d",&x);
    for(i=0;i<5;i++)
    {
        if(arr[i]==x)
        {
            flag=1;
            break;
        }
    }
    if(flag==1)
    {
        printf("the element is found");
    }
    else  
    {
        printf("the element is not found");
    } 
}