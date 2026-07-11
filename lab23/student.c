#include<stdio.h>
#include<string.h>
struct student
{
    int roll,bkg;
    char name[50];
};
void main()
{
    struct student s1,s2;
    FILE *fp;
    s1.roll=101;
    s1.bkg=6;
    strcpy(s1.name,"Darshan");

    fp=fopen("structure.txt","w");
    fwrite(&s1,sizeof(s1),1,fp);
    fclose(fp);

    fp=fopen("structure.txt","r");
    fread(&s1,sizeof(s2),1,fp);
    fclose(fp);
}