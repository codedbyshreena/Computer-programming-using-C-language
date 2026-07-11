#include<stdio.h>
#include<string.h>
void main()
{
    char s[50]="Hello, I am Shreena!";
    char s1[50]="chingu",s2[50]="mingu";
    printf("Original String: %s\n",s);
    printf("Length of the string: %d\n", strlen(s));
    printf("Reversed string: %s\n", strrev(s));
    printf("String 1 and 2 are : %s , %s\n",s1,s2);
    printf("Comparing s1 and s2: %d\n", strcmp(s1,s2));
    printf("Concatenating s1 and s2: %s\n", strcat(s1,s2));
    printf("Copying s2 to s1: %s\n", strcpy(s1,s2));
    printf("Uppercase s2: %s\n", strupr(s2));
    printf("Lowercase s2: %s\n", strlwr(s2));  
}