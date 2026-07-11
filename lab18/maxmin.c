#include<stdio.h>
int maxmin(int x,int y);
void main()
{
    int a,b;
    printf("enter two numbers : ");
    scanf("%d %d",&a,&b);
    int ans=maxmin(a,b);
    if(ans==0)
    {
        printf("%d is maximum",a);
    }
    else
    {
        printf("%d is minimum",&b);
    }
}
int maxmin(int x,int y)
{
    if(x>y)
    {
        return 0;
    }
    else
    {
        return 1;
    }
}