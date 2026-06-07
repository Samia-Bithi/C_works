#include <stdio.h>

int main() {
    int arr[5] = {2, 8, 1, 7, 5};
    int largest = arr[0];

    for (int i = 1; i < 5; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    printf("The largest number is: %d\n", largest);

    return 0;
}