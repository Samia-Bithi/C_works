#include <stdio.h>

// Define a structure to store student information
struct student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    int n, i;

    // Ask the user for the number of students
    printf("Enter the number of students: ");
    scanf("%d", &n);

    // Create an array of structures to store information of 'n' students
    struct student s[n];

    // Loop to get information for each student
    for (i = 0; i < n; ++i) {
        printf("\nEnter information for student %d:\n", i + 1);
        printf("Enter name: ");
        scanf("%s", s[i].name);
        printf("Enter roll number: ");
        scanf("%d", &s[i].roll);
        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    // Display the information of each student
    printf("\nDisplaying Information:\n");
    for (i = 0; i < n; ++i) {
        printf("\nStudent %d:\n", i + 1);
        printf("Name: %s\n", s[i].name);
        printf("Roll number: %d\n", s[i].roll);
        printf("Marks: %.2f\n", s[i].marks);
    }

    return 0;
}
