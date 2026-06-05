#include <stdio.h>
#include <string.h>

// Structure for Employee
struct Employee {
    int Employee_ID;
    char Employee_Name[100];
    char Department_Name[100];
};

// Function to add employee details
void addEmployee(struct Employee *employee, int n) {
    for (int i = 0; i < n; i++) {
        printf("\nEnter Employee_ID for employee no.%d:\n__", i + 1);
        scanf("%d", &employee[i].Employee_ID);
        printf("\nEnter Employee_Name for employee no.%d:\n__", i + 1);
        scanf("%s", employee[i].Employee_Name);
        printf("\nEnter Department_Name for employee no.%d:\n__", i + 1);
        scanf("%s", employee[i].Department_Name);
    }
}

// Function to store employee details in a file
void storeEmployee(struct Employee *employee, int n) {
    FILE *fptr;
    fptr = fopen("employees.txt", "a");  // Open file in append mode
    if (fptr == NULL) {
        printf("\nError opening file!\n");
        return;
    }

    for (int i = 0; i < n; i++) {
        fprintf(fptr, "Employee_ID: %d\nEmployee_Name: %s\nDepartment_Name: %s\n\n",
                employee[i].Employee_ID, employee[i].Employee_Name, employee[i].Department_Name);
    }
    fclose(fptr);
    printf("\nEmployees have been stored successfully!\n");
}

// Function to display employee details from the file
void displayEmployees() {
    FILE *fptr;
    fptr = fopen("employees.txt", "r");

    if (fptr == NULL) {
        printf("\nFile doesn't exist!!\n");
        return;
    }

    char display[200];
    printf("\nDisplaying Employees:\n");

    while (fgets(display, sizeof(display), fptr) != NULL) {
        printf("%s", display);
    }

    fclose(fptr);
}

int main() {
    int choose;
    struct Employee employees[100];  // Array to hold multiple employees
    int n;  // Number of employees

    do {
        printf("\nWhat do you want to do?\n");
        printf("1. Add Employee\n");
        printf("2. Display Employees\n");
        printf("3. Exit\n");
        printf("__ ");
        scanf("%d", &choose);

        switch (choose) {
            case 1:
                printf("\nHow many employees do you want to add?\n__ ");
                scanf("%d", &n);
                addEmployee(employees, n);    // Adding employee details
                storeEmployee(employees, n);  // Storing employee details in file
                break;
            case 2:
                displayEmployees();  // Displaying employees from file
                break;
            case 3:
                printf("\nExiting the program.\n");
                break;
            default:
                printf("\nInvalid choice! Please select again.\n");
                break;
        }

    } while (choose != 3);

    return 0;
}
