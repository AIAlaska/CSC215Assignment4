#include <iostream>
using namespace std;

// Functions
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
double divide(int a, int b);
void showMenu();

// Global variable of operations 
int operationCount = 0;

// Main function

int main() {
    int x, y;
    char op;
    bool keepGoing = true;
    char again;

    cout << "=== Calculator 3000 ===\n";

	// Main loop

    while (keepGoing) {
        showMenu();
        cout << "Choose an operation (+, -, *, /): ";
        cin >> op;
        cout << "Enter first number: ";
        cin >> x;
        cout << "Enter second number: ";
        cin >> y;

		// Perform operation

        switch (op) {
        case '+':
            cout << "Result: " << add(x, y) << endl;
            break;
        case '-':
            cout << "Result: " << subtract(x, y) << endl;
            break;
        case '*':
            cout << "Result: " << multiply(x, y) << endl;
            break;
        case '/':
            if (y == 0) {
                cout << "Cannot divide by zero!\n";
            }
            else {
                cout << "Result: " << divide(x, y) << endl;
            }
            break;
        default:
            cout << "Invalid operator!\n";
            // Decrement operation count in case a mistake
            operationCount--;
        }
		// Show operation count
        cout << "Operations performed: " << operationCount << endl;
		// Ask to continue
        cout << "Do you want to calculate again? (y/n): ";
        cin >> again;
        if (again != 'y' && again != 'Y') {
            keepGoing = false;
        }
    }
	// Exit message
    cout << "Goodbye!\n";
    return 0;
}
// Function definitions
void showMenu() {
    cout << "\n--- MENU ---\n";
    cout << " + : Add\n - : Subtract\n * : Multiply\n / : Divide\n";
}
// Arithmetic functions
int add(int a, int b) {
    operationCount++;
    return a + b;
}
// Subtract function
int subtract(int a, int b) {
    operationCount++;
    return a - b;
}
// Multiply function
int multiply(int a, int b) {
    operationCount++;
    return a * b;
}
// Divide function
double divide(int a, int b) {
    operationCount++;
    return static_cast<double>(a) / b;
}
