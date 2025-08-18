#include <stdio.h>

#define MAX_SIZE 1000 // Maximum array size

// Function to swap two elements
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Function to partition the array using the last element as pivot
int partition(int arr[], int low, int high) {
    int pivot = arr[high]; // Choose last element as pivot
    int i = low - 1;       // Index of smaller element

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++; // Increment index of smaller element
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return i + 1; // Return pivot's final position
}

// Recursive quicksort function
void quicksort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high); // Partition index
        quicksort(arr, low, pi - 1);        // Sort left subarray
        quicksort(arr, pi + 1, high);       // Sort right subarray
    }
}

// Function to clear input buffer
void clear_input_buffer() {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

int main() {
    int n, arr[MAX_SIZE];

    // Prompt for number of elements
    printf("Enter number of elements (1 to %d):\n", MAX_SIZE);
    while (scanf("%d", &n) != 1 || n <= 0 || n > MAX_SIZE) {
        printf("Invalid input. Please enter a number between 1 and %d:\n", MAX_SIZE);
        clear_input_buffer();
    }
    clear_input_buffer();

    // Prompt for array elements
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        while (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input. Please enter a valid integer for element %d:\n", i + 1);
            clear_input_buffer();
        }
        clear_input_buffer();
    }

    // Sort the array using quicksort
    quicksort(arr, 0, n - 1);

    // Print sorted array
    printf("Sorted list in ascending order:\n");
    for (int i = 0; i < n; i++) {
        printf("%d\n", arr[i]);
    }

    return 0;
}