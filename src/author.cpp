#include "author.h"
#include <string>
#include <ostream>

Author::Author(int id, std::string lastname, std::string firstname, Date birthdate):
id_(id), lastname_(lastname), firstname_(firstname), birthdate_(birthdate)
{

}

int Author::getId() const
{
    return this->id_;
}


std::ostream& operator<<(std::ostream& os, const Author& author){
    os << "- ID : " << author.id_ << "\n"
    << "- LASTNAME : " << author.lastname_ << "\n"
    << "- FIRSTNAME : " << author.firstname_ << "\n"
    << "- BIRTHDATE : " << ::to_string(author.birthdate_);
    return os;
}