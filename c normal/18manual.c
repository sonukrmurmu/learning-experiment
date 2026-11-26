#include <stdio.h>
#include <limits.h>

int main() {
    int n;
    printf("Enter number of elements (at least 2): ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    int largest = INT_MIN, secondLargest = INT_MIN;
    int smallest = INT_MAX, secondSmallest = INT_MAX;

    for (int i = 0; i < n; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        } else if (arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }

        if (arr[i] < smallest) {
            secondSmallest = smallest;
            smallest = arr[i];
        } else if (arr[i] < secondSmallest && arr[i] != smallest) {
            secondSmallest = arr[i];
        }
    }

    if (secondLargest == INT_MIN || secondSmallest == INT_MAX) {
        printf("Array does not have distinct second largest/smallest elements.\n");
    } else {
        printf("Second Largest: %d\n", secondLargest);
        printf("Second Smallest: %d\n", secondSmallest);
    }

    return 0;
}