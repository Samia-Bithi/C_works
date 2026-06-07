#include <stdio.h>

// a structure to hold information
struct Information {
    char name[50];
    int age;
    char department[50];
    float gpa;
};

int main() {
    struct Information student;

    printf("Enter name: ");
    scanf("%49s", student.name);

    printf("Enter age: ");
    scanf("%d", &student.age);

    printf("Enter department: ");
    scanf("%49s", student.department);

    printf("Enter GPA: ");
    scanf("%f", &student.gpa);

    printf("\n--- Student Information ---\n");
    printf("Name       : %s\n", student.name);
    printf("Age        : %d\n", student.age);
    printf("Department : %s\n", student.department);
    printf("GPA        : %.2f\n", student.gpa);

    return 0;
}
