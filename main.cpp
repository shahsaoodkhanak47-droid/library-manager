#include <iostream>
#include <limits>
#include <string>
#include <vector>

using namespace std;

struct Book {
    int id;
    string title;
    string author;
    string availability;
};

void clearInputLine() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int readInteger(const string& prompt) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value) {
            clearInputLine();
            return value;
        }
        cout << "Invalid input. Please enter a number.\n";
        clearInputLine();
    }
}

void addBook(vector<Book>& books) {
    int id = readInteger("Enter Book ID: ");
    if (id <= 0) {
        cout << "Book ID must be a positive number.\n";
        return;
    }

    for (const Book& book : books) {
        if (book.id == id) {
            cout << "A book with this ID already exists.\n";
            return;
        }
    }

    string title;
    string author;
    cout << "Enter Book Title: ";
    getline(cin, title);
    cout << "Enter Author Name: ";
    getline(cin, author);

    if (title.empty() || author.empty()) {
        cout << "Book title and author name cannot be empty.\n";
        return;
    }

    books.push_back({id, title, author, "Available"});
    cout << "Book added successfully.\n";
}

void displayBooks(const vector<Book>& books) {
    if (books.empty()) {
        cout << "No books are available.\n";
        return;
    }

    cout << "\n--- Library Books ---\n";
    for (const Book& book : books) {
        cout << "ID: " << book.id
             << " | Title: " << book.title
             << " | Author: " << book.author
             << " | Status: " << book.availability << '\n';
    }
}

void searchBookById(const vector<Book>& books) {
    int id = readInteger("Enter Book ID to search: ");
    if (books.empty()) {
        cout << "No books are available to search.\n";
        return;
    }

    for (const Book& book : books) {
        if (book.id == id) {
            cout << "Search result - Book found:\n";
            cout << "ID: " << book.id
                 << " | Title: " << book.title
                 << " | Author: " << book.author
                 << " | Status: " << book.availability << '\n';
            return;
        }
    }
    cout << "No book found with ID " << id << ".\n";
}

void issueBook(vector<Book>& books) {
    int id = readInteger("Enter Book ID to issue: ");
    for (Book& book : books) {
        if (book.id == id) {
            if (book.availability == "Issued") {
                cout << "The book is already issued.\n";
                return;
            }
            book.availability = "Issued";
            cout << "Book issued successfully.\n";
            return;
        }
    }
    cout << "No book found with ID " << id << ".\n";
}

void returnBook(vector<Book>& books) {
    int id = readInteger("Enter Book ID to return: ");
    for (Book& book : books) {
        if (book.id == id) {
            if (book.availability == "Available") {
                cout << "The book is already available.\n";
                return;
            }
            book.availability = "Available";
            cout << "Book returned successfully.\n";
            return;
        }
    }
    cout << "No book found with ID " << id << ".\n";
}

int main() {
    vector<Book> books;
    int choice;

    while (true) {
        cout << "\n=== Library Manager - Main ===\n";
        cout << "1. Add a Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book by ID\n";
        cout << "4. Issue a Book\n";
        cout << "5. Return a Book\n";
        cout << "6. Exit\n";
        cout << "Choose an option: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a menu number.\n";
            clearInputLine();
            continue;
        }
        clearInputLine();

        switch (choice) {
            case 1:
                addBook(books);
                break;
            case 2:
                displayBooks(books);
                break;
            case 3:
                searchBookById(books);
                break;
            case 4:
                issueBook(books);
                break;
            case 5:
                returnBook(books);
                break;
            case 6:
                cout << "Exiting Library Manager.\n";
                return 0;
            default:
                cout << "Invalid menu option.\n";
        }
    }
}
