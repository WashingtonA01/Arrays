// -------------------------------------------------------------
// Reverse Array Program
// -------------------------------------------------------------
// This program creates an integer array, displays it, then calls a
// function to dynamically create a new array containing the elements
// of the original array in reverse order. It then prints the reversed
// array and properly deallocates all dynamic memory before exiting.
// -------------------------------------------------------------

#include <iostream>
using namespace std;

/*
* Function: ReverseArray
* ----------------------
* Dynamically creates a new array that contains the contents of
* the input array in reverse order.
*
* Input parameters:
* arr[] - a constant integer array
* size - the number of elements in the array
*
* Preconditions:
* size > 0, arr contains initialized integer values.
*
* Postconditions:
* Returns a pointer to a newly created array of size 'size',
* containing the same elements as arr but in reverse order.
*/
int* ReverseArray(const int arr[], int size);

/*
* Function: print
* ---------------
* Displays the contents of an integer array on a single line.
*
* Input parameters:
* arr[] - a constant integer array
* size - the number of elements in the array
*
* Preconditions:
* arr must point to a valid array of length 'size'.
*
* Postconditions:
* Outputs array elements separated by spaces.
*/
void print(const int arr[], int size);

int main() {
    const int SIZE = 10;
    int original[SIZE];

    // Populate the original array with values 1..10
    for (int i = 0; i < SIZE; ++i) {
        original[i] = i + 1;
    }

    cout << "Original array:\n";
    print(original, SIZE);

    // Create reversed array dynamically
    int* reversed = ReverseArray(original, SIZE);

    cout << "\n\nReversed array:\n";
    print(reversed, SIZE);
    cout << endl;

    // Deallocate dynamic memory
    delete[] reversed;
    reversed = nullptr;

    return 0;
}

// -------------------------------------------------------------
// Function Definitions
// -------------------------------------------------------------

int* ReverseArray(const int arr[], int size) {
    // Dynamically allocate memory for the reversed array
    int* reversedArr = new int[size];

    // Copy elements in reverse order
    for (int i = 0; i < size; ++i) {
        reversedArr[i] = arr[size - 1 - i];
    }

    return reversedArr; // Return pointer to new reversed array
}

void print(const int arr[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
}