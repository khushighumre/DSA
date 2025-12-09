// B. Problem: Write a C program that implements the Bubble Sort algorithm to sort an array of
// integers in descending order. However, there is a catch. The program should terminate the sorting
// process early if it detects that the array is already sorted in descending order. In other words, if the
// array is already in descending order, the program should stop the sorting process and print the
// sorted array.

// Requirements:

// . The program should prompt the user to enter the size of the array (maximum size: 100) and
// the elements of the array.
// . The program should implement the Bubble Sort algorithm to sort the array in descending
// order.
// . If the program detects that the array is already sorted in descending order during the sorting
// process, it should terminate the sorting process and print the sorted array.
// . If the array is not already sorted, the program should continue sorting until the entire array
// is sorted in descending order.
// . After sorting, the program should print the sorted array.


#include <stdio.h>

int main() {
    int size;
    int arr[100];
    int temp;
    int swapped;

    // Input size
    printf("Enter size of array (max 100): ");
    scanf("%d", &size);

    if (size > 100 || size <= 0) {
        printf("Invalid size! Enter a value between 1 and 100.\n");
        return 0;
    }

    // Input elements
    for (int i = 0; i < size; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Bubble Sort (Descending) with early termination
    for (int i = 0; i < size - 1; i++) {
        swapped = 0;  // Reset at each pass

        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] < arr[j + 1]) { // Descending order condition
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                swapped = 1;
            }
        }

        // If no swap happened → array is already sorted
        if (swapped == 0) {
            printf("\nArray was already sorted in descending order.\n");
            break;
        }
    }

    // Output sorted array
    printf("\nSorted Array (Descending Order):\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
