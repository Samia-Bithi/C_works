#include <stdio.h>

// Function to sort array in ascending order
void sortCosts(int costs[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (costs[i] > costs[j]) {  // Swap if the current element is greater than the next element
                temp = costs[i];
                costs[i] = costs[j];
                costs[j] = temp;
            }
        }
    }
}

int main() {
    int n;

    // Input: Ask the user how many cost values they want to enter
    printf("How many cost values do you want to enter? ");
    scanf("%d", &n);

    int costs[n];  // Declare an array of size 'n'

    // Input: Get the cost values from the user
    printf("Enter the cost values:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &costs[i]);
    }

    // Call the sorting function
    sortCosts(costs, n);

    // Output: Print the sorted cost values
    printf("Sorted cost values in ascending order:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", costs[i]);
    }

    return 0;
}
