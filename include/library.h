#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include "book.h"
#include "borrow.h"
#include "reader.h"
#include "author.h"

// creating a default readers list
inline std::vector<Reader> default_readers = {};
inline std::vector<Author> default_authors = {};
inline std::vector<Book> default_books = {};
inline std::vector<Borrow> default_borrows = {};

class Library
{
public:
    Library(std::vector<Reader> readers=default_readers, std::vector<Book> books=default_books, std::vector<Borrow> borrows=default_borrows);

    // methods to add entities
    void addReader(const Reader& reader);
    void addAuthor(const Author& author);
    void addBook(const Book& book);

    // functionnal methods
    void borrowBook(const int& isbn, const std::string& reader_id);
    Book* bookExist(const int& isbn);
    Author* getAuthorById(const int& id);
    bool readerExist(const std::string& reader_id);
    void returnBook(Book* book);

    // getters
    std::vector<Reader> getReaders();
    std::vector<Book> getBooks();
    std::vector<Borrow> getBorrows();
    std::vector<Author> getAuthors();

private:
    std::vector<Reader> readers_;
    std::vector<Author> authors_;
    std::vector<Book> books_;
    std::vector<Borrow> borrows_;
};

// additional functions
std::string displayReaders(Library& library);
std::string displayBooks(Library& library);
std::string displayBorrows(Library& library);
std::string displayAuthors(Library& library);
std::string displayBookWithAuthor(Library& library, int isbn);
std::string displayAuthorBooks(Library& library, int author_id);
std::string displayBorrowedBooks(Library& library);

#endif