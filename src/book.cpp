#include "book.h"
#include <sstream>

Book::Book(std::string title, Author author, std::string language, BookType book_type, Date publication_date, int isbn, bool is_borrowed)
    : title_(title), author_(author), language_(language), book_type_(book_type), publication_date_(publication_date), isbn_(isbn), is_borrowed_(is_borrowed)
{

}

std::string Book::to_string() const
{
    std::ostringstream oss;
    oss << "- TITLE : " << title_ << "\n"
    << "<- AUTHOR ->\n" << author_.to_string() << "\n"
    << "- LANGUAGE : " << language_ << "\n"
    << "- BOOKTYPE : " << ::to_string(book_type_) << "\n"
    << "- PUBLICATION DATE : " << ::to_string(publication_date_) << "\n"
    << "- ISBN : " << isbn_ << "\n"
    << "- IS BORROWED : " << this->canBorrow() << "\n";
    return oss.str();
}

int Book::getISBN() const
{
    return this->isbn_;
}

bool Book::isBorrowed() const
{
    return this->is_borrowed_;
}

std::string Book::canBorrow() const
{
    if (is_borrowed_)
        return "FALSE";
    return "TRUE";
}


// functional methods
void Book::borrowMe()
{
    this->is_borrowed_ = true;
}

void Book::returnMe()
{
    this->is_borrowed_ = false;
}
