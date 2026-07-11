#include<stdio.h>
int add(int x,int y);
void main()
{
    int a,b;
    printf("enter two numnbers : ");
    scanf("%d %d",&a,&b);
    int ans=add(a,b);
    printf("addition : %d",ans);
}
int add(int x,int y)
{
    int c=x+y;
    return c;
}