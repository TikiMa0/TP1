#ifndef BOOK_HPP
#define BOOK_HPP
#include <string>

#include "author.h"
#include "date.h"
#include "enums.h"

class Book
{
public:
    Book(std::string title="The Warriors", Author author=Author(), std::string language="English", BookType book_type=BookType::BIOGRAPHY, Date publication_date=Date(), int isbn=0);
    std::string to_string() const;

private:
    std::string title_;
    Author author_;
    std::string language_;
    BookType book_type_;
    Date publication_date_;
    int isbn_;
};

// free functions

#endif
