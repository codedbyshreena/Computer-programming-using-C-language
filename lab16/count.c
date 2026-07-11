#include<stdio.h>
void main()
{
    int a[3][3],i,j,pc=0,nc=0,z=0;
    printf("Enter the elements of the matrix:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("Element [%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
            if(a[i][j]>0)
                pc++;
            else if(a[i][j]<0)
                nc++;
            else
                z++;
        }
        printf("\n");
    }
    printf("Positive elements: %d\n",pc);
    printf("Negative elements: %d\n",nc);   
    printf("Zero elements: %d\n",z);
}