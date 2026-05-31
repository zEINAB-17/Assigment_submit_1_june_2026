#include "LibraryBook.h"
#include "Functions.h"
#include <iostream>
using namespace std;

int main() {
    LibraryBook library[100];
    int bookCount = 0;
    int choice;

    while (true) {
        cout << "\n=== Library Book Borrowing System ===\n";
        cout << "1. Add New Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Borrow Book\n";
        cout << "4. Return Book\n";
        cout << "5. Search Book by ID\n";
        cout << "6. Display Overdue Books\n";
        cout << "7. Calculate Total Fines\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(library, bookCount); break;
            case 2: displayBooks(library, bookCount); break;
            case 3: borrowBookMenu(library, bookCount); break;
            case 4: returnBookMenu(library, bookCount); break;
            case 5: searchBook(library, bookCount); break;
            case 6: displayOverdueBooks(library, bookCount); break;
            case 7: calculateTotalFines(library, bookCount); break;
            case 8: cout << "Exiting system..." << endl; return 0;
            default: cout << "Invalid choice. Try again." << endl;
        }
    }
    return 0;
}