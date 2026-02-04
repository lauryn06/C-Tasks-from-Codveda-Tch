#include <iostream>
using namespace std;

#define MAX 100   // maximum size of stack

int stackArr[MAX];
int top = -1;

// Push element onto stack
//Time Complexity O(1)
void push(int value) {
    if (top == MAX - 1) {
        cout << "Stack Overflow!\n";
        return;
    }
    top++;
    stackArr[top] = value;
    cout << value << " pushed into stack.\n";
}

// Pop element from stack
//Time Complexity O(1)
void pop() {
    if (top == -1) {
        cout << "Stack Underflow!\n";
        return;
    }
    cout << stackArr[top] << " popped from stack.\n";
    top--;
}

// Display stack contents
//Time complexity O (n)
void display() {
    if (top == -1) {
        cout << "Stack is empty.\n";
        return;
    }
    cout << "Stack elements: ";
    for (int i = top; i >= 0; i--) {
        cout << stackArr[i] << " ";
    }
    cout << endl;
}

int main() {
    int choice, value;

    do {
        cout << "\n=== STACK MENU ===\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Display\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                push(value);
                break;
            case 2: pop(); break;
            case 3: display(); break;
            case 0: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice.\n";
        }

    } while (choice != 0);

    return 0;
}