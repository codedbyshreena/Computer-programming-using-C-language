#include<stdio.h>
void main()
{
    int a[3]={10,20,30},b[3],i;
    int *p1,*p2;
    p1=a;
    p2=b;
    printf("the elements of array a are :");
    for(i=0;i<3;i++)
    {
        printf(" %d",*p1);
        p1++;
    }
    for(i=0;i<3;i++)
    {
        *p2=*p1;
        p1++;
        p2++;
    }   
    printf("\nthe elements of array b are :");
    for(i=0;i<3;i++)
    {
        printf(" %d",*p2);
        p2++;
    }
}