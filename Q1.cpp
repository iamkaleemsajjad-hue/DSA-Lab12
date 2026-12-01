// Name: Muhammad Kaleem Sajjad
// CMS ID: 544147
// Class: BSCS 15E
// Lab 12 Q1: Bubble Sort

#include <iostream>
#include <string>
using namespace std;

// global counters for tracking sorting work
int comparisons = 0;
int swaps = 0;

// prints all elements of the array
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// sorts the array using standard bubble sort
void bubbleSort(int arr[], int n) {
    comparisons = 0;
    swaps = 0;

    // run passes to bubble the largest unsorted element to the end
    for (int i = 0; i < n - 1; i++) {
        // compare adjacent elements in the unsorted part
        for (int j = 0; j < n - 1 - i; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
            }
        }

        // print array state after each pass
        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);
    }
}

// sorts the array and stops early if no swaps happen
void bubbleSortOptimized(int arr[], int n) {
    comparisons = 0;
    swaps = 0;

    // track whether any swap occurs during each pass
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;

        // compare adjacent pairs in the unsorted part
        for (int j = 0; j < n - 1 - i; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
                swapped = true;
            }
        }
        cout << "Pass " << i + 1 << ": ";
        printArray(arr, n);

        // no swaps means the array is already sorted
        if (!swapped) {
            break;
        }
    }
}

// runs both bubble sort versions on a test array
void runTest(string name, int data[], int n) {
    int arr[10];

    cout << "Test: " << name << endl;

    // fresh copy for normal bubble sort
    for (int i = 0; i < n; i++) {
        arr[i] = data[i];
    }
    cout << "Normal bubble sort" << endl;
    cout << "Before: ";
    printArray(arr, n);
    bubbleSort(arr, n);
    cout << "Comparisons: " << comparisons << ", Swaps: " << swaps << endl;

    // fresh copy for optimized bubble sort
    for (int i = 0; i < n; i++) {
        arr[i] = data[i];
    }
    cout << "Optimized bubble sort" << endl;
    cout << "Before: ";
    printArray(arr, n);
    bubbleSortOptimized(arr, n);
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
