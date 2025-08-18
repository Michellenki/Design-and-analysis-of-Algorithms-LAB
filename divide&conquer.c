#include <iostream>
#include <vector>
#include <limits>
using namespace std;

// Function to find minimum and maximum using divide and conquer
void minmax(const vector<int>& a, int low, int high, int& min, int& max) {
    // Base case: one element
    if (low == high) {
        min = max = a[low];
        return;
    }
    // Base case: two elements
    if (low == high - 1) {
        if (a[low] < a[high]) {
            min = a[low];
            max = a[high];
        } else {
            min = a[high];
            max = a[low];
        }
        return;
    }
    // Recursive case: more than two elements
    int mid = low + (high - low) / 2; // Avoid potential overflow
    int min1, max1;
    minmax(a, low, mid, min, max);        // First half
    minmax(a, mid + 1, high, min1, max1); // Second half
    // Combine results
    min = (min < min1) ? min : min1;
    max = (max > max1) ? max : max1;
}

// Function to get valid integer input
bool get_valid_integer(int& value, const string& prompt) {
    cout << prompt;
    if (!(cin >> value)) {
        cin.clear(); // Clear error state
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear input buffer
        return false;
    }
    return true;
}

int main() {
    int n;
    // Get array size
    while (!get_valid_integer(n, "Enter the number of elements (positive integer): ") || n <= 0) {
        cout << "Invalid input. Please enter a positive integer.\n";
    }

    // Create vector to store elements
    vector<int> a(n);
    cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; ++i) {
        while (!get_valid_integer(a[i], "Element " + to_string(i + 1) + ": ")) {
            cout << "Invalid input. Please enter a valid integer.\n";
        }
    }

    // Initialize min and max
    int min_val = numeric_limits<int>::max();
    int max_val = numeric_limits<int>::min();

    // Call minmax if array is not empty
    if (n > 0) {
        minmax(a, 0, n - 1, min_val, max_val);
        cout << "Maximum element: " << max_val << endl;
        cout << "Minimum element: " << min_val << endl;
    } else {
        cout << "Array is empty.\n";
    }

    return 0;
}