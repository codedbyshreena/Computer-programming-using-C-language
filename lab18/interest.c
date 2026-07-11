#include<stdio.h>
float interest(int x,int y,int z);
void main()
{
    int pa,ri,t;
    printf("enter principal amount, rate of interest and number of years : ");
    scanf("%d %d %d",&pa,&ri,&t);
    float ans=interest(pa,ri,t);
    printf("simple interest calculated is %.2f",ans);
}
float interest(int x,int y,int z)
{
    float si=(x*y*z)/100;
    return si;
}
