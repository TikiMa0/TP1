#include <iostream>
#include "book.h"
#include "date.h"
#include "reader.h"

int main() {
    //create a book
    Book a_book = Book(
        "A Pride LifeStyle",
        Author(
            1,
            "Antonio",
            "Oliveira",
            Date(
                1985,
                12,
                03)
            ),
            "Spanish",
            BookType::BIOGRAPHY,
            Date(
                2015,
                11,
                03
                ),
                20);
    std::cout << a_book.to_string() << std::endl;


    Reader a_reader = Reader("VALOCA109", "Valentino", "Ocampus");
    std::cout << a_reader.to_string() << std::endl;
    return 0;
}
