#include<stdio.h>
struct book
{
    char title[50];
    char author[50];
    char pub[50];
    int price;
};
void main()
{
    struct book b[3];
    int i;
    for(i=0;i<3;i++)
    {
        printf("Enter Details For Book %d : \n",i+1);
        printf("Enter Title %d : ",i+1);
        scanf("%s",&b[i].title);
        printf("Enter Author Name %d : ",i+1);
        scanf("%s",&b[i].author);
        printf("Enter Publication %d : ",i+1);
        scanf("%s",&b[i].pub);
        printf("Enter Price %d : ",i+1);
        scanf("%d",&b[i].price);
    }
    for(i=0;i<3;i++)
    {
        printf("\nBook %d Details\n",i+1);
        printf("Name : %s\n",b[i].title);
        printf("Author : %s\n",b[i].author);
        printf("Publication : %s\n",b[i].pub);
        printf("Price : %d\n",b[i].price);
    }
}