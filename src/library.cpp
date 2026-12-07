#include "library.h"
#include "../include/library.h"

#include <ostream>
#include "reader.h"

Library::Library(std::vector<Reader> readers, std::vector<Book> books, std::vector<Borrow> borrows)
    :readers_(readers), books_(books), borrows_(borrows)
{
}

void Library::addReader(const Reader& reader)
{
    this->readers_.push_back(reader);
}

std::vector<Reader> Library::getReaders()
{
    return this->readers_;
}

std::vector<Book> Library::getBooks()
{
    return this->books_;
}

std::vector<Borrow> Library::getBorrows()
{
    return this->borrows_;
}

// additional functions
std::string displayReaders(Library& library)
{
    std::ostringstream oss;
    std::vector<Reader> readers = library.getReaders();
    oss << "HERE IS THE LIST OF READERS : \n";
    for (auto reader : readers)
    {
        oss << reader.to_string();
        oss << "\n";
        oss << "\n";
    }
    return oss.str();
}

