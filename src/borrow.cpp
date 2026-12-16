#include "../include/borrow.h"
#include <ostream>
#include <sstream>

Borrow::Borrow(Date borrow_date, int book_isbn, std::string reader_id)
    :borrow_date_(borrow_date), book_isbn_(book_isbn), reader_id(reader_id)
{

}

std::string Borrow::to_string() const
{
    std::ostringstream oss;
    oss << "<< BORROWED BOOK >>" << "\n"
    << "- BORROW BOOK DATE : " << ::to_string(borrow_date_) << "\n"
    << "- BORROW BOOK ISBN : " << book_isbn_<< "\n"
    << "- READER ID : " << reader_id;
    return oss.str();
}

// getters
int Borrow::getBookISBN() const
{
    return this->book_isbn_;
}
