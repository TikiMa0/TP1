#include <iostream>
#include "date.h"

int main() {
    Date date = Date();
    Date ange_date = Date(2005, 10, 03);
    std::cout << to_string(date) << std::endl;
    std::cout << "Ange's birthdate is : " << to_string(ange_date) << std::endl;
    std::cout << "Let's swap Ange's date and default date :" << std::endl;
    swap(date, ange_date);
    std::cout << "The new Ange's date is : " << to_string(ange_date) << std::endl;
    return 0;
}
