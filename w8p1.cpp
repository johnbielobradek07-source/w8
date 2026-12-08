#include <iostream>
#include <string>
#include <iomanip> // for std::setprecision

// Function to compute miles per gallon
double computeMPG(double miles, double gallons) {
    if (gallons <= 0) {
        return 0.0; // Avoid division by zero
    }
    return miles / gallons;
}

int main() {
    std::string city;
    double miles, gallons;
    double totalMiles = 0.0;
    int tripCount = 0;

    std::cout << "Enter destination city, miles traveled, and gallons used.\n";
    std::cout << "Press Ctrl+Z (Windows) or Ctrl+D (Linux/Mac) to stop.\n\n";

    // Loop until EOF is reached
    while (true) {
        std::cout << "Destination city: ";
        if (!std::getline(std::cin, city)) break; // EOF or input error

        std::cout << "Miles traveled: ";
        if (!(std::cin >> miles)) break; // EOF or invalid input

        std::cout << "Gallons used: ";
        if (!(std::cin >> gallons)) break; // EOF or invalid input

        // Clear newline left in input buffer
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        double mpg = computeMPG(miles, gallons);

        std::cout << std::fixed << std::setprecision(2);
        std::cout << "Trip to " << city << ": " << mpg << " MPG\n\n";

        totalMiles += miles;
        tripCount++;
    }

    std::cout << "\nSummary:\n";
    std::cout << "Total miles traveled: " << totalMiles << "\n";
    std::cout << "Number of trips: " << tripCount << "\n";

    return 0;
}