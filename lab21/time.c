#include<stdio.h>
struct time
{
    int hrs;
    int mins;
    int secs;
};
void main()
{
    struct time t1, t2, sum;
    printf("Enter first time (hrs mins secs): ");
    scanf("%d %d %d", &t1.hrs, &t1.mins, &t1.secs);
    printf("Enter second time (hrs mins secs): ");
    scanf("%d %d %d", &t2.hrs, &t2.mins, &t2.secs);

    sum.secs = t1.secs + t2.secs;
    sum.mins = t1.mins + t2.mins + sum.secs / 60;
    sum.hrs = t1.hrs + t2.hrs + sum.mins / 60;

    sum.secs = sum.secs % 60;
    sum.mins = sum.mins % 60;

    printf("Sum of times: %d hrs %d mins %d secs\n", sum.hrs, sum.mins, sum.secs);
}