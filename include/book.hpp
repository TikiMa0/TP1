#ifndef BOOK_HPP
#define BOOK_HPP
#include <string>

class Book
{
public:
    Book(){};

private:
    std::string _title;
    std::string _autor;
    std::string _language;
    std::string _gender;
    // date class still developping
    long int _isbn;
};

#endif
