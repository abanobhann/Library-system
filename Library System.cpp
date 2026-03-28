#include <iostream>
#include <string>
using namespace std;
int bookID[100];
string title[100];
string author[100];
bool available[100];
int counterBook = 0;
void addBook() {
    if (counterBook >= 100) {
        cout << "Library is full!\n";
        return;
    }

    cout << "Enter Book Id: ";
    cin >> bookID[counterBook];//bookID[0] = 5, bookID[1] = 3;bookID[2]= 4;
    for (int i = 0; i < counterBook; i++) {
        if (bookID[i] == bookID[counterBook]) {
            cout << "This ID already exists! Try again.\n";
            return;
        }
    }
    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, title[counterBook]);// title[0] = Book One, title[1] = Book Two; title[2] = Book Three;

    cout << "Enter Author name: ";
    getline(cin, author[counterBook]);//Author[0] = "A", Author[1] = "B";Author[2]= "C";

    available[counterBook] = true;
    counterBook++;

    cout << "-------------------------\n";
}
void displayBooks() {
    if (counterBook == 0) {
        cout << "No books in the library\n";
        return;
    }

    cout << "-------------------------\n";
    for (int i = 0; i < counterBook; i++) {
        cout << "Book Id: " << bookID[i] << endl;
        cout << "Title: " << title[i] << endl;
        cout << "Author: " << author[i] << endl;
        cout << "Available: " << (available[i] ? "Yes" : "No") << endl;
        cout << "-------------------------\n";
    }
}
void removeBook() {
    int id;
    cout << "Enter Book Id Remove: ";
    cin >> id;
    for (int i = 0; i < counterBook; i++) {
        if (bookID[i] == id) {
            bookID[i] = bookID[counterBook - 1];
            title[i] = title[counterBook - 1];
            author[i] = author[counterBook - 1];
            available[i] = available[counterBook - 1];
            counterBook--;
            cout << "Book removed successfully\n";
            return;
        }
    }
    cout << "Book not found\n";
}
void updateBook() {
    int id;
    cout << "Enter Book Id to update: ";
    cin >> id;
    cin.ignore();
    for (int i = 0; i < counterBook; i++) {
        if (bookID[i] == id) {
            int choice;
            cout << "What do you want to update?\n";
            cout << "1. Title\n";
            cout << "2. Author\n";
            cout << "3. Availability\n";
            cout << "Enter choice: ";
            cin >> choice;
            cin.ignore();

            if (choice == 1) {
                cout << "Enter new title: ";
                getline(cin, title[i]);
            }
            else if (choice == 2) {
                cout << "Enter new author: ";
                getline(cin, author[i]);
            }
            else if (choice == 3) {
                cout << "Enter availability (1 = Available, 0 = Borrowed): ";
                cin >> available[i];
            }
            else {
                cout << "Invalid choice\n";
            }
            cout << "Book updated successfully\n";
            return;
        }
    }
    cout << "Book not found\n";
}
void borrowBook() {
    int id;
    cout << "Enter Book Id borrow: ";
    cin >> id;
    for (int i = 0; i < counterBook; i++) {
        if (bookID[i] == id) {
            if (available[i]) {
                available[i] = false;
                cout << "Book borrowed successfully\n";
            }
            else {
                cout << "Sorry, this book is already borrowed\n";
            }
            return;
        }
    }
    cout << "Book not found\n";
}
void returnBook() {
    int id;
    cout << "Enter Book Id Return" << endl;
    cin >> id;
    for (int i = 0; i < counterBook; i++) {
        if (bookID[i] == id) {
            if (available[i] == false) {
                available[i] = true;
                cout << "Book return successfully" << endl;
            }
            else {
                cout << "This book was not borrowed" << endl;
            }
            return;
        }
    }
    cout << "Book not found" << endl;
}

int main() {
    int choice;
    while (true) {
        cout << "Alex Library Management System\n";
        cout << "1. Add Book\n";
        cout << "2. Update Book\n";
        cout << "3. Remove Book\n";
        cout << "4. Borrow Book\n";
        cout << "5. Return Book\n";
        cout << "6. Display Books\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addBook();
            break;
        case 2:
            updateBook();
            break;
        case 3:
            removeBook();
            break;
        case 4:
            borrowBook();
            break;
        case 5:
            returnBook();
            break;
        case 6:
            displayBooks();
            break;
        case 7:
            cout << "Exit\n";
            return 0;
        default:
            cout << "Invalid choice, try again\n";
        }
    }
}