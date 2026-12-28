#ifndef BOOKS_H
#define BOOKS_H
#include <string>

struct Book {
    int id;
    std::string title, author, borrower;   // empty borrower = available
};

const int MAX_BOOKS = 100;
extern Book books[MAX_BOOKS];
extern int bookCount;

void loadBooks();
void saveBooks(const char* fileName = "books.txt");
void addBook(std::string title, std::string author);
void updateBook(int i, std::string title, std::string author);
void deleteBook(int i);

#endif
