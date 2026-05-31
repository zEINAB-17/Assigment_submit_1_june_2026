#include "Functions.h"
#include <iostream>
#include <string>
using namespace std;

const int MAX_DAYS = 14; 
const double FINE_PER_DAY = 2.0; 

void addBook(LibraryBook books[], int &bookCount) {
    int id;
    string title, author;
    cout << "Enter Book ID: ";
    cin >> id;
    cin.ignore();
    cout << "Enter Book Title: ";
    getline(cin, title);
    cout << "Enter Author Name: ";
    getline(cin, author);

    books[bookCount] = LibraryBook(id, title, author);
    bookCount++;
    cout << "Book added successfully!" << endl;
}

void displayBooks(const LibraryBook books[], int bookCount) {
    if (bookCount == 0) {
        cout << "No books available." << endl;
        return;
    }
    for (int i = 0; i < bookCount; i++) {
        cout << "ID: " << books[i].getBookID() 
             << " | Title: " << books[i].getTitle() 
             << " | Author: " << books[i].getAuthor() 
             << " | Status: " << (books[i].getIsBorrowed() ? "Borrowed" : "Available") << endl;
    }
}

void searchBook(const LibraryBook books[], int bookCount) {
    int id;
    cout << "Enter Book ID to search: ";
    cin >> id;
    for (int i = 0; i < bookCount; i++) {
        if (books[i].getBookID() == id) {
            cout << "Book Found! Title: " << books[i].getTitle() << " | Author: " << books[i].getAuthor() << endl;
            return;
        }
    }
    cout << "Book not found." << endl;
}

void borrowBookMenu(LibraryBook books[], int bookCount) {
    int id;
    cout << "Enter Book ID to borrow: ";
    cin >> id;
    for (int i = 0; i < bookCount; i++) {
        if (books[i].getBookID() == id) {
            if (books[i].getIsBorrowed()) {
                cout << "Book is already borrowed." << endl;
                return;
            }
            string name;
            int days;
            cin.ignore();
            cout << "Enter Borrower Name: ";
            getline(cin, name);
            cout << "Enter Number of Days to Borrow: ";
            cin >> days;

            books[i].setBorrowerName(name);
            books[i].setDaysBorrowed(days);
            books[i].setIsBorrowed(true);
            cout << "Book borrowed successfully!" << endl;
            return;
        }
    }
    cout << "Book not found." << endl;
}

void returnBookMenu(LibraryBook books[], int bookCount) {
    int id;
    cout << "Enter Book ID to return: ";
    cin >> id;
    for (int i = 0; i < bookCount; i++) {
        if (books[i].getBookID() == id) {
            if (!books[i].getIsBorrowed()) {
                cout << "This book was not borrowed." << endl;
                return;
            }
            books[i].setIsBorrowed(false);
            books[i].setBorrowerName("");
            books[i].setDaysBorrowed(0);
            cout << "Book returned successfully!" << endl;
            return;
        }
    }
    cout << "Book not found." << endl;
}

void displayOverdueBooks(const LibraryBook books[], int bookCount) {
    bool found = false;
    for (int i = 0; i < bookCount; i++) {
        if (books[i].getIsBorrowed() && books[i].getDaysBorrowed() > MAX_DAYS) {
            cout << "ID: " << books[i].getBookID() 
                 << " | Title: " << books[i].getTitle() 
                 << " | Borrower: " << books[i].getBorrowerName() 
                 << " | Days: " << books[i].getDaysBorrowed() << endl;
            found = true;
        }
    }
    if (!found) cout << "No overdue books." << endl;
}

void calculateTotalFines(const LibraryBook books[], int bookCount) {
    double totalFine = 0;
    for (int i = 0; i < bookCount; i++) {
        if (books[i].getIsBorrowed() && books[i].getDaysBorrowed() > MAX_DAYS) {
            int overdueDays = books[i].getDaysBorrowed() - MAX_DAYS;
            totalFine += (overdueDays * FINE_PER_DAY);
        }
    }
    cout << "Total Fines for all overdue books: $" << totalFine << endl;
}