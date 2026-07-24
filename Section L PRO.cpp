#include <iostream>
#include <string>

int main() {
    // Declare a char
    char letter = 'A';

    //Print char value
    std::cout << "The character is: " << letter << "\n";

    //Print ASCII value (converting char to integer)
    std::cout << "The ASCII value of '" << letter << "' is: " << int(letter) << "\n\n";

    //Input char from user
    std::cout << "Enter a new character: ";
    std::cin >> letter;

    std::cout << "You entered: " << letter << "\n";
    std::cout << "Its ASCII value is: " << int(letter) << "\n\n";

    //Convert char to string
    std::string text(1, letter); // Converts character to std::string
    text += " is a great letter!"; // Demonstrates it is now a string
    
    std::cout << "Converted string result: " << text << "\n";

    return 0;
}