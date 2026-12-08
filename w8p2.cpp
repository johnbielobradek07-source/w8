#include <iostream>
#include <iomanip>
#include <string>
#include <cctype> // for toupper

using namespace std;

// Function to calculate pay based on job code and hours worked
double calculatePay(char jobCode, double hoursWorked) {
    double rate;

    // Determine hourly rate based on job code
    switch (toupper(jobCode)) {
    case 'L': rate = 25.0; break;
    case 'A': rate = 30.0; break;
    case 'J': rate = 50.0; break;
    default:
        cerr << "Invalid job code: " << jobCode << ". Pay set to 0.\n";
        return 0.0;
    }

    // Overtime calculation: time and a half for hours > 40
    if (hoursWorked > 40) {
        double overtimeHours = hoursWorked - 40;
        return (40 * rate) + (overtimeHours * rate * 1.5);
    }
    else {
        return hoursWorked * rate;
    }
}

int main() {
    string lastName;
    char jobCode;
    double hoursWorked;

    double totalPay = 0.0;
    int entryCount = 0;

    cout << fixed << setprecision(2); // Format output to 2 decimal places
    cout << "Enter employee last name, job code (L/A/J), and hours worked.\n";
    cout << "Press Ctrl+Z (Windows) or Ctrl+D (Linux/Mac) to stop.\n\n";

    // Loop until EOF (Ctrl+Z)
    while (cin >> lastName >> jobCode >> hoursWorked) {
        // Validate hours
        if (hoursWorked < 0) {
            cerr << "Hours worked cannot be negative. Skipping entry.\n";
            continue;
        }

        double pay = calculatePay(jobCode, hoursWorked);

        cout << "Employee: " << lastName << " | Pay: $" << pay << "\n";

        totalPay += pay;
        entryCount++;
    }

    // Summary after all entries
    cout << "\nSummary:\n";
    cout << "Total entries: " << entryCount << "\n";
    if (entryCount > 0) {
        cout << "Average pay: $" << (totalPay / entryCount) << "\n";
    }
    else {
        cout << "No valid entries were made.\n";
    }

    return 0;
}

