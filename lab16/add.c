#include<stdio.h>
void main()
{
    int i, j;
    int a[2][2];
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("enter element for matrix A [%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
    printf("\nmatrix A:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    int b[2][2];
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("enter element for matrix B [%d][%d]: ", i, j);
            scanf("%d", &b[i][j]);
        }
    }
    printf("\nmatrix B\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("%4d", b[i][j]);
        }
        printf("\n");
    }

    printf("\nSum of matrix A and B:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
           
            printf("%4d",a[i][j] + b[i][j]);
        }
        printf("\n");
    }
}