#include<stdio.h>
struct S
{
    int a[10];
    char c;
};
union U 
{
    int x[10];
    char y;
};
void main()
{
    printf("Size of struct S: %lu bytes\n", sizeof(struct S));  
    printf("Size of union U: %lu bytes\n", sizeof(union U));
}