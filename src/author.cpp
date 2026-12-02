#include "author.h"
#include <string>

Author::Author(int id, std::string lastname, std::string firstname, Date birthdate):
id_(id), lastname_(lastname), firstname_(firstname), birthdate_(birthdate)
{

}

int Author::getId()
{
    return this->id_;
}