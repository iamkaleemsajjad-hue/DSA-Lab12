// Name: Muhammad Kaleem Sajjad
// CMS ID: 544147
// Class: BSCS 15E
// Lab 12 Q4: Quick Sort with Lomuto Partitioning

#include <iostream>
#include <string>
using namespace std;

// global counters and trace flag for tracking test stats
int comparisons = 0;
int partitionCount = 0;
bool showSteps = false;

// size of the array being sorted, used only for printing
int arrSize = 0;

// prints all elements of the array
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// prints the array with the pivot position inside brackets
void printWithPivot(int arr[], int n, int pivotIndex) {
    for (int i = 0; i < n; i++) {
        if (i == pivotIndex) {
            cout << "[" << arr[i] << "] ";
        } else {
            cout << arr[i] << " ";
        }
    }
    cout << endl;
}

// partitions the subarray using the last element as pivot (Lomuto)
int partition(int arr[], int low, int high) {
    // set last element as pivot and start smaller-element boundary before low
    int pivot = arr[high];
    int i = low - 1;
    partitionCount++;

    // show initial state only during the first partition trace
    if (showSteps && partitionCount == 1) {
        cout << "First partition: low = " << low << ", high = " << high
             << ", pivot = " << pivot << endl;
    }

    // scan elements and move smaller or equal ones to the left
    for (int j = low; j < high; j++) {
        comparisons++;
        if (arr[j] <= pivot) {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }

        // print step-by-step progress for the first partition only
        if (showSteps && partitionCount == 1) {
            cout << "j = " << j << ", i = " << i << ", array: ";
            printArray(arr, high + 1);
        }
    }

    // put the pivot in its final place
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    return i + 1;
}

// recursively sorts left and right subarrays around the pivot
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int p = partition(arr, low, high);

        // display pivot position and next subarray bounds
        cout << "Pivot value: " << arr[p] << ", pivot index: " << p << endl;
        cout << "Array: ";
        printWithPivot(arr, arrSize, p);
        cout << "Left range: " << low << " to " << p - 1
             << ", Right range: " << p + 1 << " to " << high << endl;

        // sort elements before and after the pivot
        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);
    }
}

// runs quickSort on a copy of the array and prints the summary
void runTest(string name, int data[], int n, bool trace) {
    int arr[10];

    // fresh copy every time
    for (int i = 0; i < n; i++) {
        arr[i] = data[i];
    }

    // reset stats and trace flag before running the test
    comparisons = 0;
    partitionCount = 0;
    showSteps = trace;
    arrSize = n;

    cout << "Test: " << name << endl;
    cout << "Before: ";
    printArray(arr, n);
    quickSort(arr, 0, n - 1);
    cout << "After: ";
    printArray(arr, n);
    cout << "Comparisons: " << comparisons << endl;
    cout << endl;
}

int main() {
    // sample arrays for normal, sorted, duplicate, and edge cases
    int traceArr[] = {6, 2, 4, 5, 3};
    int mixed[] = {6, 2, 4, 5, 1};
    int sorted[] = {1, 2, 4, 5, 6};
    int reverse[] = {6, 5, 4, 2, 1};
    int repeated[] = {4, -1, 4, 2, -1};
    int single[] = {7};
    int empty[1] = {0};
    int up[] = {1, 2, 3, 4, 5};
    int down[] = {5, 4, 3, 2, 1};
    int same[] = {3, 3, 3, 3, 3};

    // run all test cases with tracing enabled only for the first one
    runTest("Trace array", traceArr, 5, true);
    runTest("Mixed order", mixed, 5, false);
    runTest("Already sorted", sorted, 5, false);
    runTest("Reverse sorted", reverse, 5, false);
    runTest("Repeated and negative values", repeated, 5, false);
    runTest("Single element", single, 1, false);
    runTest("Empty array", empty, 0, false);
    runTest("Ascending 1 to 5", up, 5, false);
    runTest("Descending 5 to 1", down, 5, false);
    runTest("All equal", same, 5, false);

    return 0;
}
