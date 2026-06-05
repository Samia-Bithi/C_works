#include <stdio.h>

int main() {
    int arr[5] = {12, 35, 1, 10, 34};
    int largest, second_largest;

    largest = second_largest = arr[0];

    for (int i = 1; i < 5; i++) {
        if (arr[i] > largest) {
            second_largest = largest;
            largest = arr[i];
        } else if (arr[i] > second_largest && arr[i] != largest) {
            second_largest = arr[i];
        }
    }

    printf("The second largest element is: %d\n", second_largest);

    return 0;
}
