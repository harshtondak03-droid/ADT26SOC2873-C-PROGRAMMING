#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks[3];
};

int main() {
    struct Student s;
    int i;
    float total = 0, average;

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("Enter name: ");
    scanf(" %[^\n]", s.name);   // reads a full name including spaces

    for (i = 0; i < 3; i++) {
        printf("Enter marks in subject %d: ", i + 1);
        scanf("%f", &s.marks[i]);
        total = total + s.marks[i];
    }

    average = total / 3;

    printf("\n--- Student Details ---\n");
    printf("Roll Number : %d\n", s.roll);
    printf("Name        : %s\n", s.name);
    for (i = 0; i < 3; i++)
        printf("Subject %d   : %.2f\n", i + 1, s.marks[i]);
    printf("Total Marks : %.2f\n", total);
    printf("Average     : %.2f\n", average);

    return 0;
}
