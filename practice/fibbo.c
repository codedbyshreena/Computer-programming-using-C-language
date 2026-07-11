#include <stdio.h>

// Function to generate Fibonacci series
void fibbo(int n) {
    int first = 0, second = 1, next, i;

    printf("Fibonacci series up to %d terms:\n", n);

    for (i = 1; i <= n; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
}

int main() {
    int num;

    printf("Enter the number of terms: ");
    scanf("%d", &num);

    fibbo(num);  // call the function

    return 0;
}