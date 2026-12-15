#ifndef AUTHOR_H
#define AUTHOR_H

#include <string>
#include <sstream>
#include "date.h"

class Library;

class Author
{
public:
    Author(int id=0, std::string lastname="Angelo", std::string firstname="Oliveira", Date birthdate=Date());

    // getters
    int getId() const;

    // friends methods
    friend std::ostream& operator<<(std::ostream& os, const Author& author);
    friend std::string displayBookWithAuthor(Library& library, int isbn);

private:
    int id_;
    std::string lastname_;
    std::string firstname_;
    Date birthdate_;
};

#endif
