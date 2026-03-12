#include <iostream>
#include <cstdlib> // Required for system() function

// The main function is where every C++ program starts running.
int main() {
    // Clears the terminal screen before printing output (Windows only).
    system("cls");
    // std::cout prints text to the console (screen).
    // std::endl moves to a new line and flushes output.
    std::cout << "Hello C++!" << std::endl;

    // Returning 0 means the program finished successfully.
    return 0;
}
