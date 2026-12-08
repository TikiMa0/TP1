#include "reader.h"

#include <sstream>
#include <string>

Reader::Reader(std::string id, std::string lastname, std::string firstname):
id_(id), lastname_(lastname), firstname_(firstname){

}

std::string Reader::to_string() const
{
    std::ostringstream oss;
    oss << "- ID : " << id_ << "\n"
    << "- READER LASTNAME : " << lastname_ << "\n"
    << "- READER FIRSTNAME : " << firstname_;
    return oss.str();
}

std::string Reader::getID() const
{
    return this->id_;
}