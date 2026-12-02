#include <iostream>
#include "include\date.h"

int main() {
    Date a_day(21,6,2026);
    std::cout << "Summer: " << a_day.getDay() << "/" << a_day.getMonth() << "/" << a_day.getYear() << std::endl;
    a_day.updateDate(21,9,2026);
    std::cout << "Fall: " << a_day.getDay() << "/" << a_day.getMonth() << "/" << a_day.getYear() << std::endl;
}