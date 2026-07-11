#include <stdio.h>

int main() {
    int data[20][2]; // 2D array: [roll_no, marks] for each student

    // Input: Read roll numbers and marks
    for (int i = 0; i < 20; i++) {
        printf("Enter roll number for student %d: ", i + 1);
        scanf("%d", &data[i][0]);

        printf("Enter marks for student %d: ", i + 1);
        scanf("%d", &data[i][1]);
    }

    // Output: Display stored data
    printf("\nStored Data:\n");
    printf("Roll No\tMarks\n");
    for (int i = 0; i < 20; i++) {
        printf("%d\t%d\n", data[i][0], data[i][1]);
    }

    return 0;
}