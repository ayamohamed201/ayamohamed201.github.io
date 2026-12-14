// Smart Calculator - C++ calculation engine (degree-based trigonometry)
// Build: g++ main.cpp -std=c++17 -o calculator
#include <iostream>
#include <cmath>
#include <stdexcept>
#include <string>
using namespace std;

double calculate(double a, char op, double b) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if (b == 0) throw runtime_error("Cannot divide by zero");
            return a / b;
        case '^': return pow(a, b);
        default: throw runtime_error("Unknown operation");
    }
}
double squareRoot(double x) {
    if (x < 0) throw runtime_error("Square root needs a non-negative number");
    return sqrt(x);
}
double trig(string fn, double degrees) {
    const double rad = degrees * acos(-1.0) / 180.0;
    if (fn == "sin") return sin(rad);
    if (fn == "cos") return cos(rad);
    if (fn == "tan") {
        if (abs(cos(rad)) < 1e-12) throw runtime_error("Tangent is undefined");
        return tan(rad);
    }
    throw runtime_error("Unknown function");
}
int main() {
    cout << "SMART CALCULATOR - C++\n";
    cout << "Operations: +  -  *  /  ^  | 0 to exit\n";
    while (true) {
        double a, b; char op;
        cout << "\nEnter first number (0 to exit): ";
        if (!(cin >> a) || a == 0) break;
        cout << "Enter operator: "; cin >> op;
        cout << "Enter second number: "; cin >> b;
        try { cout << "Result = " << calculate(a, op, b) << '\n'; }
        catch (const exception& e) { cout << "Error: " << e.what() << '\n'; }
    }
    cout << "Goodbye!\n";
    return 0;
}
