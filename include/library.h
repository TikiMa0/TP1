#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include "book.h"
#include "borrow.h"
#include "reader.h"

// creating a default readers list
inline std::vector<Reader> default_readers = {
    Reader(),
    Reader("AO0987", "Fosso", "Ange-Orelien"),
    Reader("OC0987", "Charles", "Ocampus"),
    Reader("AD0987", "Arthur", "Dubrow"),
};

// creating a default books list
inline std::vector<Book> default_books = {

};

inline std::vector<Borrow> default_borrows = {};

class Library
{
public:
    Library(std::vector<Reader> readers=default_readers, std::vector<Book> books=default_books, std::vector<Borrow> borrows=default_borrows);
    void addReader(const Reader& reader);

    std::vector<Reader> getReaders();
    std::vector<Book> getBooks();
    std::vector<Borrow> getBorrows();

private:
    std::vector<Reader> readers_;
    std::vector<Book> books_;
    std::vector<Borrow> borrows_;
};

// additional functions
std::string displayReaders(Library& library);
std::string displayBooks(Library& library);
std::string displayBorrows(Library& library);

#endif