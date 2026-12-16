#include <iostream>
#include <stdexcept>
#include "../include/book.h"
#include "../include/date.h"
#include "../include/library.h"

int main() {
    // initializing the library
    Library library = Library();


    // adding some entities to the app
    // creating 4 authors
    library.addAuthor(Author());
    library.addAuthor(Author(1, "Banal", "Thomas"));
    library.addAuthor(Author(2, "Bastien", "Jules"));
    library.addAuthor(Author(3, "Canavaro", "Alberto"));

    // creating books
    library.addBook(Book("The Warriors", library.getAuthorById(1)->getId(), "English", BookType::SUPERNATURAL, Date(), 1));
    library.addBook(Book("Legendes Feminines", library.getAuthorById(1)->getId(), "Francais", BookType::DRAMA, Date(1978, 11, 18), 2));

    library.addBook(Book("Le Petit Prince", library.getAuthorById(1)->getId(),"Francais", BookType::HORROR, Date(1943, 4, 6), 3));
    library.addBook(Book("The Hobbit", library.getAuthorById(2)->getId(),"English", BookType::POETRY, Date(1937, 9, 21), 4));
    library.addBook(Book("Les Misérables", library.getAuthorById(3)->getId(),"Francais", BookType::SCI_FI, Date(1862, 4, 3), 5));
    library.addBook(Book("Dracula", library.getAuthorById(1)->getId(),"English", BookType::BIOGRAPHY, Date(1897, 5, 26), 6));
    library.addBook(Book("L'Étranger", library.getAuthorById(2)->getId(),"Francais", BookType::DRAMA, Date(1942, 5, 19), 7));
    library.addBook(Book("The Adventures of Sherlock Holmes", library.getAuthorById(3)->getId(),"English", BookType::ROMANCE, Date(1892, 10, 14), 8));
    library.addBook(Book("Frankenstein", library.getAuthorById(1)->getId(),"English", BookType::SUPERNATURAL, Date(1818, 1, 1), 9));
    library.addBook(Book("Le Tour du monde en quatre-vingts jours", library.getAuthorById(2)->getId(),"Francais", BookType::THRILLER, Date(1873, 1, 30), 10));
    library.addBook(Book("Harry Potter à l'école des sorciers", library.getAuthorById(3)->getId(),"Francais", BookType::THRILLER, Date(1997, 6, 26), 11));
    library.addBook(Book("Alice's Adventures in Wonderland", library.getAuthorById(1)->getId(),"English", BookType::NOVEL, Date(1865, 11, 26), 12));

    try {
        library.borrowBook(0, "doncam43");
    } catch (const std::exception& e) {
        std::cerr << "Exception: " << e.what() << '\n';
    }

    std::cout << "\n\nBook Borrowed\n" << std::endl;

    // std::cout << displayAuthors(library) << std::endl;
    // std::cout << displayBooks(library) << std::endl;
    // std::cout << displayBookWithAuthor(library, 12) << std::endl;
    std::cout << displayAuthorBooks(library, 3);
    return 0;
}
