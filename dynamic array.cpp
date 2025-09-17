#include <iostream>
using namespace std;

class DynamicArray {
private:
    int* arr;      // pointer to array
    int capacity;  // max size
    int size;      // current number of elements

    // Resize when array is full
    void resize() {
        capacity *= 2;
        int* newArr = new int[capacity];
        for (int i = 0; i < size; i++) {
            newArr[i] = arr[i];
        }
        delete[] arr;
        arr = newArr;
    }

public:
    DynamicArray(int cap = 2) {  // start small, auto-grow
        capacity = cap;
        size = 0;
        arr = new int[capacity];
    }

    ~DynamicArray() {
        delete[] arr;
    }

    // ---------------- INSERT FUNCTIONS ----------------
    void insertAtEnd(int value) {
        if (size == capacity) resize();
        arr[size++] = value;
    }

    void insertAtBeginning(int value) {
        if (size == capacity) resize();
        for (int i = size; i > 0; i--) {
            arr[i] = arr[i - 1];
        }
        arr[0] = value;
        size++;
    }

    void insertAtPosition(int value, int pos) {
        if (pos < 1 || pos > size + 1) {
            cout << "Invalid position!" << endl;
            return;
        }
        if (size == capacity) resize();
        for (int i = size; i >= pos; i--) {
            arr[i] = arr[i - 1];
        }
        arr[pos - 1] = value;
        size++;
    }

    // ---------------- DELETE FUNCTIONS ----------------
    void deleteFromBeginning() {
        if (size == 0) return;
        for (int i = 0; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }
        size--;
    }

    void deleteFromEnd() {
        if (size == 0) return;
        size--;
    }

    void deleteAtPosition(int pos) {
        if (pos < 1 || pos > size) return;
        for (int i = pos - 1; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }
        size--;
    }

    void deleteByValue(int value) {
        int index = -1;
        for (int i = 0; i < size; i++) {
            if (arr[i] == value) {
                index = i;
                break;
            }
        }
        if (index == -1) return;
        for (int i = index; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }
        size--;
    }

    // ---------------- SEARCH FUNCTIONS ----------------
    int linearSearch(int key) {
        for (int i = 0; i < size; i++) {
            if (arr[i] == key) return i;
        }
        return -1;
    }
int binarySearch(int key) {
    int start = 0, end = size - 1;
    while (start <= end) {
        int mid = start + (end - start) / 2;  // prevents overflow
        if (arr[mid] == key) 
            return mid;
        else if (arr[mid] < key) 
            start = mid + 1;
        else 
            end = mid - 1;
    }
    return -1; // not found
}


    // ---------------- UTILITY FUNCTIONS ----------------
    void display() {
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    int countElements() {
        return size;
    }

    void reverse() {
        for (int i = 0; i < size / 2; i++) {
            swap(arr[i], arr[size - i - 1]);
        }
    }

    int findMiddle() {
        if (size == 0) return -1;
        return arr[size / 2];
    }

    void removeDuplicatesSorted() {
        if (size <= 1) return;
        int newSize = 1;
        for (int i = 1; i < size; i++) {
            if (arr[i] != arr[newSize - 1]) {
                arr[newSize++] = arr[i];
            }
        }
        size = newSize;
    }

    bool isPalindrome() {
        for (int i = 0; i < size / 2; i++) {
            if (arr[i] != arr[size - i - 1]) return false;
        }
        return true;
    }
};

// ---------------- MAIN ----------------
int main() {
    DynamicArray arr;

    arr.insertAtEnd(1);
    arr.insertAtEnd(2);
    arr.insertAtEnd(2);
    arr.insertAtEnd(1);

    cout << "Array: ";
    arr.display();

    cout << "Linear Search for 2: Index " << arr.linearSearch(2) << endl;

    arr.reverse();
    cout << "After reverse: ";
    arr.display();

    cout << "Is Palindrome? " << (arr.isPalindrome() ? "Yes" : "No") << endl;

    arr.insertAtBeginning(0);
    cout << "After inserting 0 at beginning: ";
    arr.display();

    cout << "Count: " << arr.countElements() << endl;

    return 0;
}
