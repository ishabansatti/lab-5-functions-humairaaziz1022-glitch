#include <iostream>
#include <cmath>
using namespace std;

// Function prototypes
int calculate(int a, int b, char op);
double calculate(double a, double b, char op);
double power(double base, int exp);

// Static counter
int total_calc();

static int countCalc = 0;

int main() {

    cout << "10 + 5 = " << calculate(10, 5, '+') << endl;
    cout << "10.5 - 3.2 = " << calculate(10.5, 3.2, '-') << endl;
    cout << "2 ^ 8 = " << power(2, 8) << endl;

    // Lambda function 
    auto absDiff = [](double a, double b) {
        cout << "Absolute difference: " << fabs(a - b) << endl;
    };
    absDiff(20, 15);
    cout << "Total calculations performed: " << countCalc << endl;
    return 0;
}
// int verion 
int calculate(int a, int b, char op) {
    countCalc++;

    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if (b == 0) {
                cout << "Error: Division by zero!" << endl;
                return 0;
            }
            return a / b;
        default:
            return 0;
    }
}
// double version
double calculate(double a, double b, char op) {
    countCalc++;

    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if (b == 0.0) {
                cout << "Error: Division by zero!" << endl;
                return 0.0;
            }
            return a / b;
        default:
            return 0.0;
    }
}
// recursive power
double power(double base, int exp) {
    countCalc++;
    if (exp == 0)
        return 1;
    if (exp < 0)
        return 1 / power(base, -exp);

    return base * power(base, exp - 1);
}