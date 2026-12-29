// File handling and book operations
#include "books.h"
#include <cstdlib>
#include <fstream>
using namespace std;

Book books[MAX_BOOKS];
int bookCount = 0;

// Line format: id|title|author|issued|borrower
void loadBooks() {
    ifstream file("books.txt");
    string id, issued;
    Book b;
    while (bookCount < MAX_BOOKS && getline(file, id, '|')) {  // '|' delimiter
        getline(file, b.title, '|');
        getline(file, b.author, '|');
        getline(file, issued, '|');
        getline(file, b.borrower);
        b.id = atoi(id.c_str());
        books[bookCount] = b;
        bookCount++;
    }
}

void saveBooks(const char* fileName) {
    ofstream file(fileName);
    for (int i = 0; i < bookCount; i++) {
        Book b = books[i];
        file << b.id << '|' << b.title << '|' << b.author << '|'
             << !b.borrower.empty() << '|' << b.borrower << '\n';
    }
}

void addBook(string title, string author) {
    int id = 1;
    if (bookCount > 0) id = books[bookCount - 1].id + 1;
    books[bookCount] = {id, title, author, ""};
    bookCount++;
    saveBooks();
}

void updateBook(int i, string title, string author) {
    books[i].title = title;
    books[i].author = author;
    saveBooks();
}

void deleteBook(int i) {
    for (int j = i; j < bookCount - 1; j++) books[j] = books[j + 1];
    bookCount--;
    saveBooks();
}
