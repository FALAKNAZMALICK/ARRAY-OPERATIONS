#include <iostream>
using namespace std;

#define MAX 100   // maximum size of array

// Global array and size
int arr[MAX];
int size = 0;

// Function to traverse
void traverse() {
    if (size == 0) {
        cout << "Array is empty." << endl;
        return;
    }
    cout << "Array elements: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Function to insert at end
void insertEnd(int value) {
    if (size >= MAX) {
        cout << "Array overflow!" << endl;
        return;
    }
    arr[size] = value;
    size++;
    cout << "Inserted " << value << " at end." << endl;
}

// Function to insert at specific index
void insertAtIndex(int index, int value) {
    if (size >= MAX) {
        cout << "Array overflow!" << endl;
        return;
    }
    if (index < 0 || index > size) {
        cout << "Invalid index!" << endl;
        return;
    }

    // shift elements right
    for (int i = size; i > index; i--) {
        arr[i] = arr[i - 1];
    }
    arr[index] = value;
    size++;
    cout << "Inserted " << value << " at index " << index << "." << endl;
}

// Function to delete a value (first occurrence)
void deleteValue(int value) {
    int pos = -1;

    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            pos = i;
            break;
        }
    }

    if (pos == -1) {
        cout << "Value " << value << " not found!" << endl;
        return;
    }

    // shift elements left
    for (int i = pos; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    size--;
    cout << "Deleted " << value << " from array." << endl;
}

// ---------------- Main Function ----------------
int main() {
    int choice, val, idx;

    cout << "Array Operations using User-Defined Functions\n";

    while (true) {
        cout << "\nMenu:\n";
        cout << "1. Insert value at end\n";
        cout << "2. Insert value at specific index\n";
        cout << "3. Delete value\n";
        cout << "4. Traverse array\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> val;
                insertEnd(val);
                break;
            case 2:
                cout << "Enter index: ";
                cin >> idx;
                cout << "Enter value: ";
                cin >> val;
                insertAtIndex(idx, val);
                break;
            case 3:
                cout << "Enter value to delete: ";
                cin >> val;
                deleteValue(val);
                break;
            case 4:
                traverse();
                break;
            case 5:
                cout << "Exiting program." << endl;
                return 0;
            default:
                cout << "Invalid choice!" << endl;
        }
    }
}
