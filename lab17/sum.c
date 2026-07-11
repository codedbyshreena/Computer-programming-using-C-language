#include<stdio.h>
void main()
{
    int a1,a2,*p1,*p2;
    printf("enter two numbers : ");
    scanf("%d %d",&a1,&a2);
    p1=&a1;
    p2=&a2;
    printf("the sum of two numbers is : %d",*p1+*p2);
    
}