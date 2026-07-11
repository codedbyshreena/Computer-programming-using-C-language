#include<stdio.h>
struct student
{
    char name[30];
    int age;
    float per;
};
void main()
{
    struct student s[5];
    int i;
    for (i = 0; i < 5; i++) 
    {
        printf("Enter name of student %d: ", i + 1);
        scanf("%s", s[i].name);
        printf("Enter age: ");
        scanf("%d", &s[i].age);
        printf("Enter percentage: ");
        scanf("%f", &s[i].per);
    }

    printf("\nEntered students:\n");
    for (i = 0; i < 5; i++) 
    {
        printf("%s, Age: %d, Percentage: %.2f\n", s[i].name, s[i].age, s[i].per);
    }
}