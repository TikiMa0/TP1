#include <sstream>
#include "date.h"
#include <stdexcept>
#include <string>

Date::Date(int year, int month, int day) : year_(year), month_(month), day_(day) {
    if (!is_date(month, day)) {
        throw std::invalid_argument("Invalid date: " + std::to_string(month) + "/" + std::to_string(day));
    }
}

int Date::year() const
{
    return year_;
}

int Date::month() const {
	return month_;
}

int Date::day() const {
	return day_;
}

int Date::dayOfYear() const{
    auto day=0;
    for (auto i=1;i<month_;i++) {
        day+=get_days_in_month(i);
    }
    day+= day_;
    return day;
}

// update year (new)
void Date::upadateYear(int new_year)
{
    if (!is_date(new_year, day_)) {
        throw std::invalid_argument("Invalid date: " + std::to_string(new_year) + "/" + std::to_string(day_));
    }
    year_ = new_year;
}

void Date::updateMonth(int new_month) {
    if (!is_date(new_month, day_)) {
        throw std::invalid_argument("Invalid date: " + std::to_string(new_month) + "/" + std::to_string(day_));
    }
    month_ = new_month;
}

void Date::updateDay(int new_day) {
    if (!is_date(month_, new_day)) {
        throw std::invalid_argument("Invalid date: " + std::to_string(month_) + "/" + std::to_string(new_day));
    }
    day_ = new_day;
}

Date Date::nextDay() const {
    if (day_==get_days_in_month(month_)) {
        return Date((month_)%12 + 1, 1);
    }
    return Date(month_, day_+1);
}

Date Date::nextDayByRef() const {
    if (day_ == get_days_in_month(month_)) {
        return Date((month_) % 12 + 1, 1);
    }
    return Date(month_, day_ + 1);
}

// Free functions
bool is_date(int month, int day) {
    if ((day < 1) || (day>31)) return false;
    if ((month <1) || (month>12)) return false;
    if ((month == 2) && (day > 28)) return false;
    if (((month == 4) || (month == 6) ||(month == 9) || (month == 11)) && (day > 30)) return false;
    return true;
}

int get_days_in_month(int month) {
    if ((month < 1) || (month>12)) {
        throw std::invalid_argument("Invalid month  : " + std::to_string(month));
    }
    if (month == 2) return 28;
    if ((month == 4 || month == 6 || month == 9 || month == 11)) return 30;
    return 31;
}

std::string to_string(Date d) {
    return std::to_string(d.year()) + "/" + std::to_string(d.month()) + "/" + std::to_string(d.day());
}

void swap(Date& d1, Date& d2) {
    Date temp = d1;
    d1 = d2;
    d2 = temp;
}

bool is_before(const Date& d1, const Date& d2) {
    if (d1.month() < d2.month()) return true;
    if (d1.month() == d2.month() && d1.day() < d2.day()) return true;
    return false;
}

bool is_after(const Date& d1, const Date& d2) {
    return is_before(d2, d1);
}


int actual_year()
{
    // Source - https://stackoverflow.com/a/15958113
    // Posted by Howard Hinnant, modified by community. See post 'Timeline' for change history
    // Retrieved 2026-12-08, License - CC BY-SA 4.0

    std::chrono::system_clock::time_point now = std::chrono::system_clock::now();


    // Source - https://stackoverflow.com/a/15958113
    // Posted by Howard Hinnant, modified by community. See post 'Timeline' for change history
    // Retrieved 2026-12-08, License - CC BY-SA 4.0

    time_t tt = std::chrono::system_clock::to_time_t(now);


    // Source - https://stackoverflow.com/a/15958113
    // Posted by Howard Hinnant, modified by community. See post 'Timeline' for change history
    // Retrieved 2026-12-08, License - CC BY-SA 4.0

    tm local_tm = *localtime(&tt);


    // Source - https://stackoverflow.com/a/15958113
    // Posted by Howard Hinnant, modified by community. See post 'Timeline' for change history
    // Retrieved 2026-12-08, License - CC BY-SA 4.0
    return local_tm.tm_year + 1900;
}

int actual_month()
{
    // Source - https://stackoverflow.com/a/15958113
    // Posted by Howard Hinnant, modified by community. See post 'Timeline' for change history
    // Retrieved 2026-12-08, License - CC BY-SA 4.0

    std::chrono::system_clock::time_point now = std::chrono::system_clock::now();


    // Source - https://stackoverflow.com/a/15958113
    // Posted by Howard Hinnant, modified by community. See post 'Timeline' for change history
    // Retrieved 2026-12-08, License - CC BY-SA 4.0

    time_t tt = std::chrono::system_clock::to_time_t(now);


    // Source - https://stackoverflow.com/a/15958113
    // Posted by Howard Hinnant, modified by community. See post 'Timeline' for change history
    // Retrieved 2026-12-08, License - CC BY-SA 4.0

    tm local_tm = *localtime(&tt);


    // Source - https://stackoverflow.com/a/15958113
    // Posted by Howard Hinnant, modified by community. See post 'Timeline' for change history
    // Retrieved 2026-12-08, License - CC BY-SA 4.0
    return local_tm.tm_mon + 1;
}

int actual_day()
{
    // Source - https://stackoverflow.com/a/15958113
    // Posted by Howard Hinnant, modified by community. See post 'Timeline' for change history
    // Retrieved 2026-12-08, License - CC BY-SA 4.0

    std::chrono::system_clock::time_point now = std::chrono::system_clock::now();


    // Source - https://stackoverflow.com/a/15958113
    // Posted by Howard Hinnant, modified by community. See post 'Timeline' for change history
    // Retrieved 2026-12-08, License - CC BY-SA 4.0

    time_t tt = std::chrono::system_clock::to_time_t(now);


    // Source - https://stackoverflow.com/a/15958113
    // Posted by Howard Hinnant, modified by community. See post 'Timeline' for change history
    // Retrieved 2026-12-08, License - CC BY-SA 4.0

    tm local_tm = *localtime(&tt);


    // Source - https://stackoverflow.com/a/15958113
    // Posted by Howard Hinnant, modified by community. See post 'Timeline' for change history
    // Retrieved 2026-12-08, License - CC BY-SA 4.0
    return local_tm.tm_mday;
}
