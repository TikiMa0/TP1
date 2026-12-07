#include <iostream>
#include "book.h"
#include "borrow.h"
#include "date.h"
#include "library.h"
#include "reader.h"

int main() {
    Library library = Library();
    std::cout << displayReaders(library);

    Reader reader = Reader("DR0987", "Default", "Reader");
    library.addReader(reader);
    std::cout << "THE READER LIST AFTER ADDING A NEW READER" << std::endl;
    std::cout << displayReaders(library);
    return 0;
}
