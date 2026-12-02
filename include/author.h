#ifndef AUTHOR_H
#define AUTHOR_H

#include <string>
#include <sstream>
#include "date.h"

class Author
{
public:
    Author(int id, std::string lastname, std::string firstname, Date birthdate);
    int getId();

private:
    int id_;
    std::string lastname_;
    std::string firstname_;
    Date birthdate_;
};

#endif
