#include <iostream>
#include "include\date.h"

int main() {
    Date date1(29, 2, 2020);
    std::cout << "Date creee" << std::endl;
    std::cout << "la date cree est: " << date1.getDay() << "/" << date1.getMonth() << "/" << date1.getYear() << std::endl;
    return 0;
}