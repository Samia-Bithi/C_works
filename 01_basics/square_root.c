#include <stdio.h>
#include <math.h>

float square_root(float x) {
    return sqrt(x);
}

int main() {
    float number;
    printf("Enter the number to find square root: ");
    scanf("%f", &number);

    if (number < 0) {
        printf("Error: Square root of a negative number is not real.\n");
    } else {
        float result = square_root(number);
        printf("The square root of %.2f is %.2f\n", number, result);
    }

    return 0;
}
