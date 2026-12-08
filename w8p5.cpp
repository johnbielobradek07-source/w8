#include <iostream>
#include <string>
#include <iomanip> // for std::fixed and std::setprecision

using namespace std;

// Function to determine lab fee based on department and course code
double getLabFee(const string& dept, const string& course) {
    if (dept == "CIS" && course == "101") return 50.00;
    if (dept == "CIS" && course == "121") return 100.00;
    if (dept == "MAT" && course == "111") return 25.00;
    if (dept == "MAT" && course == "112") return 35.00;
    if (dept == "ENG" && course == "100") return 55.00;
    return 50.00; // All others
}

int main() {
    string department, courseCode;
    double totalFees = 0.0;
    int courseCount = 0;

    cout << fixed << setprecision(2); // Format output to 2 decimal places
    cout << "Enter Department and Course Code (Ctrl+Z to stop):\n";

    // Loop until EOF (Ctrl+Z in Windows, Ctrl+D in Linux/Mac)
    while (cin >> department >> courseCode) {
        double fee = getLabFee(department, courseCode);
        cout << "Department: " << department
            << ", Course Code: " << courseCode
            << ", Lab Fee: $" << fee << "\n";

        totalFees += fee;
        courseCount++;
    }

    // Display totals and average
    if (courseCount > 0) {
        double averageFee = totalFees / courseCount;
        cout << "\nTotal Lab Fees: $" << totalFees;
        cout << "\nAverage Lab Fee: $" << averageFee << "\n";
    }
    else {
        cout << "\nNo courses entered.\n";
    }

    return 0;
}