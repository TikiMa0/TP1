#ifndef BOOK_HPP
#define BOOK_HPP
#include <string>
#include "date.h"

class Book
{
public:
    Book(){};

private:
    std::string _title;
    std::string _autor;
    std::string _language;
    std::string _gender;
    Date _date;
    long int _isbn;
};

#endif
