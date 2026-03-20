#include <iostream>

int main() {
    double base;
    double height;

    std::cout << "Enter the base of the triangle: ";
    std::cin >> base;

    std::cout << "Enter the height of the triangle: ";
    std::cin >> height;

    double area = 0.5 * base * height;

    std::cout << "Area of the triangle = " << area << std::endl;

    return 0;
}
