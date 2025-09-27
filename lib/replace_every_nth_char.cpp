#include "replace_every_nth_char.hpp"
#include <string>

void replace_every_nth_char(std::string &text, int n, char old_value,
                            char new_value) {
    if (n <= 0) {
        return;
    }
    std::size_t count = 0;
    for (char &c : text) {
        if (c == old_value) {
            count++;
            if (count == n) {
                c = new_value;
                count = 0;
            }
        }
    }
}
