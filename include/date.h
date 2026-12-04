#ifndef DATE_H
#define DATE_H

class Date{
public:
    Date(int day=1, int month=1, int year=1970);
    bool isDate(int day, int month, int year);
    int getDay() const;
    int getMonth() const;
    int getYear() const;
    void updateDay(int day);
    void updateMonth(int month);
    void updateYear(int year);
    int updateDate(int new_day, int new_month, int new_year);

private:
    int day_;
    int month_;
    int year_;
};

#endif
