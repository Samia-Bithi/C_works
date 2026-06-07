#include<stdio.h>

int add(int a, int b){ return a+b;}
int minus(int a, int b){ return a-b;}
int multiply(int a, int b){ return a*b;}

int main(){

    int (*operation) (int ,int);
    int choice, x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("Choose an operation: 1. Add  2. Subtract  3. Multiply\n");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            operation = &add;
            break;
        case 2:
            operation = &minus;
            break;
        case 3:
            operation = &multiply;
            break;
        default:
            printf("Invalid choice\n");
            return 1;
    }

    printf("Result: %d\n", operation(x, y));

    return 0;
}