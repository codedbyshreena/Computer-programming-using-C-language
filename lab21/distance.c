#include<stdio.h>
struct distance
{
    int feet;
    float inches;
};
void main()
{
    struct distance d1, d2, sum;
    printf("Enter first distance (feet inches): ");
    scanf("%d %f", &d1.feet, &d1.inches);
    printf("Enter second distance (feet inches): ");
    scanf("%d %f", &d2.feet, &d2.inches);

    sum.feet = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;

    if (sum.inches >= 12.0) 
    {
        sum.feet += 1;
        sum.inches -= 12.0;
    }

    printf("Sum of distances: %d feet %.2f inches\n", sum.feet, sum.inches);
}