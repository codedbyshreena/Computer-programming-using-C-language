#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) n = 5; // default to 5 if no input provided

    char ch = 'A';
    for (int row = 1; row <= n; ++row) {
        if (row % 2 == 1) {
            // odd rows: numbers starting from 1
            for (int i = 1; i <= row; ++i) {
                printf("%d", i);
                if (i < row) printf(" ");
            }
        } else {
            // even rows: consecutive uppercase letters
            for (int i = 1; i <= row; ++i) {
                printf("%c", ch);
                if (++ch > 'Z') ch = 'A';
                if (i < row) printf(" ");
            }
        }
        if (row < n) printf("\n");
    }
    return 0;
}