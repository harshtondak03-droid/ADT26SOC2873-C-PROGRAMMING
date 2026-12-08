#include <stdio.h>

int main() {
    FILE *fp;
    int roll;
    char name[50];
    float marks;

    // Create the file and write the details
    fp = fopen("student.txt", "w");
    if (fp == NULL) {
        printf("Error: could not create file.\n");
        return 1;
    }

    printf("Enter Roll No.: ");
    scanf("%d", &roll);
    printf("Enter Name: ");
    scanf(" %[^\n]", name);
    printf("Enter Marks: ");
    scanf("%f", &marks);

    fprintf(fp, "%d\n%s\n%.2f\n", roll, name, marks);
    fclose(fp);
    printf("\nDetails saved to student.txt\n");

    // Open the file again and display the stored data
    fp = fopen("student.txt", "r");
    if (fp == NULL) {
        printf("Error: could not open file.\n");
        return 1;
    }

    fscanf(fp, "%d", &roll);
    fscanf(fp, " %[^\n]", name);
    fscanf(fp, "%f", &marks);
    fclose(fp);

    printf("\n--- Stored Data ---\n");
    printf("Roll No. : %d\n", roll);
    printf("Name     : %s\n", name);
    printf("Marks    : %.2f\n", marks);

    return 0;
}
