#include "book.h"
#include <sstream>

Book::Book(std::string title, int author_id, std::string language, BookType book_type, Date publication_date, int isbn)
    : title_(title), author_id_(author_id), language_(language), book_type_(book_type), publication_date_(publication_date), isbn_(isbn)
{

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

int Book::getAuthorId() const
{
    return this->author_id_;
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

std::ostream& operator<<(std::ostream &os, Book& book)
{
    os << "- TITLE : " << book.title_ << "\n"
    << "- AUTHOR ID : " << book.author_id_ << "\n"
    << "- LANGUAGE : " << book.language_ << "\n"
    << "- BOOKTYPE : " << ::to_string(book.book_type_) << "\n"
    << "- PUBLICATION DATE : " << ::to_string(book.publication_date_) << "\n"
    << "- ISBN : " << book.isbn_ << "\n"
    << "- IS BORROWED : " << book.canBorrow() << "\n";
    return os;

}