#include "author.h"
#include <string>
#include <ostream>

Author::Author(int id, std::string lastname, std::string firstname, Date birthdate):
id_(id), lastname_(lastname), firstname_(firstname), birthdate_(birthdate)
{

}

std::string Author::to_string() const
{
    std::ostringstream oss;
    oss << "- ID : " << id_ << "\n"
    << "- LASTNAME : " << lastname_ << "\n"
    << "- FIRSTNAME : " << firstname_ << "\n"
    << "- BIRTHDATE : " << ::to_string(birthdate_);
    return oss.str();
}