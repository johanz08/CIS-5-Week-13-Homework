 
// Practice 13 · Part 2 — Johan Zuniga
// CIS 5 Week 13 · Student Records

#include <iostream>
#include <string>

struct Student {
    std::string name;
    int id;
    double gpa;
};

void printStudent(const Student& s) {
    std::cout << s.name << " "
              << s.id << " "
              << s.gpa << "\n";
}

int main() {
    Student s1{"Sam Lee", 1001, 3.8};
    Student s2{"Alex Garcia", 1002, 3.4};

    printStudent(s1);
    printStudent(s2);

    return 0;
}
