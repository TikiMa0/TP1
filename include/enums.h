#ifndef ENUM_H
#define ENUM_H
#include <string>

enum class BookType
{
    NOVEL,
    THRILLER,
    ROMANCE,
    DRAMA,
    POETRY,
    SUPERNATURAL,
    HORROR,
    BIOGRAPHY,
    SCI_FI,
};

std::string to_string (BookType book_type);

#endif
