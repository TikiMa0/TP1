#include "enums.h"

std::string to_string (BookType book_type) {
    switch (book_type) {
    case BookType::NOVEL: return "NOVEL";
    case BookType::THRILLER: return "";
    case BookType::ROMANCE: return "";
    case BookType::DRAMA: return "";
    case BookType::POETRY: return "";
    case BookType::SUPERNATURAL: return "";
    case BookType::HORROR: return "";
    case BookType::BIOGRAPHY: return "BIOGRAPHY";
    case BookType::SCI_FI: return "SCI_FI";
    }
    return "UNKNOWN";
}