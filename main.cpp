// Practice 13 · Part 1 — Johan Zuniga
// CIS 5 Week 13 · Word tools

#include <iostream>
#include <string>

std::string banner(const std::string& name) {
    return "Hello, " + name + "!";
}

std::string initials(const std::string& first, const std::string& last) {
    std::string out;

    if (first.size() > 0) {
        out += first[0];
    }

    if (last.size() > 0) {
        out += last[0];
    }

    return out;
}

int main() {
    std::string first, last;

    std::cout << "First: ";
    std::getline(std::cin, first);

    std::cout << "Last: ";
    std::getline(std::cin, last);

    std::string full = first;
    if (!first.empty() && !last.empty()) {
        full += ' ';
    }
    full += last;

    std::cout << banner(full) << '\n';
    std::cout << "Length: " << full.size() << '\n';
    std::cout << "Initials: " << initials(first, last) << '\n';

    return 0;
}
