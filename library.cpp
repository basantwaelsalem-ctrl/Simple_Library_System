#include <iostream>
#include <string>

using namespace std;

int main() {
    string books[3] = {"C++ Programming", "Data Structures", "Geology Basics"};
    bool isAvailable[3] = {true, true, true};
    int choice;
    int bookNumber;

    do {
        cout << "--- Library Management System ---" << endl;
        cout << "1. View Books" << endl;
        cout << "2. Borrow a Book" << endl;
        cout << "3. Return a Book" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            for (int i = 0; i < 3; i++) {
                cout << i + 1 << ". " << books[i] << (isAvailable[i] ? " (Available)" : " (Borrowed)") << endl;
            }
        } 
        else if (choice == 2) {
            cout << "Enter book number to borrow (1-3): ";
            cin >> bookNumber;
            if (isAvailable[bookNumber - 1]) {
                isAvailable[bookNumber - 1] = false;
                cout << "You borrowed: " << books[bookNumber - 1] << endl;
            } else {
                cout << "Sorry, book is already borrowed." << endl;
            }
        } 
        else if (choice == 3) {
            cout << "Enter book number to return (1-3): ";
            cin >> bookNumber;
            isAvailable[bookNumber - 1] = true;
            cout << "Thank you for returning the book!" << endl;
        }

        cout << "---------------------------------" << endl;
    } while (choice != 4);

    return 0;
}
