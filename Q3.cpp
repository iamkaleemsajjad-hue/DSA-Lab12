// Name: Muhammad Kaleem Sajjad
// CMS ID: 544147
// Class: BSCS 15E
// Lab 12 Q3: Insertion Sort

#include <iostream>
#include <string>
using namespace std;

// global counters for tracking comparisons and shifts
int comparisons = 0;
int shifts = 0;

// prints all elements of the array
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// sorts the array by inserting each element into the sorted left part
void insertionSort(int arr[], int n) {
    comparisons = 0;
    shifts = 0;

    // pick the next key element to insert into place
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        // check j >= 0 before touching arr[j]
        while (j >= 0) {
            comparisons++;
            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                shifts++;
                j--;
            } else {
                break;
            }
        }

        // place the key into its sorted position
        arr[j + 1] = key;

        // print array state after inserting current key
        cout << "Key " << key << ": ";
        printArray(arr, n);
    }
}

// copies input data, runs insertionSort, and prints results
void runTest(string name, int data[], int n) {
    int arr[10];

    // fresh copy every time
    for (int i = 0; i < n; i++) {
        arr[i] = data[i];
    }

    cout << "Test: " << name << endl;
    cout << "Before: ";
    printArray(arr, n);
    insertionSort(arr, n);
    cout << "After: ";
    printArray(arr, n);
    cout << "Comparisons: " << comparisons << ", Shifts: " << shifts << endl;
    cout << endl;
}

int main() {
    // sample arrays covering normal, nearly sorted, duplicate, and edge cases
    int mixed[] = {6, 2, 4, 5, 1};
    int sorted[] = {1, 2, 4, 5, 6};
    int reverse[] = {6, 5, 4, 2, 1};
    int nearly[] = {1, 2, 4, 3, 5};
    int repeated[] = {4, -1, 4, 2, -1};
    int single[] = {7};
    int empty[1] = {0};

    // run all test cases
    runTest("Mixed order", mixed, 5);
    runTest("Already sorted", sorted, 5);
    runTest("Reverse sorted", reverse, 5);
    runTest("Nearly sorted", nearly, 5);
    runTest("Repeated and negative values", repeated, 5);
    runTest("Single element", single, 1);
    runTest("Empty array", empty, 0);

    return 0;
}
