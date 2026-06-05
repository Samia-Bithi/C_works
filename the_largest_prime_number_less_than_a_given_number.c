#include <stdio.h>

int isPrime(int num) {
    if (num <= 1) return 0;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (int i = num - 1; i >= 2; i--) {
        if (isPrime(i)) {
            printf("The largest prime number less than %d is: %d\n", num, i);
            break;
        }
    }

    return 0;
}
