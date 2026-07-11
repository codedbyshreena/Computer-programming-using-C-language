#include <stdio.h>

int main() {
    FILE *fp;
    char ch;
    int id;
    char name[20];

    // 1. fprintf() - Writing formatted data to a file
    fp = fopen("example.txt", "w");
    if (fp == NULL) {
        perror("Error opening file");
        return 1;
    }
    fprintf(fp, "%d %s\n", 101, "Alice");
    fclose(fp);

    // 2. fputc() - Writing a single character to a file
    fp = fopen("example.txt", "a"); // append mode
    fputc('A', fp);
    fclose(fp);

    // 3. fscanf() - Reading formatted data from a file
    fp = fopen("example.txt", "r");
    fscanf(fp, "%d %s", &id, name);
    printf("fscanf() read: ID = %d, Name = %s\n", id, name);

    // 4. fgetc() - Reading a single character from a file
    ch = fgetc(fp);
    printf("fgetc() read: %c\n", ch);

    // 5. fseek() - Move file pointer to the beginning
    fseek(fp, 0, SEEK_SET);
    printf("After fseek(), reading first character: %c\n", fgetc(fp));

    // 6. rewind() - Reset file pointer to the beginning
    rewind(fp);
    printf("After rewind(), reading first character again: %c\n", fgetc(fp));

    fclose(fp);
    return 0;
}