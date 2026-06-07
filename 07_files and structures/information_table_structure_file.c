#include <stdio.h>

// Define a structure to hold information
struct Information {
    char name[50];
    int age;
    char department[50];
    float gpa;
};

int main() {
    int n;
    printf("How many records do you want to enter?\n__ ");
    scanf("%d", &n);

    struct Information students[n];

    // Input records
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Name: ");
        scanf("%49s", students[i].name);
        printf("Age: ");
        scanf("%d", &students[i].age);
        printf("Department: ");
        scanf("%49s", students[i].department);
        printf("GPA: ");
        scanf("%f", &students[i].gpa);
    }

    // Write to file in table format
    FILE *fptr = fopen("information_table.txt", "w");
    if (fptr == NULL) {
        printf("\nError opening file!\n");
        return 1;
    }

    fprintf(fptr, "-------------------------------------------------------------\n");
    fprintf(fptr, "| %-15s | %-5s | %-15s | %-5s |\n", "Name", "Age", "Department", "GPA");
    fprintf(fptr, "-------------------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        fprintf(fptr, "| %-15s | %-5d | %-15s | %-5.2f |\n",
                students[i].name, students[i].age, students[i].department, students[i].gpa);
    }

    fprintf(fptr, "-------------------------------------------------------------\n");
    fclose(fptr);

    printf("\nInformation stored successfully in 'information_table.txt'.\n");

    return 0;
}
