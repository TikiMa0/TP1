#include <iostream>
#include "author.h"


int main() {
    Author auth(1, "author last", "author first", Date(12, 02, 2005));
    std::cout << auth.getId() << std::endl;
    return 0;
}
