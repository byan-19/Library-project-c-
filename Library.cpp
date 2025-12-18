#include <iostream>
#include <string>
using namespace std;

const int MAX_BOOKS = 100;

// Arrays to store data
string titles[MAX_BOOKS];
string authors[MAX_BOOKS];
bool available[MAX_BOOKS];   // true = Available, false = Borrowed
int bookCount = 0;

// Function prototypes
void showMenu();
void addBook();
void searchBook();
void borrowBook();
void returnBook();
void displayAllBooks();
int findBookByTitle(string title);

int main() {
    int choice;

    do {
        showMenu();
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1:
                addBook();
                break;
            case 2:
                searchBook();
                break;
            case 3:
                borrowBook();
                break;
            case 4:
                returnBook();
                break;
            case 5:
                displayAllBooks();
                break;
            case 6:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 6);

    return 0;
}

// Show menu
void showMenu() {
    cout << "\n===== Library Menu =====\n";
    cout << "1- Add New Book\n";
    cout << "2- Search Book by Title\n";
    cout << "3- Borrow a Book\n";
    cout << "4- Return a Book\n";
    cout << "5- Display All Books\n";
    cout << "6- Exit\n";
    cout << "Enter your choice: ";
}

// Add new book
void addBook() {
    if (bookCount >= MAX_BOOKS) {
        cout << "Library is full!\n";
        return;
    }

    cout << "Enter book title: ";
    getline(cin, titles[bookCount]);

    cout << "Enter author name: ";
    getline(cin, authors[bookCount]);

    available[bookCount] = true;
    bookCount++;

    cout << "Book added successfully.\n";
}

// Find book by title
int findBookByTitle(string title) {
    for (int i = 0; i < bookCount; i++) {
        if (titles[i] == title)
            return i;
    }
    return -1;
}

// Search book
void searchBook() {
    string title;
    cout << "Enter book title to search: ";
    getline(cin, title);

    int index = findBookByTitle(title);

    if (index == -1) {
        cout << "Book not found.\n";
    } else {
        cout << "Title: " << titles[index] << endl;
        cout << "Author: " << authors[index] << endl;
        cout << "Status: "
             << (available[index] ? "Available" : "Borrowed") << endl;
    }
}

// Borrow book
void borrowBook() {
    string title;
    cout << "Enter book title to borrow: ";
    getline(cin, title);

    int index = findBookByTitle(title);

    if (index == -1) {
        cout << "Book not found.\n";
    } else if (!available[index]) {
        cout << "Book already borrowed.\n";
    } else {
        available[index] = false;
        cout << "Book borrowed successfully.\n";
    }
}

// Return book
void returnBook() {
    string title;
    cout << "Enter book title to return: ";
    getline(cin, title);

    int index = findBookByTitle(title);

    if (index == -1) {
        cout << "Book not found.\n";
    } else if (available[index]) {
        cout << "Book already available.\n";
    } else {
        available[index] = true;
        cout << "Book returned successfully.\n";
    }
}

// Display all books
void displayAllBooks() {
    if (bookCount == 0) {
        cout << "No books in library.\n";
        return ; } }