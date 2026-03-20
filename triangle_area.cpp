#include <iostream>
#include <cstdlib>

// Program to calculate triangle area and allow repeated calculations.
int main() {
    // Stores user's choice to continue (y/n).
    char continueChoice;

    do {
        // Clears terminal screen before each calculation (Windows).
        system("cls");

        // Variables for triangle dimensions.
        double base;
        double height;

        // Get base from user.
        std::cout << "Enter the base of the triangle: ";
        std::cin >> base;

        // Get height from user.
        std::cout << "Enter the height of the triangle: ";
        std::cin >> height;

        // Triangle area formula: 1/2 * base * height.
        double area = 0.5 * base * height;

        // Display calculated area.
        std::cout << "Area of the triangle = " << area << std::endl;

        // Ask user if they want to perform another calculation.
        std::cout << "Do you want to calculate again? (y/n): ";
        std::cin >> continueChoice;

        // If user chooses to stop, clear terminal one final time before exit.
        if (continueChoice == 'n' || continueChoice == 'N') {
            system("cls");
            std::cout << "Thank you for using this program." << std::endl;
        }
    } while (continueChoice == 'y' || continueChoice == 'Y');

    // Return 0 indicates successful program execution.
    return 0;
}
