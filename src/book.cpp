#include "book.h"
#include <sstream>

Book::Book(std::string title, Author author, std::string language, BookType book_type, Date publication_date, int isbn)
    : title_(title), author_(author), language_(language), book_type_(book_type), publication_date_(publication_date), isbn_(isbn)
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
    << "- ISBN : " << isbn_ << "\n";
    return oss.str();
}