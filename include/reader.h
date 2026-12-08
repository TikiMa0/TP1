#ifndef READER_H
#define READER_H
#include <string>

class Reader
{
public:
    Reader(std::string id="doncam43", std::string lastname="Don Camaro", std::string firstname="Angel");
    std::string to_string() const;

    // getters
    std::string getID() const;

private:
    std::string id_;
    std::string lastname_;
    std::string firstname_;
};

#endif
