#include "replace_every_nth_char.hpp"
#include <iostream>
#include <string>

int main() {
    std::string s;
    std::cin >> s;
    int n;
    std::cin >> n;
    char old_value, new_value;
    std::cin >> old_value >> new_value;
    replace_every_nth_char(s, n, old_value, new_value);
    std::cout << s << '\n';
}
