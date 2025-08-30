#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Book {
public:
    int bookID;
    string title;
    string author;
    bool available;

    void inputBook() {
        cout << "Enter Book ID: ";
        cin >> bookID;
        cin.ignore();
        cout << "Enter Title: ";
        getline(cin, title);
        cout << "Enter Author: ";
        getline(cin, author);
        available = true;
    }

    void displayBook() {
        cout << "ID: " << bookID
             << " | Title: " << title
             << " | Author: " << author
             << " | Status: " << (available ? "Available" : "Issued") << endl;
    }
};

class Library {
    Book books[100];   // array for 100 books
    int count;         // number of books

public:
    Library() {
        count = 0;
        loadFromFile();
    }

    void addBook() {
        books[count].inputBook();
        count++;
        saveToFile();
        cout << "Book added successfully!\n";
    }

    void issueBook(int id) {
        for (int i = 0; i < count; i++) {
            if (books[i].bookID == id) {
                if (books[i].available) {
                    books[i].available = false;
                    saveToFile();
                    cout << "Book issued!\n";
                } else {
                    cout << "Book already issued!\n";
                }
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void returnBook(int id) {
        for (int i = 0; i < count; i++) {
            if (books[i].bookID == id) {
                if (!books[i].available) {
                    books[i].available = true;
                    saveToFile();
                    cout << "Book returned!\n";
                } else {
                    cout << "Book was not issued!\n";
                }
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void searchBookByID(int id) {
        for (int i = 0; i < count; i++) {
            if (books[i].bookID == id) {
                books[i].displayBook();
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void searchBookByTitle(string t) {
        for (int i = 0; i < count; i++) {
            if (books[i].title == t) {
                books[i].displayBook();
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void showAllBooks() {
        if (count == 0) {
            cout << "No books available!\n";
            return;
        }
        for (int i = 0; i < count; i++) {
            books[i].displayBook();
        }
    }

    void statistics() {
        int issued = 0, available = 0;
        for (int i = 0; i < count; i++) {
            if (books[i].available)
                available++;
            else
                issued++;
        }
        cout << "Total Books: " << count << endl;
        cout << "Available: " << available << endl;
        cout << "Issued: " << issued << endl;
    }

    void saveToFile() {
        ofstream fout("library.txt");
        fout << count << endl;
        for (int i = 0; i < count; i++) {
            fout << books[i].bookID << endl;
            fout << books[i].title << endl;
            fout << books[i].author << endl;
            fout << books[i].available << endl;
        }
        fout.close();
    }

    void loadFromFile() {
        ifstream fin("library.txt");
        if (!fin) return;

        fin >> count;
        fin.ignore();
        for (int i = 0; i < count; i++) {
            fin >> books[i].bookID;
            fin.ignore();
            getline(fin, books[i].title);
            getline(fin, books[i].author);
            fin >> books[i].available;
            fin.ignore();
        }
        fin.close();
    }
};

int main() {
    Library lib;
    int choice, id;
    string title;

    do {
        cout << "\n--- Library Menu ---\n";
        cout << "1. Add Book\n";
        cout << "2. Issue Book\n";
        cout << "3. Return Book\n";
        cout << "4. Search Book by ID\n";
        cout << "5. Search Book by Title\n";
        cout << "6. Show All Books\n";
        cout << "7. Show Statistics\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1: lib.addBook(); break;
            case 2:
                cout << "Enter Book ID: ";
                cin >> id;
                lib.issueBook(id);
                break;
            case 3:
                cout << "Enter Book ID: ";
                cin >> id;
                lib.returnBook(id);
                break;
            case 4:
                cout << "Enter Book ID: ";
                cin >> id;
                lib.searchBookByID(id);
                break;
            case 5:
                cout << "Enter Book Title: ";
                getline(cin, title);
                lib.searchBookByTitle(title);
                break;
            case 6: lib.showAllBooks(); break;
            case 7: lib.statistics(); break;
            case 0: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Book {
public:
    int bookID;
    string title;
    string author;
    bool available;

    void inputBook() {
        cout << "Enter Book ID: ";
        cin >> bookID;
        cin.ignore();
        cout << "Enter Title: ";
        getline(cin, title);
        cout << "Enter Author: ";
        getline(cin, author);
        available = true;
    }

    void displayBook() {
        cout << "ID: " << bookID
             << " | Title: " << title
             << " | Author: " << author
             << " | Status: " << (available ? "Available" : "Issued") << endl;
    }
};

class Library {
    Book books[100];   // array for 100 books
    int count;         // number of books

public:
    Library() {
        count = 0;
        loadFromFile();
    }

    void addBook() {
        books[count].inputBook();
        count++;
        saveToFile();
        cout << "Book added successfully!\n";
    }

    void issueBook(int id) {
        for (int i = 0; i < count; i++) {
            if (books[i].bookID == id) {
                if (books[i].available) {
                    books[i].available = false;
                    saveToFile();
                    cout << "Book issued!\n";
                } else {
                    cout << "Book already issued!\n";
                }
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void returnBook(int id) {
        for (int i = 0; i < count; i++) {
            if (books[i].bookID == id) {
                if (!books[i].available) {
                    books[i].available = true;
                    saveToFile();
                    cout << "Book returned!\n";
                } else {
                    cout << "Book was not issued!\n";
                }
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void searchBookByID(int id) {
        for (int i = 0; i < count; i++) {
            if (books[i].bookID == id) {
                books[i].displayBook();
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void searchBookByTitle(string t) {
        for (int i = 0; i < count; i++) {
            if (books[i].title == t) {
                books[i].displayBook();
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void showAllBooks() {
        if (count == 0) {
            cout << "No books available!\n";
            return;
        }
        for (int i = 0; i < count; i++) {
            books[i].displayBook();
        }
    }

    void statistics() {
        int issued = 0, available = 0;
        for (int i = 0; i < count; i++) {
            if (books[i].available)
                available++;
            else
                issued++;
        }
        cout << "Total Books: " << count << endl;
        cout << "Available: " << available << endl;
        cout << "Issued: " << issued << endl;
    }

    void saveToFile() {
        ofstream fout("library.txt");
        fout << count << endl;
        for (int i = 0; i < count; i++) {
            fout << books[i].bookID << endl;
            fout << books[i].title << endl;
            fout << books[i].author << endl;
            fout << books[i].available << endl;
        }
        fout.close();
    }

    void loadFromFile() {
        ifstream fin("library.txt");
        if (!fin) return;

        fin >> count;
        fin.ignore();
        for (int i = 0; i < count; i++) {
            fin >> books[i].bookID;
            fin.ignore();
            getline(fin, books[i].title);
            getline(fin, books[i].author);
            fin >> books[i].available;
            fin.ignore();
        }
        fin.close();
    }
};

int main() {
    Library lib;
    int choice, id;
    string title;

    do {
        cout << "\n--- Library Menu ---\n";
        cout << "1. Add Book\n";
        cout << "2. Issue Book\n";
        cout << "3. Return Book\n";
        cout << "4. Search Book by ID\n";
        cout << "5. Search Book by Title\n";
        cout << "6. Show All Books\n";
        cout << "7. Show Statistics\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1: lib.addBook(); break;
            case 2:
                cout << "Enter Book ID: ";
                cin >> id;
                lib.issueBook(id);
                break;
            case 3:
                cout << "Enter Book ID: ";
                cin >> id;
                lib.returnBook(id);
                break;
            case 4:
                cout << "Enter Book ID: ";
                cin >> id;
                lib.searchBookByID(id);
                break;
            case 5:
                cout << "Enter Book Title: ";
                getline(cin, title);
                lib.searchBookByTitle(title);
                break;
            case 6: lib.showAllBooks(); break;
            case 7: lib.statistics(); break;
            case 0: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}