#include "date.h"
#include <sstream>
#include <string>

Date::Date(int day, int month, int year):day_(day), month_(month), year_(year) {}

bool Date::isDate(int month, int day, int year) {
    if ((day < 1) || (day>31)) return false;
    if ((month <1) || (month>12)) return false;
    if ((month == 2) && (day == 29) && (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) return true;
    if ((month == 2) && (day > 28)) return false;
    if (((month == 4) || (month == 6) || (month == 9) ||(month == 11)) && (day > 30)) return false;
    return true;
}

Date::Date(int month, int day) : month_(month), day_(day) {
    if (!isDate(month, day)) {
    throw std::invalid_argument("Invalid date: "
    std::to_string(month) + "/"
    std::to_string(day));
    }
}
