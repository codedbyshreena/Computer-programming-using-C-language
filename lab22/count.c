#include<stdio.h>
void main()
{
    FILE *fp;
    fp=fopen("count.txt","r");
    int c=0,s=0,t=0,n=0;
    char ch;
    ch=fgetc(fp);
    while(ch!=EOF)
    {
        if(ch==' ')
        {
            s++;
        }
        else if(ch=='\t')
        {
            t++;
        }
        else if(ch=='\n')
        {
            n++;
        }
        else
        {
            c++;
        }
        ch=fgetc(fp);
    }
    fclose(fp);
    printf("No. of spaces : %d\n",s);
    printf("No. of tab : %d\n",t);
    printf("No. of newline : %d\n",n);
    printf("No. of character : %d\n",c);
}