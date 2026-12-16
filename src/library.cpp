#include <ostream>
#include <iostream>
#include <stdexcept>
#include "../include/reader.h"
#include "../include/borrow.h"
#include "../include/library.h"

Library::Library(std::vector<Reader> readers, std::vector<Book> books, std::vector<Borrow> borrows)
    :readers_(readers), books_(books), borrows_(borrows)
{
}

void Library::addReader(const Reader& reader)
{
    this->readers_.push_back(reader);
}

void Library::addAuthor(const Author& author)
{
    this->authors_.push_back(author);
}

void Library::addBook(const Book& book)
{
    this->books_.push_back(book);
}

void Library::  borrowBook(const int& isbn, const std::string& reader_id)
{
    // fetch the book to borrow
    Book* book_to_borrow = this->bookExist(isbn);

    // check if the book and the reader exist or not ?
    if (book_to_borrow != nullptr && this->readerExist(reader_id))
    {
        if (book_to_borrow->isBorrowed())
        {
            throw std::invalid_argument("CANNOT BORROW A BOOK THAT'S NOT YET BACK");
        }
        else
        {
            book_to_borrow->borrowMe();
            borrows_.push_back(Borrow(Date(actual_year(), actual_month(), actual_day()), isbn, reader_id));
        }
    }
}

void Library::returnBook(Book* book)
{
    book->returnMe();
}

Book* Library::bookExist(const int& isbn)
{
    for (Book& book : books_)
    {
        if (book.getISBN() == isbn)
        {
            return &book;
        }
    }
    return nullptr;
}

bool Library::readerExist(const std::string& reader_id)
{
    for (auto reader : readers_)
    {
        if (reader.getID() == reader_id)
        {
            return true;
        }
    }
    return false;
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

std::vector<Author> Library::getAuthors()
{
    return this->authors_;
}


Author* Library::getAuthorById(const int& id)
{
    for (Author& author : authors_)
    {
        if (author.getId() == id)
        {
            return &author;
        }
    }
    return nullptr;
}







// additional functions
std::string displayReaders(Library& library)
{
    std::ostringstream oss;
    std::vector<Reader> readers = library.getReaders();
    if (readers.size() == 0)
    {
        oss << "THE IS NO READER IN OUR LIBRARY \n";
    }
    else
    {
        oss << "HERE IS THE LIST OF READERS : \n";
        for (auto reader : readers)
        {
            oss << reader;
            oss << "\n";
            oss << "\n";
        }
    }
    return oss.str();
}

std::string displayBooks(Library& library)
{
    std::ostringstream oss;
    std::vector<Book> books = library.getBooks();
    if (books.size() == 0)
    {
        oss << "THE IS NO BOOKS IN OUR LIBRARY \n";
    }
    else
    {
        oss << "HERE IS THE LIST OF BOOKS : \n";
        for (auto book : books)
        {
            oss << book;
            oss << "\n";
            oss << "\n";
        }
    }
    return oss.str();
}

std::string displayAuthors(Library& library)
{
    std::ostringstream oss;
    std::vector<Author> authors = library.getAuthors();
    if (authors.size() == 0)
    {
        oss << "THE IS NO AUTHOR IN OUR LIBRARY \n";
    }
    else
    {
        oss << "HERE IS THE LIST OF AUTHORS : \n";
        for (auto author : authors)
        {
            oss << author ;
            oss << "\n";
            oss << "\n";
        }
    }
    return oss.str();
}

std::string displayBorrows(Library& library)
{
    std::ostringstream oss;
    std::vector<Borrow> borrows = library.getBorrows();
    if (borrows.size() == 0)
    {
        oss << "THE IS NO BORROW IN OUR LIBRARY \n";
    }
    else
    {
        oss << "HERE IS THE LIST OF BORROWS : \n";
        for (auto borrow : borrows)
        {
            oss << borrow.to_string();
            oss << "\n";
            oss << "\n";
        }
    }
    return oss.str();
}




//
std::string displayBookWithAuthor(Library& library, int isbn)
{
    std::ostringstream oss;
    Book* book = library.bookExist(isbn);
    if (book == nullptr)
    {
        oss << "NO BOOK FOUND WITH ISBN : " << isbn << "\n";
        return oss.str();
    }

    oss << *book << "AUTHOR INFORMATION'S----------------->\n";

    Author* author = library.getAuthorById(book->getAuthorId());
    if (author != nullptr)
    {
        oss << *author << "\n";
    }

    return oss.str();
}


std::string displayAuthorBooks(Library& library, int author_id)
{
    std::ostringstream oss;
    for (auto book : library.getBooks())
    {
        if (book.getAuthorId() == author_id)
        {
            oss << book << "\n";
        }
    }
    return oss.str();
}

std::string displayBorrowedBooks(Library& library)
{
    std::ostringstream oss;
    for (auto borrow : library.getBorrows())
    {
        for (auto book : library.getBooks())
        {
            if (book.getISBN() == borrow.getBookISBN())
            {
                std::cout << "Hi";
                oss << book << "\n";
            }
        }
    }
    return oss.str();
}