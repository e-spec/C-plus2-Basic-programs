#include <iostream>
#include <cstdlib>

// Program to convert distances between kilometers and miles.
int main() {
    // Conversion factors.
    const double kmToMilesFactor = 0.621371;
    const double milesToKmFactor = 1.60934;

    // Stores user's choice to continue (y/n).
    char continueChoice;

    do {
        // Clears terminal screen before each conversion (Windows).
        system("cls");

        // menuChoice decides which conversion to run.
        int menuChoice;
        // value stores the distance entered by the user.
        double value;

        // Display conversion menu.
        std::cout << "Distance Converter" << std::endl;
        std::cout << "1. Kilometers to Miles" << std::endl;
        std::cout << "2. Miles to Kilometers" << std::endl;
        std::cout << "Select an option (1 or 2): ";
        std::cin >> menuChoice;

        // If user selects option 1, convert km to miles.
        if (menuChoice == 1) {
            std::cout << "Enter distance in kilometers: ";
            std::cin >> value;

            double miles = value * kmToMilesFactor;
            std::cout << value << " km = " << miles << " miles" << std::endl;
        // If user selects option 2, convert miles to km.
        } else if (menuChoice == 2) {
            std::cout << "Enter distance in miles: ";
            std::cin >> value;

            double kilometers = value * milesToKmFactor;
            std::cout << value << " miles = " << kilometers << " km" << std::endl;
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
