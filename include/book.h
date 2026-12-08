#ifndef BOOK_HPP
#define BOOK_HPP
#include <string>

#include "author.h"
#include "date.h"
#include "enums.h"

class Book
{
public:
    Book(std::string title="The Warriors", Author author=Author(), std::string language="English", BookType book_type=BookType::BIOGRAPHY, Date publication_date=Date(), int isbn=0, bool is_borrowed=false);
    std::string to_string() const;

    // getters
    int getISBN() const;
    bool isBorrowed() const;
    std::string canBorrow() const;

    // functional methods
    void borrowMe();
    void returnMe();

private:
    std::string title_;
    Author author_;
    std::string language_;
    BookType book_type_;
    Date publication_date_;
    int isbn_;

    bool is_borrowed_; // keep the state of the book, borowwed or not
};

// free functions

#endif
