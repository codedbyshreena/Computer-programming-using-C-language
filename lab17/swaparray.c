 #include <stdio.h>
void main()
{
    int a[3] = {1, 2, 3}, b[3] = {10, 20, 30};
    int *p1 = a, *p2 = b;
    int i, temp;
    for (i = 0; i < 3; i++) 
    {
        temp = *p1;
        *p1 = *p2;
        *p2 = temp;
        p1++;
        p2++;
    }
    printf("array 1 : ");
    for (i = 0; i < 3; i++) 
    {
        printf("%d ", a[i]);
    }
    printf("\narray 2 : ");
    for (i = 0; i < 3; i++) 
    {
        printf("%d ", b[i]);
    }
    printf("\n");   
}
       