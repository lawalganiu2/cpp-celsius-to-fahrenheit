#include <iomanip>
#include <iostream>
#include <limits>
#include <string>

int main() {
    std::cout << "Celsius to Fahrenheit Converter\n";
    std::cout << "Enter a Celsius temperature, or 'q' to quit.\n";

    while (true) {
        std::cout << "Celsius: ";

        double celsius;

        // Read a double from the input stream.
        if (!(std::cin >> celsius)) {
            std::cin.clear();

            std::string input;
            std::cin >> input;

            if (input == "q" || input == "Q") {
                break;
            }

            std::cout << "Error: please enter a valid number or 'q' to quit.\n";

            // Discard the rest of the invalid input line.
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        // Convert Celsius to Fahrenheit using double values.
        const double fahrenheit = celsius * 9.0 / 5.0 + 32.0;

        std::cout << std::fixed << std::setprecision(2)
                  << celsius << " C = "
                  << fahrenheit << " F\n";
    }

    std::cout << "Goodbye!\n";
    return 0;
}
