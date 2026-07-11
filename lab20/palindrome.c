#include<stdio.h>
#include<string.h>
int pali(char s[]);
void main()
{
    char s[100];
    printf("enter a string : ");
    gets(s);
    if(pali(s))
    {
        printf("string is palindrome");
    }
    else
    {
        printf("string is not palindrome");
    }
}
int pali(char s[])
{
    int i=0, j=strlen(s)-1;
    while(i<j)
    {
        if(s[i]!=s[j])
        {
            return 0;
        }
        i++;
        j--;
    }
}