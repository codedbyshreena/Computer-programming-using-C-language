#include <stdio.h>
#include <string.h>

int findChar(char str[], char target) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == target) {
            return i;
        }
    }
    return -1;
}

int main() {
    char str[] = "abcde";
    char target = 'c';
    
    int result = findChar(str, target);
    
    if (result != -1) {
        printf("Character '%c' found at index %d\n", target, result);
    } else {
        printf("Character '%c' not found\n", target);
    }
    
    return 0;
}