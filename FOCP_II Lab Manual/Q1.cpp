#include <iostream>

int main() {
    float mark1, mark2, mark3;
    float average;

    std::cout << "Enter marks of three students: ";
    std::cin >> mark1 >> mark2 >> mark3;

    average = (mark1 + mark2 + mark3) / 3;

    std::cout << "Average marks = " << average;

    return 0;
}
