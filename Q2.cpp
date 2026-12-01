// Name: Muhammad Kaleem Sajjad
// CMS ID: 544147
// Class: BSCS 15E
// Lab 12 Q2: Selection Sort

#include <iostream>
#include <string>
using namespace std;

// global counters for tracking comparisons and swaps
int comparisons = 0;
int swaps = 0;

// prints all elements of the array
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// sorts the array by picking the smallest element in each pass
void selectionSort(int arr[], int n) {
    comparisons = 0;
    swaps = 0;

    // assume current index holds the smallest element
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;

        // find the actual minimum in the unsorted part
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        // swap only if the minimum is at a different index
        if (minIndex != i) {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
            swaps++;
        }

        // print array state after each pass
        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);
    }
}

// copies input data, runs selectionSort, and prints results
void runTest(string name, int data[], int n) {
    int arr[10];

    // fresh copy every time
    for (int i = 0; i < n; i++) {
        arr[i] = data[i];
    }

    cout << "Test: " << name << endl;
    cout << "Before: ";
    printArray(arr, n);
    selectionSort(arr, n);
    cout << "After: ";
    printArray(arr, n);
    cout << "Comparisons: " << comparisons << ", Swaps: " << swaps << endl;
    cout << endl;
}

int main() {
    // sample arrays covering normal, sorted, duplicate, and edge cases
    int mixed[] = {6, 2, 4, 5, 1};
    int sorted[] = {1, 2, 4, 5, 6};
    int reverse[] = {6, 5, 4, 2, 1};
    int repeated[] = {4, -1, 4, 2, -1};
    int single[] = {7};
    int empty[1] = {0};

    // run all test cases
    runTest("Mixed order", mixed, 5);
    runTest("Already sorted", sorted, 5);
    runTest("Reverse sorted", reverse, 5);
    runTest("Repeated and negative values", repeated, 5);
    runTest("Single element", single, 1);
    runTest("Empty array", empty, 0);

    return 0;
}
