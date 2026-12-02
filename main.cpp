#include <iostream>
#include "include/date.h"

int main() {
    std::cout << "Hellow world" << std::endl;
    try {
        Date date1(29, 2, 2020);
        Date date2(31, 4, 2021);
    } catch (const std::invalid_argument& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    return 0;
}