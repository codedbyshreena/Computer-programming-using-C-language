#include<stdio.h>
void main()
{
    int a,b,temp,*p1,*p2;
    printf("enter two values : ");
    scanf("%d %d",&a,&b);
    p1=&a;
    p2=&b;
    printf("before swapping : %d %d\n",a,b);
    temp=*p1;
    *p1=*p2;
    *p2=temp;
    printf("after swapping : %d %d",*p1,*p2);
}