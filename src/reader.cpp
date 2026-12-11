#include "../include/reader.h"

#include <sstream>
#include <string>

Reader::Reader(std::string id, std::string lastname, std::string firstname):
id_(id), lastname_(lastname), firstname_(firstname){

}

std::ostream& operator<<(std::ostream &os, Reader& reader)
{
    os << "- ID : " << reader.id_ << "\n"
    << "- FIRSTNAME : " << reader.id_ << "\n"
    << "- LASTNAME : " << reader.lastname_<< "\n";
    return os;
}

std::string Reader::getID() const
{
    return this->id_;
}