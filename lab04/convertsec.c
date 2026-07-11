#include<stdio.h>
void main()
{
    int a;
    printf("enter time in seconds: ");
    scanf("%d",&a);
    int hours=a/3600;
    int minutes=(a%3600)/60;        
    int seconds=a%60;
    printf("Time: %d hours %d minutes %d seconds",hours,minutes,seconds);
}