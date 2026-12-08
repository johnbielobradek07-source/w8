#include <iostream>
#include <string>
#include <iomanip> // for std::fixed and std::setprecision

// Function to compute tuition
double computeTuition(int credits) {
    const double ratePerCredit = 250.0;
    return credits * ratePerCredit;
}

int main() {
    std::string lastName;
    int credits;
    double totalTuition = 0.0;
    int studentCount = 0;

    std::cout << "Enter last name and credits taken (Ctrl+Z to stop):\n";

    // Loop until EOF (Ctrl+Z on Windows, Ctrl+D on Linux/Mac)
    while (std::cin >> lastName >> credits) {
        if (credits < 0) {
            std::cout << "Invalid credits. Must be non-negative.\n";
            continue; // skip invalid entry
        }

        double tuition = computeTuition(credits);

        // Display student info
        std::cout << std::fixed << std::setprecision(2);
        std::cout << "Student: " << lastName
            << " | Credits: " << credits
            << " | Tuition: $" << tuition << "\n";

        // Update totals
        totalTuition += tuition;
        studentCount++;
    }

    // Summary
    std::cout << "\nSummary:\n";
    std::cout << "Total students: " << studentCount << "\n";
    std::cout << "Total tuition owed: $" << std::fixed << std::setprecision(2) << totalTuition << "\n";

    return 0;
}