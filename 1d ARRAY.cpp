#include <iostream>
using namespace std;

// 1D array mein element insert karne ka function
int* insertElement(int* arr, int& size, int element, int position) {
    // Position valid hai ya nahi check karte hain
    if (position < 0 || position > size) {
        cout << "Invalid position\n";
        return arr; // Agar position galat ho to original array wapas kar do
    }

    // Naya array allocate karte hain jisme ek extra jagah hogi
    int* newArr = new int[size + 1];

    // Pehle position tak ke elements copy karte hain
    for (int i = 0; i < position; i++) {
        newArr[i] = arr[i];
    }

    // Naya element insert karte hain
    newArr[position] = element;

    // Baaki elements ko ek position aage shift karte hain
    for (int i = position; i < size; i++) {
        newArr[i + 1] = arr[i];
    }

    // Purana array delete kar dete hain memory leak na ho
    delete[] arr;

    // Size update karte hain
    size++;

    // Naya array return karte hain
    return newArr;
}

// 1D array mein element delete karne ka function
int* deleteElement(int* arr, int& size, int position) {
    // Position valid hai ya nahi check karte hain
    if (position < 0 || position >= size) {
        cout << "Invalid position\n";
        return arr;
    }

    // Naya array allocate karte hain jisme ek element kam hoga
    int* newArr = new int[size - 1];

    // Position se pehle ke elements copy karte hain
    for (int i = 0; i < position; i++) {
        newArr[i] = arr[i];
    }

    // Position ke baad ke elements ko ek position peeche shift karte hain
    for (int i = position + 1; i < size; i++) {
        newArr[i - 1] = arr[i];
    }

    // Purana array delete kar dete hain
    delete[] arr;

    // Size update karte hain
    size--;

    // Naya array return karte hain
    return newArr;
}

int main() {
    int size = 5;

    // Dynamic array allocate karte hain aur initialize karte hain
    int* arr = new int[size]{1, 2, 3, 4, 5};

    cout << "Original array: ";
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << "\n";

    // Insert karte hain 10 ko position 2 par (0-based indexing)
    arr = insertElement(arr, size, 10, 2);

    cout << "After insertion at position 2: ";
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << "\n";

    // Delete karte hain element position 4 se
    arr = deleteElement(arr, size, 4);

    cout << "After deletion at position 4: ";
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << "\n";

    // Memory free karte hain
    delete[] arr;

    return 0;
}