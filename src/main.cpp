#include <iostream>
#include "book.h"
#include "borrow.h"
#include "date.h"
#include "library.h"
#include "reader.h"

int main() {
    Library library = Library();
    std::cout << displayReaders(library);
    return 0;
}
