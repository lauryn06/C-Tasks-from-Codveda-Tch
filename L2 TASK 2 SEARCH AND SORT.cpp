#include <iostream>
using namespace std;

// ---------- Sorting (Bubble Sort) ----------
//Time complexity is O(n) in best case, O(n²) in average and worse case 
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // swap
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// ---------- Linear Search ----------
//Time complexity is O(1) in best case and O(n) in worse and average case
int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key)
            return i; // found
    }
    return -1; // not found
}

// ---------- Binary Search ----------
//Time complexity is O(1) in best case and  O(log n) in worse and average case 
int binarySearch(int arr[], int n, int key) {
    int left = 0, right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1; // not found
}

// ---------- Main Program ----------
int main() {
    int n;

    cout << "Enter number of elements in the array: ";
    cin >> n;

    int arr[100];
    cout << "Enter " << n << " numbers:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Sort array first
    bubbleSort(arr, n);

    cout << "\nSorted Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    // Searching
    int key;
    cout << "\n\nEnter number to search: ";
    cin >> key;

    cout << "\nLinear Search Result: ";
    int linear = linearSearch(arr, n, key);
    if (linear == -1)
        cout << "Not found";
    else
        cout << "Found at index " << linear;

    cout << "\nBinary Search Result: ";
    int binary = binarySearch(arr, n, key);
    if (binary == -1)
        cout << "Not found";
    else
        cout << "Found at index " << binary;

    cout << endl;
    return 0;
}