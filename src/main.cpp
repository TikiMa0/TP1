#include <iostream>

#include "book.h"
#include "date.h"

int main() {
    //create a book
    Book default_book = Book();
    std::cout << default_book.to_string() << std::endl;
    return 0;
}
