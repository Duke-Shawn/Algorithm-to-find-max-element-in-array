	#include <stdio.h>

// Program starts here
int main() {
    int n;

    // Ask user for number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    // Read the elements into the array
    printf("Enter the elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Start with first element as the current maximum
    int max = arr[0];

    // Scan the rest to find the largest value
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];   // update current maximum
        }
    }

    // Show the result
    printf("Maximum element: %d\n", max);

    return 0;
}