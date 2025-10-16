#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

// Function to find all divisors of a number
vector<int> findDivisors(int n) {
    vector<int> divisors;
    
    // Handle edge case for 0
    if (n == 0) {
        cout << "Warning: Cannot find divisors of 0" << endl;
        return divisors;
    }
    
    // Handle negative numbers by working with absolute value
    int abs_n = abs(n);
    
    // Find divisors from 1 to sqrt(n)
    for (int i = 1; i <= sqrt(abs_n); i++) {
        if (abs_n % i == 0) {
            divisors.push_back(i);
            // If i is not the square root, add the corresponding divisor
            if (i != abs_n / i) {
                divisors.push_back(abs_n / i);
            }
        }
    }
    
    // Sort divisors for better presentation
    sort(divisors.begin(), divisors.end());
    
    return divisors;
}

int main() {
    int num1, num2;
    
    cout << "Enter two integer numbers:" << endl;
    cout << "First number: ";
    cin >> num1;
    cout << "Second number: ";
    cin >> num2;
    
    // Calculate and display sum, difference, and product
    cout << "\n=== Arithmetic Operations ===" << endl;
    cout << "Sum: " << num1 << " + " << num2 << " = " << (num1 + num2) << endl;
    cout << "Difference: " << num1 << " - " << num2 << " = " << (num1 - num2) << endl;
    cout << "Product: " << num1 << " * " << num2 << " = " << (num1 * num2) << endl;
    
    // Find and display divisors of the first number
    cout << "\n=== Divisors of First Number (" << num1 << ") ===" << endl;
    vector<int> divisors = findDivisors(num1);
    
    if (divisors.empty()) {
        cout << "No divisors found for " << num1 << endl;
    } else {
        cout << "Divisors of " << num1 << ": ";
        for (int i = 0; i < divisors.size(); i++) {
            cout << divisors[i];
            if (i < divisors.size() - 1) {
                cout << ", ";
            }
        }
        cout << endl;
        cout << "Total number of divisors: " << divisors.size() << endl;
    }
    
    return 0;
}
