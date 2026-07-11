#include <stdio.h>

void copyString(char *dest, char *src) {
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
}

void main() 
{
    char source[50] = "Hello, World!";
    char destination[50];
    
    copyString(destination, source);
    
    printf("Source: %s\n", source);
    printf("Destination: %s\n", destination);
    
}
