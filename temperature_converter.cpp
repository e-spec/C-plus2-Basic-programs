#include <iostream>
#include <cstdlib>

// Program to convert temperature between Celsius and Fahrenheit.
int main() {
    // Stores user's choice to continue (y/n).
    char continueChoice;

    do {
        // Clears terminal screen before each conversion (Windows).
        system("cls");

        // menuChoice decides which conversion to run.
        int menuChoice;
        // temperature stores the value entered by the user.
        double temperature;

        // Display conversion menu.
        std::cout << "Temperature Converter" << std::endl;
        std::cout << "1. Celsius to Fahrenheit" << std::endl;
        std::cout << "2. Fahrenheit to Celsius" << std::endl;
        std::cout << "Select an option (1 or 2): ";
        std::cin >> menuChoice;

        // If user selects option 1, convert Celsius to Fahrenheit.
        if (menuChoice == 1) {
            std::cout << "Enter temperature in Celsius: ";
            std::cin >> temperature;

            double fahrenheit = (temperature * 9.0 / 5.0) + 32.0;
            std::cout << temperature << " C = " << fahrenheit << " F" << std::endl;
        // If user selects option 2, convert Fahrenheit to Celsius.
        } else if (menuChoice == 2) {
            std::cout << "Enter temperature in Fahrenheit: ";
            std::cin >> temperature;

            double celsius = (temperature - 32.0) * 5.0 / 9.0;
            std::cout << temperature << " F = " << celsius << " C" << std::endl;
        // Handle invalid menu selection.
        } else {
            std::cout << "Invalid option. Please select 1 or 2." << std::endl;
        }

        // Ask user whether to perform another conversion.
        std::cout << "Do you want to convert again? (y/n): ";
        std::cin >> continueChoice;

        // If user chooses no, clear screen and show exit message.
        if (continueChoice == 'n' || continueChoice == 'N') {
            system("cls");
            std::cout << "Thank you for using this program." << std::endl;
        }
    } while (continueChoice == 'y' || continueChoice == 'Y');

    // Return 0 means the program finished successfully.
    return 0;
}
