#include<stdio.h>
void  main()
{
    int a=500;
    int *p;
    p=&a;
    printf("the value and address of the variable is : %d %d",*p,p);
}