#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    // Seed the random number generator using current time.
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    // Stores user's choice to continue (y/n).
    char continueChoice;

    do {
        // Clears terminal screen before each generation (Windows).
        system("cls");

        // Generate a random number between 1 and 100.
        int randomNumber = std::rand() % 100 + 1;

        std::cout << "Random number (1-100): " << randomNumber << std::endl;

        // Ask user if they want to generate another random number.
        std::cout << "Do you want to generate again? (y/n): ";
        std::cin >> continueChoice;

        // If user chooses to stop, clear terminal and show a thank-you message.
        if (continueChoice == 'n' || continueChoice == 'N') {
            system("cls");
            std::cout << "Thank you for using this program." << std::endl;
        }
    } while (continueChoice == 'y' || continueChoice == 'Y');

    return 0;
}
