#ifndef AUTHOR_H
#define AUTHOR_H

#include <string>
#include <sstream>
#include "date.h"

class Author
{
public:
    Author(int id=0, std::string lastname="Angelo", std::string firstname="Oliveira", Date birthdate=Date());
    std::string to_string() const;

private:
    int id_;
    std::string lastname_;
    std::string firstname_;
    Date birthdate_;
};

#endif
