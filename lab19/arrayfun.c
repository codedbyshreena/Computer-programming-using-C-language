#include <stdio.h>

// Function to print array elements
void printArray(int arr[], int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int myArray[] = {5, 10, 15, 20, 25};
    int length = sizeof(myArray) / sizeof(myArray[0]);

    printArray(myArray, length);  // Passing array to function

    return 0;
}