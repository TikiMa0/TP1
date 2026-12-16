#ifndef BORROW_H
#define BORROW_H
#include "date.h"

class Borrow
{
public:
    Borrow(Date borrow_date=Date(), int book_isbn=0, std::string reader_id="doncam43");
    std::string to_string() const;

    // getters
    int getBookISBN() const;

private:
    Date borrow_date_;
    int book_isbn_;
    std::string reader_id;
};

#endif