#include<stdio.h>
struct student
{
    int roll,bkg;
    char name[50];
};
int main()
{
    struct student *ptr;
    ptr=(struct student *)malloc(sizeof(struct student));
    ptr->roll=101;
    ptr->bkg=2;
    printf("Roll no: %d",ptr->roll);
}