#include <iostream>
#include "../include/book.h"
#include "../include/borrow.h"
#include "../include/date.h"
#include "../include/library.h"
#include "../include/reader.h"

int main() {
    // initializing the library
    Library library = Library();


    // adding some entities to the app
    library.addAuthor(Author());
    library.addBook(Book());
    library.addReader(Reader());

    // display
    //std::cout << displayAuthors(library) << std::endl;
    //std::cout << displayBooks(library) << std::endl;
    //std::cout << displayReaders(library) << std::endl;
    //std::cout << displayBorrows(library) << std::endl;

    library.borrowBook(0, "doncam43");
    std::cout << displayBorrows(library);

    return 0;
}
