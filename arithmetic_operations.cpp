#include <iostream>
#include <cstdlib> // Required for system("cls")

// Program to perform addition and division on two numbers.
int main() {
    // This variable stores whether the user wants to continue.
    char continueChoice;

    do {
        // Clears the terminal screen before each calculation (Windows).
        system("cls");

        // Variables to store user input.
        double firstNumber;
        double secondNumber;

        // Ask the user for the first number.
        std::cout << "Enter first number: ";
        std::cin >> firstNumber;

        // Ask the user for the second number.
        std::cout << "Enter second number: ";
        std::cin >> secondNumber;

        // Compute addition.
        double additionResult = firstNumber + secondNumber;

        // Show addition result.
        std::cout << "Addition: " << firstNumber << " + " << secondNumber
                  << " = " << additionResult << std::endl;

        // Division is only valid when second number is not zero.
        if (secondNumber != 0) {
            // Compute and show division result.
            double divisionResult = firstNumber / secondNumber;
            std::cout << "Division: " << firstNumber << " / " << secondNumber
                      << " = " << divisionResult << std::endl;
        } else {
            // Display a safe message for divide-by-zero case.
            std::cout << "Division is not possible because the second number is 0." << std::endl;
        }

        // Ask if the user wants to perform another calculation.
        std::cout << "Try another calculation? (y/n): ";
        std::cin >> continueChoice;
    } while (continueChoice == 'y' || continueChoice == 'Y');

    // Return 0 means successful execution.
    return 0;
}
