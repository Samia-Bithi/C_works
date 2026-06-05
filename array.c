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



/////

#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int sum = 0;
    float average;

    for (int i = 0; i < 5; i++) {
        sum += arr[i];
    }

    average = sum / 5.0;

    printf("The average is: %.2f\n", average);

    return 0;
}


///

#include <stdio.h>

int main() {
    int arr[5] = {15, 2, 30, 45, 10};
    int max = arr[0], min = arr[0];

    for (int i = 1; i < 5; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    printf("The maximum element is: %d\n", max);
    printf("The minimum element is: %d\n", min);

    return 0;
}

/////



#include <stdio.h>

int main() {
    int arr[5] = {25, 11, 7, 75, 56};
    int largest = arr[0], smallest = arr[0];

    for (int i = 1; i < 5; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
        if (arr[i] < smallest) {
            smallest = arr[i];
        }
    }

    printf("The largest number is: %d\n", largest);
    printf("The smallest number is: %d\n", smallest);

    return 0;
}
