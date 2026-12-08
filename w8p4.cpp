#include <iostream>
#include <iomanip>
#include <cctype> // for toupper

using namespace std;

// Function to get unit price based on product code
double getUnitPrice(char code) {
    switch (toupper(code)) {
    case 'W': return 10.00;
    case 'C': return 15.00;
    case 'G': return 20.00;
    default: return 0.0; // Invalid code
    }
}

// Function to get shipping cost based on product code
double getShipping(char code) {
    switch (toupper(code)) {
    case 'W': return 2.00;
    case 'C': return 5.00;
    case 'G': return 7.00;
    default: return 0.0; // Invalid code
    }
}

int main() {
    char productCode;
    int quantity;
    double grandTotal = 0.0;

    cout << fixed << setprecision(2); // Format output to 2 decimal places
    cout << "Enter product code (W, C, G) and quantity (Ctrl+Z to stop):\n";

    // Loop until EOF (Ctrl+Z on Windows, Ctrl+D on Linux/Mac)
    while (cin >> productCode >> quantity) {
        double unitPrice = getUnitPrice(productCode);
        double shipping = getShipping(productCode);

        // Validate product code
        if (unitPrice == 0.0) {
            cout << "Invalid product code: " << productCode << "\n";
            continue; // Skip invalid entry
        }

        double extendedPrice = unitPrice * quantity;
        double total = extendedPrice + shipping;

        // Display details for this order
        cout << "\nOrder Details:\n";
        cout << "Product Code: " << toupper(productCode) << "\n";
        cout << "Unit Price: $" << unitPrice << "\n";
        cout << "Shipping: $" << shipping << "\n";
        cout << "Extended Price: $" << extendedPrice << "\n";
        cout << "Total: $" << total << "\n";

        // Add to grand total
        grandTotal += total;
    }

    // Display grand total after loop ends
    cout << "\nGrand Total of All Orders: $" << grandTotal << "\n";

    return 0;
}