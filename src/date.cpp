#include "../include/date.h"
#include <sstream>
#include <string>
#include <stdexcept>

Date::Date(int day, int month, int year):day_(day), month_(month), year_(year) {
    if (!isDate(day, month, year)) {
        throw std::invalid_argument("Invalid date: " + std::to_string(month) + "/" + std::to_string(day) + "/" + std::to_string(year));
    }
}

bool Date::isDate(int day, int month, int year) {
    if ((day < 1) || (day>31)) return false;
    if ((month <1) || (month>12)) return false;
    if ((month == 2) && (day == 29) && ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))) return true;
    if ((month == 2) && (day > 28)) return false;
    if (((month == 4) || (month == 6) || (month == 9) ||(month == 11)) && (day > 30)) return false;
    return true;
}

int Date::getDay() const {
    return day_;
}

int Date::getMonth() const {
    return month_;
}

int Date::getYear() const {
    return year_;
}

int Date::updateDate(int new_day, int new_month, int new_year) {
    if (!isDate(new_day, new_month, new_year)) {
        throw std::invalid_argument("Invalid date:" + std::to_string(new_month) + "/" + std::to_string(new_day) + "/" + std::to_string(new_year));
    }
    day_ = new_day;
    month_= new_month;
    year_ = new_year;
    return 0;
}
