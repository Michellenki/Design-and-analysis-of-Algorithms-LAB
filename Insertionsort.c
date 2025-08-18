#include <stdio.h>

#define MAX_SIZE 1000 // Define maximum array size

// Function to clear the input buffer
void clear_input_buffer() {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

int main() {
    int n, array[MAX_SIZE], c, d, t;

    // Ask the user to input the number of elements
    printf("Enter number of elements (1 to %d):\n", MAX_SIZE);
    while (scanf("%d", &n) != 1 || n <= 0 || n > MAX_SIZE) {
        printf("Invalid input. Please enter a number between 1 and %d:\n", MAX_SIZE);
        clear_input_buffer(); // Clear invalid input
    }
    clear_input_buffer(); // Clear any trailing newline

    // Ask the user to enter 'n' integers for the array
    printf("Enter %d integers:\n", n);
    for (c = 0; c < n; c++) {
        printf("Element %d: ", c + 1);
        while (scanf("%d", &array[c]) != 1) {
            printf("Invalid input. Please enter a valid integer for element %d:\n", c + 1);
            clear_input_buffer(); // Clear invalid input
        }
    }
    clear_input_buffer(); // Clear any trailing newline

    // Insertion sort algorithm
    for (c = 1; c < n; c++) {
        d = c;
        while (d > 0 && array[d - 1] > array[d]) {
            // Swap elements
            t = array[d];
            array[d] = array[d - 1];
            array[d - 1] = t;
            d--;
        }
    }

    // Print the sorted array
    printf("Sorted list in ascending order:\n");
    for (c = 0; c < n; c++) {
        printf("%d\n", array[c]);
    }

    return 0; // Successful execution
}