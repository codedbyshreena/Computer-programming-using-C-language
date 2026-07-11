#include<stdio.h>
void main()
{
    int n;
    printf("enter number of days: ");
    scanf("%d",&n);
    int year=n/365;
    int week=(n%365)/7;
    int day=n%7;
    printf("Time: %d years, %d weeks and %d days",year,week,day);
}