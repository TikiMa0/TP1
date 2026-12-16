#ifndef BOOK_HPP
#define BOOK_HPP
#include <string>

#include "author.h"
#include "date.h"
#include "enums.h"

class Library;

class Book
{
public:
    Book(std::string title="The Warriors", int author_id=0, std::string language="English", BookType book_type=BookType::BIOGRAPHY, Date publication_date=Date(), int isbn=0);

    // getters
    Book* getMe() const;
    int getISBN() const;
    bool isBorrowed() const;
    std::string canBorrow() const;
    int getAuthorId() const;

    // functional methods
    void borrowMe();
    void returnMe();

    friend std::ostream& operator<<(std::ostream &os, Book& book);
    friend std::string displayBookWithAuthor(Library& library, int isbn);
    friend std::string displayAuthorBooks(Library& library, int author_id);

private:
    std::string title_;
    int author_id_;
    std::string language_;
    BookType book_type_;
    Date publication_date_;
    int isbn_;

    bool is_borrowed_; // keep the state of the book, borowwed or not
};

// free functions

#endif
