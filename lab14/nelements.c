#include<stdio.h>
void main()
{
    int i,n,arr[10];
    printf("enter number of elements in array : ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        printf("enter element for array : ");
        scanf("%d",&arr[i]);
    }
    printf("\n");
    printf("elements in normal order : ");
    for(i=1;i<=n;i++)
    {
        printf(" %d",arr[i]);
    }
    printf("\n");
    printf("elements in reverse order : ");
    for(i=n;i>=1;i--)
    {
        printf(" %d",arr[i]);
    }
}